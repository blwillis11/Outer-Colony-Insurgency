<#
Publishes the mod to the Steam Workshop, signed with our own Arma key.

HEMTT makes a new key for every version and can't read a .biprivatekey. So HEMTT builds without
signing, waits in .hemtt/hooks/post_release/own_key.rhai, and DSSignFile (Arma 3 Tools) signs the
PBOs before HEMTT carries on. The private key stays where it is. If anything here fails, nothing
is uploaded.

Practice run:  tools\publish_signed.ps1 -Key C:\path\to\mykey.biprivatekey
Real publish:  the same with -Publish
#>
param(
    [Parameter(Mandatory)] [string] $Key,
    [switch] $Publish,
    [string] $Hemtt = "$env:LOCALAPPDATA\hemtt-versions\1.24.0\hemtt.exe",
    [string] $Tools = (Get-ItemProperty 'HKCU:\Software\Bohemia Interactive\arma 3 tools' -ErrorAction SilentlyContinue).path
)
$ErrorActionPreference = 'Stop'
$root = Split-Path $PSScriptRoot
Set-Location $root

$Key = (Resolve-Path -LiteralPath $Key).Path
if ([IO.Path]::GetExtension($Key) -ne '.biprivatekey') { throw "$Key is not a .biprivatekey file" }
if ($Key.StartsWith("$root\", 'OrdinalIgnoreCase')) { throw 'Keep the private key outside the project folder' }
if (-not $Tools) { throw 'Arma 3 Tools not found, pass its folder with -Tools' }
$signer = Join-Path $Tools 'DSSignFile\DSSignFile.exe'
foreach ($file in $signer, $Hemtt) { if (-not (Test-Path -LiteralPath $file)) { throw "$file not found" } }

$signing = Join-Path $root '.hemttout\signing'
$release = Join-Path $root '.hemttout\release'
if (Test-Path $signing) { Remove-Item $signing -Recurse -Force }
New-Item $signing -ItemType Directory -Force | Out-Null
New-Item "$signing\request" -ItemType File | Out-Null

$arguments = @('publish', '--no-sign', '--no-archive')
if ($Publish) { $arguments += '--yes' } else { $arguments += '--dry-run' }
$build = $null
try {
    $build = Start-Process $Hemtt $arguments -NoNewWindow -PassThru
    $null = $build.Handle # keeps ExitCode readable after it ends
    while (-not (Test-Path "$signing\ready")) {
        if ($build.HasExited) { throw 'HEMTT stopped before the PBOs were ready' }
        Start-Sleep -Milliseconds 500
    }

    New-Item "$release\keys" -ItemType Directory -Force | Out-Null
    $bikey = $null
    $pbos = @(Get-ChildItem $release -Recurse -Filter *.pbo)
    if (-not $pbos) { throw 'No PBOs to sign' }
    foreach ($pbo in $pbos) {
        & $signer $Key $pbo.FullName | Out-Null
        if ($LASTEXITCODE) { throw "DSSignFile failed on $($pbo.Name)" }
        if (-not $bikey) {
            # A signature starts with the public key: name, zero byte, length, key
            $signature = [IO.File]::ReadAllBytes((Get-ChildItem "$($pbo.FullName).*.bisign").FullName)
            $end = [Array]::IndexOf($signature, [byte]0)
            $name = [Text.Encoding]::ASCII.GetString($signature, 0, $end)
            $length = $end + 5 + [BitConverter]::ToInt32($signature, $end + 1)
            $bikey = "$release\keys\$name.bikey"
            [IO.File]::WriteAllBytes($bikey, [byte[]]$signature[0..($length - 1)])
        }
        $result = (& $Hemtt utils verify $pbo.FullName $bikey) -join "`n"
        if ($LASTEXITCODE -or $result -notmatch 'Verified') { throw "The signature of $($pbo.Name) does not match the public key" }
    }
    Write-Host "Signed and verified $($pbos.Count) PBOs with $(Split-Path $bikey -Leaf)"
    New-Item "$signing\done" -ItemType File | Out-Null
    $build.WaitForExit()
    if ($build.ExitCode) { throw "HEMTT ended with code $($build.ExitCode)" }
}
catch {
    if (Test-Path $signing) { New-Item "$signing\failed" -ItemType File -Force | Out-Null }
    if ($build -and -not $build.HasExited) { $build.WaitForExit() }
    throw
}
finally {
    if (Test-Path $signing) { Remove-Item $signing -Recurse -Force }
}
