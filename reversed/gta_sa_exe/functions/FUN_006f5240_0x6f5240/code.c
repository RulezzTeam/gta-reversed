/*
 * Decompiled function
 * Entry address: 0x6f5240
 * Signature: undefined FUN_006f5240(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_006f5240(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00821e70();
  *(float *)(param_1 + 0x14) = (float)(fVar1 * (float10)57.295776);
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * 57.295776;
  fVar1 = (float10)FUN_00821e70();
  *(float *)(param_1 + 0x2c) = (float)(fVar1 * (float10)57.295776);
  fVar1 = (float10)FUN_00821e70();
  *(float *)(param_1 + 0x30) = (float)(fVar1 * (float10)57.295776);
  return;
}

