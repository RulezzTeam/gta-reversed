/*
 * Decompiled function
 * Entry address: 0x1568990
 * Signature: undefined FUN_01568990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01568990(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 3 + *(short *)(in_ECX + 4) * 10 & 0xfffffffc) = param_1;
  return;
}

