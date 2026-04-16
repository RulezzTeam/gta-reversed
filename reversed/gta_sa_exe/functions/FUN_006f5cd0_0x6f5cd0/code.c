/*
 * Decompiled function
 * Entry address: 0x6f5cd0
 * Signature: undefined FUN_006f5cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_006f5cd0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(in_ECX + 0x5d4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x5d4)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

