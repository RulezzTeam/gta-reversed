/*
 * Decompiled function
 * Entry address: 0x15667f0
 * Signature: undefined FUN_015667f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_015667f0(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (param_1 - *in_ECX) / 0xa18;
  return (uint)*(byte *)(iVar1 + in_ECX[1]) + iVar1 * 0x100;
}

