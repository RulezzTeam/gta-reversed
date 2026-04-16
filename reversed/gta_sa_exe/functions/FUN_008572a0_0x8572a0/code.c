/*
 * Decompiled function
 * Entry address: 0x8572a0
 * Signature: undefined FUN_008572a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_008572a0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 in_EAX;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_3[1];
  *param_1 = param_3[8] * fVar1 + param_3[4] * fVar2 + *param_3 * fVar3;
  fVar5 = param_3[2];
  param_1[1] = param_3[9] * fVar1 + param_3[5] * fVar2 + fVar4 * fVar3;
  fVar4 = param_2[6];
  fVar6 = param_2[5];
  fVar7 = param_2[4];
  param_1[2] = fVar5 * fVar3 + param_3[6] * fVar2 + param_3[10] * fVar1;
  fVar1 = param_3[1];
  param_1[4] = param_3[8] * fVar4 + param_3[4] * fVar6 + *param_3 * fVar7;
  fVar2 = param_3[2];
  param_1[5] = param_3[9] * fVar4 + param_3[5] * fVar6 + fVar1 * fVar7;
  fVar1 = param_2[10];
  fVar3 = param_2[9];
  fVar5 = param_2[8];
  param_1[6] = fVar2 * fVar7 + param_3[6] * fVar6 + param_3[10] * fVar4;
  fVar2 = param_3[1];
  param_1[8] = param_3[8] * fVar1 + param_3[4] * fVar3 + *param_3 * fVar5;
  fVar4 = param_3[2];
  param_1[9] = param_3[9] * fVar1 + param_3[5] * fVar3 + fVar2 * fVar5;
  fVar2 = param_2[0xe];
  fVar6 = param_2[0xd];
  fVar7 = param_2[0xc];
  param_1[10] = fVar4 * fVar5 + param_3[6] * fVar3 + param_3[10] * fVar1;
  fVar1 = param_3[1];
  param_1[0xc] = param_3[0xc] + param_3[8] * fVar2 + param_3[4] * fVar6 + *param_3 * fVar7;
  fVar3 = param_3[2];
  param_1[0xd] = param_3[0xd] + param_3[9] * fVar2 + param_3[5] * fVar6 + fVar1 * fVar7;
  param_1[0xe] = param_3[0xe] + fVar3 * fVar7 + param_3[6] * fVar6 + param_3[10] * fVar2;
  return in_EAX;
}

