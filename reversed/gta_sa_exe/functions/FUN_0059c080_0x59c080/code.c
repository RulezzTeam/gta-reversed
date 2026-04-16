/*
 * Decompiled function
 * Entry address: 0x59c080
 * Signature: undefined FUN_0059c080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0059c080(float *param_1)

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
  float fVar10;
  float fVar11;
  float *in_ECX;
  
  fVar8 = *in_ECX + *in_ECX;
  fVar10 = in_ECX[1] + in_ECX[1];
  fVar11 = in_ECX[2] + in_ECX[2];
  fVar9 = fVar8 * *in_ECX;
  fVar1 = *in_ECX;
  fVar2 = *in_ECX;
  fVar3 = in_ECX[1];
  fVar4 = in_ECX[1];
  fVar5 = in_ECX[2];
  fVar8 = fVar8 * in_ECX[3];
  fVar6 = in_ECX[3];
  fVar7 = in_ECX[3];
  *param_1 = 1.0 - (fVar11 * fVar5 + fVar10 * fVar3);
  param_1[4] = fVar10 * fVar1 - fVar11 * fVar7;
  param_1[8] = fVar10 * fVar6 + fVar11 * fVar2;
  param_1[1] = fVar11 * fVar7 + fVar10 * fVar1;
  param_1[5] = 1.0 - (fVar11 * fVar5 + fVar9);
  param_1[9] = fVar11 * fVar4 - fVar8;
  param_1[2] = fVar11 * fVar2 - fVar10 * fVar6;
  param_1[6] = fVar8 + fVar11 * fVar4;
  param_1[10] = 1.0 - (fVar10 * fVar3 + fVar9);
  return;
}

