/*
 * Decompiled function
 * Entry address: 0x53ce30
 * Signature: undefined FUN_0053ce30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

undefined4 FUN_0053ce30(float param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  
  fVar1 = param_2 * param_2 - param_1 * param_3 * 4.0;
  if (fVar1 < 0.0) {
    return 0;
  }
  fVar1 = SQRT(fVar1);
  *param_5 = (fVar1 - param_2) * (1.0 / param_1) * 0.5;
  *param_4 = (-param_2 - fVar1) * (1.0 / param_1) * 0.5;
  return 1;
}

