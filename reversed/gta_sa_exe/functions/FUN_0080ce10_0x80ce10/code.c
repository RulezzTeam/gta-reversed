/*
 * Decompiled function
 * Entry address: 0x80ce10
 * Signature: undefined FUN_0080ce10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0080ce10(float *param_1,float *param_2,float *param_3)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  if (((uint)param_3 & 0xf) == 0) {
    fVar2 = *param_3;
    fVar4 = param_3[1];
    fVar9 = param_3[2];
    fVar6 = param_3[4];
    fVar14 = param_3[5];
    fVar15 = param_3[6];
    fVar16 = param_3[8];
    fVar17 = param_3[9];
    fVar18 = param_3[10];
    fVar19 = param_3[0xc];
    fVar20 = param_3[0xd];
    fVar21 = param_3[0xe];
  }
  else {
    fVar2 = *param_3;
    fVar4 = param_3[1];
    fVar9 = param_3[2];
    fVar6 = param_3[4];
    fVar14 = param_3[5];
    fVar15 = param_3[6];
    fVar16 = param_3[8];
    fVar17 = param_3[9];
    fVar18 = param_3[10];
    fVar19 = param_3[0xc];
    fVar20 = param_3[0xd];
    fVar21 = param_3[0xe];
  }
  if (((uint)param_2 & 0xf) == 0) {
    fVar7 = *param_2;
    fVar10 = param_2[1];
    fVar12 = param_2[2];
  }
  else {
    fVar7 = *param_2;
    fVar10 = param_2[1];
    fVar12 = param_2[2];
  }
  if (((uint)param_2 & 0xf) == 0) {
    fVar8 = param_2[4];
    fVar11 = param_2[5];
    fVar13 = param_2[6];
  }
  else {
    fVar8 = param_2[4];
    fVar11 = param_2[5];
    fVar13 = param_2[6];
  }
  fVar1 = fVar7 * fVar2 + fVar10 * fVar6 + fVar12 * fVar16;
  fVar3 = fVar7 * fVar4 + fVar10 * fVar14 + fVar12 * fVar17;
  fVar5 = fVar7 * fVar9 + fVar10 * fVar15 + fVar12 * fVar18;
  fVar7 = fVar7 * fVar9 + fVar10 * fVar15 + fVar12 * fVar18;
  if (((uint)param_1 & 0xf) == 0) {
    *param_1 = fVar1;
    param_1[1] = fVar3;
    param_1[2] = fVar5;
    param_1[3] = fVar7;
  }
  else {
    *param_1 = fVar1;
    param_1[1] = fVar3;
    param_1[2] = fVar5;
    param_1[3] = fVar7;
  }
  if (((uint)param_2 & 0xf) == 0) {
    fVar7 = param_2[8];
    fVar10 = param_2[9];
    fVar12 = param_2[10];
  }
  else {
    fVar7 = param_2[8];
    fVar10 = param_2[9];
    fVar12 = param_2[10];
  }
  fVar1 = fVar8 * fVar2 + fVar11 * fVar6 + fVar13 * fVar16;
  fVar3 = fVar8 * fVar4 + fVar11 * fVar14 + fVar13 * fVar17;
  fVar5 = fVar8 * fVar9 + fVar11 * fVar15 + fVar13 * fVar18;
  fVar8 = fVar8 * fVar9 + fVar11 * fVar15 + fVar13 * fVar18;
  if (((uint)param_1 & 0xf) == 0) {
    param_1[4] = fVar1;
    param_1[5] = fVar3;
    param_1[6] = fVar5;
    param_1[7] = fVar8;
  }
  else {
    param_1[4] = fVar1;
    param_1[5] = fVar3;
    param_1[6] = fVar5;
    param_1[7] = fVar8;
  }
  if (((uint)param_2 & 0xf) == 0) {
    fVar8 = param_2[0xc];
    fVar11 = param_2[0xd];
    fVar13 = param_2[0xe];
  }
  else {
    fVar8 = param_2[0xc];
    fVar11 = param_2[0xd];
    fVar13 = param_2[0xe];
  }
  fVar1 = fVar7 * fVar2 + fVar10 * fVar6 + fVar12 * fVar16;
  fVar3 = fVar7 * fVar4 + fVar10 * fVar14 + fVar12 * fVar17;
  fVar5 = fVar7 * fVar9 + fVar10 * fVar15 + fVar12 * fVar18;
  fVar7 = fVar7 * fVar9 + fVar10 * fVar15 + fVar12 * fVar18;
  if (((uint)param_1 & 0xf) == 0) {
    param_1[8] = fVar1;
    param_1[9] = fVar3;
    param_1[10] = fVar5;
    param_1[0xb] = fVar7;
  }
  else {
    param_1[8] = fVar1;
    param_1[9] = fVar3;
    param_1[10] = fVar5;
    param_1[0xb] = fVar7;
  }
  fVar2 = fVar8 * fVar2 + fVar11 * fVar6 + fVar13 * fVar16 + fVar19;
  fVar4 = fVar8 * fVar4 + fVar11 * fVar14 + fVar13 * fVar17 + fVar20;
  fVar6 = fVar8 * fVar9 + fVar11 * fVar15 + fVar13 * fVar18 + fVar21;
  fVar9 = fVar8 * fVar9 + fVar11 * fVar15 + fVar13 * fVar18 + fVar21;
  param_1[3] = (float)((uint)param_2[3] & (uint)param_3[3]);
  if (((uint)param_1 & 0xf) == 0) {
    param_1[0xc] = fVar2;
    param_1[0xd] = fVar4;
    param_1[0xe] = fVar6;
    param_1[0xf] = fVar9;
  }
  else {
    param_1[0xc] = fVar2;
    param_1[0xd] = fVar4;
    param_1[0xe] = fVar6;
    param_1[0xf] = fVar9;
  }
  return;
}

