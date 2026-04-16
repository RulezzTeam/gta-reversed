/*
 * Decompiled function
 * Entry address: 0x766732
 * Signature: undefined FUN_00766732(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00766732(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_6 * param_6;
  fVar2 = param_6 * fVar1;
  fVar4 = (fVar1 * _FUN_00858ca0 - fVar2) - param_6;
  fVar3 = (fVar2 * 3.0 - fVar1 * 5.0) + _FUN_00858ca0;
  param_6 = (fVar1 * 4.0 - fVar2 * 3.0) + param_6;
  fVar2 = fVar2 - fVar1;
  *param_1 = (fVar2 * *param_5 + param_6 * *param_4 + fVar3 * *param_3 + fVar4 * *param_2) * 0.5;
  param_1[1] = (fVar4 * param_2[1] + fVar3 * param_3[1] + param_6 * param_4[1] + fVar2 * param_5[1])
               * 0.5;
  param_1[2] = (fVar4 * param_2[2] + fVar3 * param_3[2] + param_6 * param_4[2] + fVar2 * param_5[2])
               * 0.5;
  return;
}

