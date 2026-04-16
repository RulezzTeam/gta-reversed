/*
 * Decompiled function
 * Entry address: 0x44d3b0
 * Signature: undefined thunk_FUN_0156de10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_0156de10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x3568);
  if (0x35 < iVar1) {
    iVar1 = 0x36;
  }
  *(int *)(in_ECX + 0x3568) = iVar1;
  return;
}

