/*
 * Decompiled function
 * Entry address: 0x415a40
 * Signature: undefined FUN_00415a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_00415a40(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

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
  float *pfVar12;
  float10 fVar13;
  
  pfVar12 = param_4;
  fVar1 = *param_3 - *param_2;
  fVar2 = param_3[1] - param_2[1];
  fVar3 = param_3[2] - param_2[2];
  fVar4 = *param_1 - *param_2;
  fVar5 = param_1[1] - param_2[1];
  fVar6 = param_1[2] - param_2[2];
  fVar7 = fVar1 * *param_4 + fVar2 * param_4[1] + fVar3 * param_4[2];
  fVar8 = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
  fVar9 = fVar4 * *param_4 + fVar5 * param_4[1] + fVar6 * param_4[2];
  fVar10 = fVar5 * fVar2 + fVar6 * fVar3 + fVar4 * fVar1;
  param_1 = (float *)(fVar8 * param_5 - fVar7 * fVar7);
  if (1e-05 <= (float)param_1) {
    fVar11 = fVar10 * fVar7 - fVar9 * fVar8;
    param_3 = (float *)(fVar10 * param_5 - fVar9 * fVar7);
    if (fVar11 < 0.0) goto LAB_00415b40;
    param_4 = (float *)(float)param_1;
    if ((float)param_1 < fVar11) {
      param_3 = (float *)(fVar10 + fVar7);
      fVar11 = (float)param_1;
      param_4 = (float *)fVar8;
    }
  }
  else {
    param_1 = (float *)0x3f800000;
LAB_00415b40:
    fVar11 = 0.0;
    param_3 = (float *)fVar10;
    param_4 = (float *)fVar8;
  }
  if (0.0 <= (float)param_3) {
    if ((float)param_3 <= (float)param_4) goto LAB_00415c2c;
    param_3 = param_4;
    fVar7 = fVar7 - fVar9;
  }
  else {
    param_3 = (float *)0x0;
    fVar7 = -fVar9;
  }
  if (0.0 <= fVar7) {
    fVar11 = (float)param_1;
    if (fVar7 <= param_5) {
      param_1 = (float *)param_5;
      fVar11 = fVar7;
    }
  }
  else {
    fVar11 = 0.0;
  }
LAB_00415c2c:
  if (1e-05 <= ABS(fVar11)) {
    fVar11 = fVar11 / (float)param_1;
  }
  else {
    fVar11 = 0.0;
  }
  if (1e-05 <= ABS((float)param_3)) {
    fVar13 = (float10)(float)param_3 / (float10)(float)param_4;
  }
  else {
    fVar13 = (float10)0.0;
  }
  fVar4 = (fVar11 * *pfVar12 + fVar4) - (float)((float10)fVar1 * fVar13);
  fVar1 = (fVar11 * pfVar12[1] + fVar5) - (float)((float10)fVar2 * fVar13);
  fVar13 = (float10)(fVar11 * pfVar12[2] + fVar6) - fVar13 * (float10)fVar3;
  return (float10)fVar4 * (float10)fVar4 + (float10)fVar1 * (float10)fVar1 + fVar13 * fVar13;
}

