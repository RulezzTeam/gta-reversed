/*
 * Decompiled function
 * Entry address: 0x7076c0
 * Signature: undefined FUN_007076c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_007076c0(float param_1,float param_2,undefined4 param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *param_4 = -param_1;
  fVar1 = -param_2;
  *param_5 = fVar1;
  fVar2 = SQRT(fVar1 * fVar1 + *param_4 * *param_4);
  fVar3 = 1.0 / fVar2;
  fVar2 = (fVar2 + 1.0) * fVar3;
  *param_4 = fVar2 * *param_4;
  *param_5 = fVar2 * *param_5;
  *param_6 = -(param_2 * fVar3);
  *param_7 = fVar3 * param_1;
  *param_8 = -param_1;
  *param_9 = fVar1;
  *param_4 = *param_4 * 0.5;
  *param_5 = *param_5 * 0.5;
  *param_6 = *param_6 * 0.5;
  *param_7 = *param_7 * 0.5;
  *param_8 = *param_8 * 0.5;
  *param_9 = *param_9 * 0.5;
  return;
}

