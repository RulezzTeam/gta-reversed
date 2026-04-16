/*
 * Decompiled function
 * Entry address: 0x7ed730
 * Signature: undefined FUN_007ed730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_007ed730(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_2;
  fVar2 = param_3[1];
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar3 = param_3[2];
  fVar4 = param_3[5];
  fVar5 = param_3[6];
  fVar6 = param_3[9];
  fVar7 = param_3[10];
  *param_1 = param_3[8] * fVar9 + param_3[4] * fVar8 + fVar1 * *param_3 + param_3[0xc];
  param_1[1] = param_3[0xd] + fVar6 * fVar9 + fVar4 * fVar8 + fVar2 * fVar1;
  param_1[2] = param_3[0xe] + fVar7 * fVar9 + fVar5 * fVar8 + fVar3 * fVar1;
  return;
}

