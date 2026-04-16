/*
 * Decompiled function
 * Entry address: 0x4d9c50
 * Signature: undefined FUN_004d9c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

float10 FUN_004d9c50(float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = _rand();
  return ((float10)param_2 - (float10)param_1) * (float10)iVar1 * (float10)3.051851e-05 +
         (float10)param_1;
}

