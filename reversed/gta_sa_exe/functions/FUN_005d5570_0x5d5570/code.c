/*
 * Decompiled function
 * Entry address: 0x5d5570
 * Signature: undefined FUN_005d5570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 */

undefined4 FUN_005d5570(void)

{
  undefined3 uVar1;
  undefined3 extraout_var;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_005d1270(&DAT_00a9a89c,4);
  iVar4 = 0;
  iVar3 = 0;
  piVar2 = DAT_00a9a888;
  do {
    uVar1 = (undefined3)((uint)piVar2[1] >> 8);
    if (-1 < *(char *)(iVar4 + piVar2[1])) {
      FUN_005d1270(*piVar2 + iVar3,0x44);
      piVar2 = DAT_00a9a888;
      uVar1 = extraout_var;
    }
    iVar3 = iVar3 + 0x44;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x4400);
  return CONCAT31(uVar1,1);
}

