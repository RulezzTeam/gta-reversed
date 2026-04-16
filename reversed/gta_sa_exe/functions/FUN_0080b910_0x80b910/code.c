/*
 * Decompiled function
 * Entry address: 0x80b910
 * Signature: undefined FUN_0080b910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0080b910(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_2[5];
  fVar2 = param_3[5];
  param_1[5] = fVar1 + fVar2;
  if ((0.0 < *param_2) && (0.0 < *param_3)) {
    fVar3 = 1.0 / *param_2;
    fVar8 = 1.0 / *param_3;
    fVar7 = param_2[1] * fVar3 - param_3[1] * fVar8;
    fVar6 = param_2[2] * fVar3 - param_3[2] * fVar8;
    fVar5 = param_2[3] * fVar3 - param_3[3] * fVar8;
    fVar4 = param_2[4] * fVar3 - param_3[4] * fVar8;
    param_1[5] = (fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) / (fVar8 + fVar3) +
                 fVar1 + fVar2;
  }
  param_1[1] = param_2[1] + param_3[1];
  param_1[2] = param_2[2] + param_3[2];
  param_1[3] = param_2[3] + param_3[3];
  param_1[4] = param_2[4] + param_3[4];
  *param_1 = *param_2 + *param_3;
  return;
}

