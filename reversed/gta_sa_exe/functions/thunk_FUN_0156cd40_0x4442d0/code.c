/*
 * Decompiled function
 * Entry address: 0x4442d0
 * Signature: undefined thunk_FUN_0156cd40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int thunk_FUN_0156cd40(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (param_1 - *in_ECX) / 0x7c4;
  return (uint)*(byte *)(iVar1 + in_ECX[1]) + iVar1 * 0x100;
}

