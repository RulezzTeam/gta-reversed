/*
 * Decompiled function
 * Entry address: 0x4ceb40
 * Signature: undefined FUN_004ceb40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * TYPE: int | int
 */

void FUN_004ceb40(int param_1)

{
  int in_ECX;
  
  FUN_004cea80((*(float *)(param_1 + 0x20) / *(float *)(*(int *)(param_1 + 0x14) + 0x10)) *
               *(float *)(*(int *)(in_ECX + 0x14) + 0x10));
  return;
}

