/*
 * Decompiled function
 * Entry address: 0x43c900
 * Signature: undefined FUN_0043c900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043c660 @ 0x43c660 | (global)
 * CALLEE: FUN_0043c880 @ 0x43c880 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0043c900(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 int param_6,float *param_7,float *param_8)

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
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float10 fVar19;
  float10 fVar20;
  
  pfVar16 = param_4;
  pfVar15 = param_3;
  if (0.0 < param_5) {
    if (1.0 <= param_5) {
      param_5 = 1.0;
    }
  }
  else {
    param_5 = 0.0;
  }
  fVar19 = (float10)FUN_0043c660(param_1,param_2,*param_3,param_3[1],*param_4,param_4[1]);
  param_4 = (float *)(float)fVar19;
  fVar12 = pfVar16[1] * *param_3 - *pfVar16 * param_3[1];
  if (fVar12 == 0.0) {
    param_3 = (float *)0xbf800000;
  }
  else {
    param_3 = (float *)((-1.0 / fVar12) *
                       ((*param_1 - *param_2) * pfVar16[1] - (param_1[1] - param_2[1]) * *pfVar16));
  }
  fVar12 = -(pfVar15[1] * *pfVar16) - -(*pfVar15 * pfVar16[1]);
  if (fVar12 == 0.0) {
    fVar12 = -1.0;
  }
  else {
    fVar12 = (-1.0 / fVar12) *
             ((*param_2 - *param_1) * pfVar15[1] - (param_2[1] - param_1[1]) * *pfVar15);
  }
  if (((float)param_3 <= 0.0) || (fVar12 <= 0.0)) {
    fVar5 = SQRT((param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
                 (*param_1 - *param_2) * (*param_1 - *param_2));
    fVar12 = fVar5 / (1.0 - (float)param_4);
    fVar19 = (float10)FUN_0043c880(fVar12 * param_5,fVar12,param_4,&param_4);
    fVar12 = pfVar15[1];
    fVar17 = pfVar15[2];
    fVar18 = param_1[1];
    fVar1 = param_1[2];
    fVar20 = fVar19 - (float10)fVar5;
    fVar11 = pfVar16[1];
    fVar2 = pfVar16[2];
    fVar3 = param_2[1];
    fVar4 = param_2[2];
    fVar6 = 1.0 - (float)param_4;
    param_3 = (float *)0x0;
    *param_7 = (float)(fVar20 * (float10)*pfVar16 + (float10)*param_2) * (float)param_4 +
               fVar6 * (float)(fVar19 * (float10)*pfVar15 + (float10)*param_1);
    fVar18 = (float)((float10)((float)(fVar20 * (float10)fVar11) + fVar3) * (float10)(float)param_4
                    + (fVar19 * (float10)fVar12 + (float10)fVar18) * (float10)fVar6);
    fVar17 = ((float)(fVar20 * (float10)fVar2) + fVar4) * (float)param_4 +
             ((float)(fVar19 * (float10)fVar17) + fVar1) * fVar6;
    fVar12 = 0.0;
    param_1 = (float *)fVar5;
  }
  else {
    param_4 = (float *)fVar12;
    if ((float)param_3 < fVar12) {
      param_4 = param_3;
    }
    if (5.0 < (float)param_4) {
      param_4 = (float *)0x40a00000;
    }
    param_3 = (float *)((float)param_3 - (float)param_4);
    fVar12 = fVar12 - (float)param_4;
    fVar11 = (float)param_4 + (float)param_4;
    fVar17 = fVar11 + fVar12 + (float)param_3;
    fVar1 = fVar17 * param_5;
    if ((float)param_3 <= fVar1) {
      if (fVar11 + (float)param_3 <= fVar1) {
        fVar1 = fVar1 - fVar17;
        fVar17 = pfVar16[1];
        fVar18 = pfVar16[2];
        fVar2 = param_2[1];
        fVar3 = param_2[2];
        *param_7 = fVar1 * *pfVar16 + *param_2;
        param_7[1] = fVar1 * fVar17 + fVar2;
        param_7[2] = fVar1 * fVar18 + fVar3;
        param_1 = (float *)fVar11;
      }
      else {
        fVar13 = (fVar1 - (float)param_3) / fVar11;
        fVar17 = pfVar15[1];
        fVar18 = pfVar15[2];
        fVar1 = param_1[1];
        fVar2 = param_1[2];
        fVar3 = pfVar16[1];
        fVar4 = pfVar16[2];
        fVar5 = param_2[1];
        fVar6 = param_2[2];
        fVar7 = pfVar15[1];
        fVar8 = pfVar15[2];
        fVar14 = 1.0 - fVar13;
        fVar9 = pfVar16[1];
        fVar10 = pfVar16[2];
        *param_7 = ((*param_2 - fVar12 * *pfVar16) - fVar14 * *pfVar16 * (float)param_4) * fVar13 +
                   (fVar13 * *pfVar15 * (float)param_4 + (float)param_3 * *pfVar15 + *param_1) *
                   fVar14;
        param_7[1] = ((fVar5 - fVar12 * fVar3) - fVar14 * fVar9 * (float)param_4) * fVar13 +
                     (fVar13 * fVar7 * (float)param_4 + (float)param_3 * fVar17 + fVar1) * fVar14;
        param_7[2] = ((fVar6 - fVar12 * fVar4) - fVar14 * fVar10 * (float)param_4) * fVar13 +
                     (fVar13 * fVar8 * (float)param_4 + (float)param_3 * fVar18 + fVar2) * fVar14;
        param_1 = (float *)fVar11;
      }
      goto LAB_0043cdfb;
    }
    fVar18 = fVar1 * pfVar15[1] + param_1[1];
    fVar17 = fVar1 * pfVar15[2] + param_1[2];
    *param_7 = fVar1 * *pfVar15 + *param_1;
    param_1 = (float *)fVar11;
  }
  param_7[1] = fVar18;
  param_7[2] = fVar17;
LAB_0043cdfb:
  fVar18 = (float)param_1 + fVar12 + (float)param_3;
  *param_8 = (((1.0 - param_5) * *pfVar15 + param_5 * *pfVar16) * fVar18) / ((float)param_6 * 0.001)
  ;
  fVar12 = pfVar16[1];
  fVar17 = pfVar15[1];
  param_8[2] = 0.0;
  param_8[1] = (((1.0 - param_5) * fVar17 + param_5 * fVar12) * fVar18) / ((float)param_6 * 0.001);
  return;
}

