/*
 * Decompiled function
 * Entry address: 0x80d280
 * Signature: undefined FUN_0080d280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined8 * | undefined8
 */

undefined8 * FUN_0080d280(undefined8 *param_1,float *param_2,float *param_3)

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
  
  if (((uint)param_3 & 0xf) == 0) {
    fVar4 = *param_3;
    fVar5 = param_3[1];
    fVar6 = param_3[2];
    fVar7 = param_3[4];
    fVar8 = param_3[5];
    fVar9 = param_3[6];
    fVar10 = param_3[8];
    fVar11 = param_3[9];
    fVar12 = param_3[10];
    fVar13 = param_3[0xc];
    fVar14 = param_3[0xd];
    fVar15 = param_3[0xe];
  }
  else {
    fVar4 = *param_3;
    fVar5 = param_3[1];
    fVar6 = param_3[2];
    fVar7 = param_3[4];
    fVar8 = param_3[5];
    fVar9 = param_3[6];
    fVar10 = param_3[8];
    fVar11 = param_3[9];
    fVar12 = param_3[10];
    fVar13 = param_3[0xc];
    fVar14 = param_3[0xd];
    fVar15 = param_3[0xe];
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = CONCAT44(fVar3 * fVar11 + fVar2 * fVar8 + fVar1 * fVar5 + fVar14,
                      fVar3 * fVar10 + fVar2 * fVar7 + fVar1 * fVar4 + fVar13);
  *(float *)(param_1 + 1) = fVar3 * fVar12 + fVar2 * fVar9 + fVar1 * fVar6 + fVar15;
  return param_1;
}

