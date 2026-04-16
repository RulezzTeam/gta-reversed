/*
 * Decompiled function
 * Entry address: 0x427fe0
 * Signature: undefined FUN_00427fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float10 | float10
 * TYPE: int | int
 */

float10 FUN_00427fe0(int param_1)

{
  float10 fVar1;
  
  fVar1 = SQRT((float10)*(float *)(param_1 + 0x4c) * (float10)*(float *)(param_1 + 0x4c) +
               (float10)*(float *)(param_1 + 0x48) * (float10)*(float *)(param_1 + 0x48) +
               (float10)*(float *)(param_1 + 0x44) * (float10)*(float *)(param_1 + 0x44));
  if ((float10)0.7 < fVar1) {
    return (float10)0.2;
  }
  fVar1 = (float10)0.9 - fVar1;
  if ((float10)0.7 < fVar1) {
    fVar1 = (float10)0.7;
  }
  return fVar1;
}

