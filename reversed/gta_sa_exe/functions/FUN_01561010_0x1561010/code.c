/*
 * Decompiled function
 * Entry address: 0x1561010
 * Signature: undefined FUN_01561010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_01561010(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (param_1 - *in_ECX) / 0x19c;
  return (uint)*(byte *)(iVar1 + in_ECX[1]) + iVar1 * 0x100;
}

