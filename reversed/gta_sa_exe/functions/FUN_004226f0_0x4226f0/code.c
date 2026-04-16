/*
 * Decompiled function
 * Entry address: 0x4226f0
 * Signature: undefined FUN_004226f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_004226f0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float *param_9,float *param_10)

{
  float fVar1;
  
  fVar1 = param_3 * param_8 - param_4 * param_7;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = ((param_5 - param_1) * param_8 - (param_6 - param_2) * param_7) / fVar1;
  }
  *param_9 = param_3 * fVar1 + param_1;
  *param_10 = fVar1 * param_4 + param_2;
  return;
}

