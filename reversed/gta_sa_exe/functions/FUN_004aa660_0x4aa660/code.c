/*
 * Decompiled function
 * Entry address: 0x4aa660
 * Signature: undefined FUN_004aa660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004aa660(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = *param_1;
  *(undefined4 *)(in_ECX + 0x44) = param_1[1];
  *(undefined4 *)(in_ECX + 0x48) = param_1[2];
  FUN_007f18a0(in_ECX + 0x10);
  return;
}

