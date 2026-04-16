/*
 * Decompiled function
 * Entry address: 0x50a0a0
 * Signature: undefined FUN_0050a0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_008232f0 @ 0x8232f0 | (global)
 * TYPE: int[2] | int[2
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 */

float10 FUN_0050a0a0(float param_1,int param_2)

{
  float10 fVar1;
  float10 extraout_ST1;
  int aiStack_8 [2];
  
  aiStack_8[0] = param_2 + 1;
  fVar1 = (float10)FUN_00822130();
  if (0.0 <= param_1) {
    fVar1 = fVar1 * (float10)param_1 + (float10)5.0;
  }
  else {
    fVar1 = fVar1 * (float10)param_1 - (float10)5.0;
  }
  FUN_008232f0((double)(fVar1 * (float10)0.1),aiStack_8);
  fVar1 = (float10)FUN_00822130();
  return extraout_ST1 / fVar1;
}

