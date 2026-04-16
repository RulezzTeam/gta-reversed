/*
 * Decompiled function
 * Entry address: 0x857160
 * Signature: undefined FUN_00857160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined8 FUN_00857160(float *param_1,float *param_2,float *param_3)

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
  undefined4 in_EDX;
  
  fVar1 = *param_2;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_2[1];
  fVar5 = param_3[5];
  fVar6 = param_3[6];
  fVar7 = param_2[2];
  fVar8 = param_3[9];
  fVar9 = param_3[10];
  *param_1 = param_3[8] * fVar7 + param_3[4] * fVar4 + *param_3 * fVar1;
  param_1[1] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
  param_1[2] = fVar9 * fVar7 + fVar6 * fVar4 + fVar3 * fVar1;
  return CONCAT44(in_EDX,param_2);
}

