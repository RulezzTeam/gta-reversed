/*
 * Decompiled function
 * Entry address: 0x4b85b0
 * Signature: undefined FUN_004b85b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_004b85b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) && (iVar1 = *(int *)(in_ECX + 8), iVar1 == 0)) {
    iVar1 = *(int *)(in_ECX + 0xc);
  }
  return iVar1;
}

