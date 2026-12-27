/*
    Notes what is stored in a pod, or puts it into another one. Server only.

    0: OBJECT - the pod
    1: ARRAY  - what this function returned earlier. Nothing: note what is in the pod

    Returns the list.
*/
params ["_pod", ["_stock", nil]];
if (isNil "_stock") exitWith {
    [weaponsItemsCargo _pod, magazinesAmmoCargo _pod, itemCargo _pod, backpackCargo _pod]
};
if (_stock isEqualTo []) exitWith {_stock};
_stock params ["_weapons", "_magazines", "_items", "_backpacks"];
clearWeaponCargoGlobal _pod;
clearMagazineCargoGlobal _pod;
clearItemCargoGlobal _pod;
clearBackpackCargoGlobal _pod;
{_pod addWeaponWithAttachmentsCargoGlobal [_x, 1]} forEach _weapons;
{_pod addMagazineAmmoCargo [_x select 0, 1, _x select 1]} forEach _magazines;
{_pod addItemCargoGlobal [_x, 1]} forEach _items;
{_pod addBackpackCargoGlobal [_x, 1]} forEach _backpacks;
_stock
