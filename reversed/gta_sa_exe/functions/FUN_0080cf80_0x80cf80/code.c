/*
 * Decompiled function
 * Entry address: 0x80cf80
 * Signature: undefined FUN_0080cf80(float * param_1, float * param_2, float * param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void __cdecl FUN_0080cf80(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[4];
  fVar5 = param_3[5];
  fVar6 = param_3[6];
  fVar7 = param_3[8];
  fVar8 = param_3[9];
  fVar9 = param_3[10];
  fVar10 = param_3[0xc];
  fVar11 = param_3[0xd];
  fVar12 = param_3[0xe];
  fVar13 = *param_2;
  fVar14 = param_2[1];
  fVar15 = param_2[2];
  fVar16 = param_2[4];
  fVar17 = param_2[5];
  fVar18 = param_2[6];
  *param_1 = fVar13 * fVar1 + fVar14 * fVar4 + fVar15 * fVar7;
  param_1[1] = fVar13 * fVar2 + fVar14 * fVar5 + fVar15 * fVar8;
  param_1[2] = fVar13 * fVar3 + fVar14 * fVar6 + fVar15 * fVar9;
  param_1[3] = fVar13 * fVar3 + fVar14 * fVar6 + fVar15 * fVar9;
  fVar13 = param_2[8];
  fVar14 = param_2[9];
  fVar15 = param_2[10];
  param_1[4] = fVar16 * fVar1 + fVar17 * fVar4 + fVar18 * fVar7;
  param_1[5] = fVar16 * fVar2 + fVar17 * fVar5 + fVar18 * fVar8;
  param_1[6] = fVar16 * fVar3 + fVar17 * fVar6 + fVar18 * fVar9;
  param_1[7] = fVar16 * fVar3 + fVar17 * fVar6 + fVar18 * fVar9;
  fVar16 = param_2[0xc];
  fVar17 = param_2[0xd];
  fVar18 = param_2[0xe];
  param_1[8] = fVar13 * fVar1 + fVar14 * fVar4 + fVar15 * fVar7;
  param_1[9] = fVar13 * fVar2 + fVar14 * fVar5 + fVar15 * fVar8;
  param_1[10] = fVar13 * fVar3 + fVar14 * fVar6 + fVar15 * fVar9;
  param_1[0xb] = fVar13 * fVar3 + fVar14 * fVar6 + fVar15 * fVar9;
  param_1[3] = (float)((uint)param_2[3] & (uint)param_3[3]);
  param_1[0xc] = fVar16 * fVar1 + fVar17 * fVar4 + fVar18 * fVar7 + fVar10;
  param_1[0xd] = fVar16 * fVar2 + fVar17 * fVar5 + fVar18 * fVar8 + fVar11;
  param_1[0xe] = fVar16 * fVar3 + fVar17 * fVar6 + fVar18 * fVar9 + fVar12;
  param_1[0xf] = fVar16 * fVar3 + fVar17 * fVar6 + fVar18 * fVar9 + fVar12;
  return;
}

