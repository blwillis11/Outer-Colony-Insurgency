"""Read and write editable (MLOD) .p3d models.

    python p3d.py model.p3d         every LOD with its size, textures and materials

From Python: L = read(path); change L; write(path, L). For binarised models (ODOL) see odol.py.
Each LOD is a dict: P points, fl point flags, N normals, F faces (corners, texture, material, flags), tags, res.
"""
import struct
import numpy as np
SMOOTH = 0x02000000

def read(path):
    d = open(path, 'rb').read()
    if d[:4] != b"MLOD": raise ValueError(f"{path} is not an editable (MLOD) model")
    o = 12; lods = []
    for _ in range(struct.unpack('<I', d[8:12])[0]):
        assert d[o:o+4] == b'P3DM'
        np_, nn, nf = struct.unpack('<3I', d[o+12:o+24]); o += 28
        a = np.frombuffer(d, 'u1', 16*np_, o).reshape(-1, 16)
        P = a[:, :12].copy().view('<f4').reshape(-1, 3); fl = a[:, 12:].copy().view('<u4').ravel(); o += 16*np_
        N = np.frombuffer(d, '<f4', nn*3, o).reshape(-1, 3).copy(); o += 12*nn
        F = []
        for _ in range(nf):
            k = struct.unpack('<I', d[o:o+4])[0]; o += 4
            v = [struct.unpack('<IIff', d[o+16*i:o+16*i+16]) for i in range(k)]; o += 64
            flag = struct.unpack('<I', d[o:o+4])[0]; o += 4
            e = d.index(b'\0', o); t = d[o:e].decode('latin1'); o = e+1
            e = d.index(b'\0', o); m = d[o:e].decode('latin1'); o = e+1
            F.append((v, t, m, flag))
        assert d[o:o+4] == b'TAGG'; o += 4; tags = []
        while 1:
            o += 1; e = d.index(b'\0', o); n = d[o:e].decode('latin1'); o = e+1
            l = struct.unpack('<I', d[o:o+4])[0]; o += 4
            tags.append((n, d[o:o+l])); o += l
            if n == '#EndOfFile#': break
        res = struct.unpack('<f', d[o:o+4])[0]; o += 4
        lods.append(dict(P=P, fl=fl, N=N, F=F, tags=tags, res=res))
    assert o == len(d)
    return lods

def write(path, lods):
    b = [b'MLOD', struct.pack('<II', 257, len(lods))]
    for L in lods:
        b.append(b'P3DM' + struct.pack('<6I', 28, 256, len(L['P']), len(L['N']), len(L['F']), 0))
        for p, f in zip(L['P'], L['fl']): b.append(struct.pack('<3fI', *map(float, p), int(f)))
        b.append(np.asarray(L['N'], '<f4').tobytes())
        for v, t, m, flag in L['F']:
            b.append(struct.pack('<I', len(v)) + b''.join(struct.pack('<IIff', *x) for x in v) + bytes(16*(4-len(v))))
            b.append(struct.pack('<I', flag) + t.encode('latin1') + b'\0' + m.encode('latin1') + b'\0')
        b.append(b'TAGG')
        for n, x in L['tags']: b.append(b'\1' + n.encode('latin1') + b'\0' + struct.pack('<I', len(x)) + x)
        b.append(struct.pack('<f', L['res']))
    open(path, 'wb').write(b''.join(b))

def selections(L):
    """{name: point numbers} of the named selections of one LOD."""
    n = len(L['P'])
    return {k: np.flatnonzero(np.frombuffer(b, 'u1', n)) for k, b in L['tags'] if k and k[0] != '#'}

if __name__ == '__main__':
    import collections, sys
    if len(sys.argv) != 2: sys.exit(__doc__)
    for L in read(sys.argv[1]):
        P = L['P']; print(f"LOD {L['res']:g}: {len(P)} points, {len(L['F'])} faces", *([P.min(0).round(3), P.max(0).round(3)] if len(P) else []))
        for (t, m), c in collections.Counter((t, m) for _, t, m, _ in L['F']).most_common(): print(f'    {c:>6} {t or "-"} | {m or "-"}')
        print('    selections:', ', '.join(sorted(selections(L))))
