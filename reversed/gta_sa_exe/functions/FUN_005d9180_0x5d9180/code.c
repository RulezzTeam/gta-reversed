/*
 * Decompiled function
 * Entry address: 0x5d9180
 * Signature: undefined FUN_005d9180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_005d9180(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (param_1 - *in_ECX) / 0xc;
  *(byte *)(in_ECX[1] + iVar1) = *(byte *)(in_ECX[1] + iVar1) | 0x80;
  if (iVar1 < in_ECX[3]) {
    in_ECX[3] = iVar1;
  }
  return;
}

