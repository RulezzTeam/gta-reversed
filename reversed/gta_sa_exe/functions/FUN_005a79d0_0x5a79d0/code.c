/*
 * Decompiled function
 * Entry address: 0x5a79d0
 * Signature: undefined FUN_005a79d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_005a79d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x38);
  if (((((iVar1 == 0) && (iVar1 = *(int *)(in_ECX + 0x3c), iVar1 == 0)) &&
       (iVar1 = *(int *)(in_ECX + 0x40), iVar1 == 0)) &&
      ((iVar1 = *(int *)(in_ECX + 0x44), iVar1 == 0 && (iVar1 = *(int *)(in_ECX + 0x48), iVar1 == 0)
       ))) && ((iVar1 = *(int *)(in_ECX + 0x4c), iVar1 == 0 &&
               ((iVar1 = *(int *)(in_ECX + 0x50), iVar1 == 0 &&
                (iVar1 = *(int *)(in_ECX + 0x54), iVar1 == 0)))))) {
    return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x58) >> 8),*(int *)(in_ECX + 0x58) != 0);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

