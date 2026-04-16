/*
 * Decompiled function
 * Entry address: 0x41bd90
 * Signature: undefined FUN_0041bd90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

float10 FUN_0041bd90(float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = _rand();
  return ((float10)param_2 - (float10)param_1) * (float10)iVar1 * (float10)3.051851e-05 +
         (float10)param_1;
}

