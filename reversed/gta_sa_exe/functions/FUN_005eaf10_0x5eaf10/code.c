/*
 * Decompiled function
 * Entry address: 0x5eaf10
 * Signature: undefined FUN_005eaf10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_005eaf10(void)

{
  int in_ECX;
  int iVar1;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 2;
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 < *(int *)(in_ECX + 0x3c));
  }
  iVar1 = (*(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2) + iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 < *(int *)(in_ECX + 0x3c));
}

