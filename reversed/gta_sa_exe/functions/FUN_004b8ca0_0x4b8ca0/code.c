/*
 * Decompiled function
 * Entry address: 0x4b8ca0
 * Signature: undefined FUN_004b8ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_004b8ca0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 == 0) {
    iVar1 = *(int *)(in_ECX + 4);
  }
  return iVar1;
}

