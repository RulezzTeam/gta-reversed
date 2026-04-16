/*
 * Decompiled function
 * Entry address: 0x552bc0
 * Signature: undefined FUN_00552bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00552bc0(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (param_1 - *in_ECX) / 0x28;
  *(byte *)(in_ECX[1] + iVar1) = *(byte *)(in_ECX[1] + iVar1) | 0x80;
  if (iVar1 < in_ECX[3]) {
    in_ECX[3] = iVar1;
  }
  return;
}

