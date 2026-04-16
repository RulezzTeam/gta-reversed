/*
 * Decompiled function
 * Entry address: 0x4aa730
 * Signature: undefined FUN_004aa730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004aa730(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x68) = *param_1;
  *(undefined4 *)(in_ECX + 0x6c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x70) = param_1[2];
  return;
}

