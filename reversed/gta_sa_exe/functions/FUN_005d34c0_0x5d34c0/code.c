/*
 * Decompiled function
 * Entry address: 0x5d34c0
 * Signature: undefined FUN_005d34c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005d34c0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(in_ECX + 0x3568);
  FUN_005d1270(piVar1,4);
  iVar2 = *piVar1;
  iVar4 = 0;
  if (0 < iVar2) {
    iVar3 = in_ECX + 0x356c;
    do {
      FUN_005d1270(iVar3,0x1c);
      iVar2 = *piVar1;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (iVar4 < iVar2);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

