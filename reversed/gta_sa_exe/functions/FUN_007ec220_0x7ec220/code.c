/*
 * Decompiled function
 * Entry address: 0x7ec220
 * Signature: undefined FUN_007ec220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edb30 @ 0x7edb30 | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_007ec220(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  pfVar1 = param_3;
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  param_3 = (float *)(param_1[3] * param_2[3] +
                     param_1[2] * param_2[2] + *param_1 * *param_2 + param_1[1] * param_2[1]);
  if (0.0 <= (float)param_3) {
    if (1.0 < (float)param_3) {
      param_3 = (float *)0x3f800000;
    }
    pfVar1[4] = *param_2;
    pfVar1[5] = param_2[1];
    pfVar1[6] = param_2[2];
    pfVar1[7] = param_2[3];
  }
  else {
    if (-1.0 <= (float)param_3) {
      param_3 = (float *)-(float)param_3;
    }
    else {
      param_3 = (float *)0x3f800000;
    }
    pfVar1[7] = -param_2[3];
    pfVar1[4] = -*param_2;
    pfVar1[5] = -param_2[1];
    pfVar1[6] = -param_2[2];
  }
  fVar2 = ABS((float)param_3);
  if ((uint)fVar2 < 0x3f800000) {
    if ((uint)fVar2 < 0x3f000000) {
      if ((uint)fVar2 < 0x23000001) {
        pfVar1[8] = 1.5707964;
        goto LAB_007ec52a;
      }
      fVar4 = (float10)(float)param_3 * (float10)(float)param_3;
      fVar4 = (float10)1.5707963 -
              ((float10)(float)param_3 -
              ((float10)7.5497894e-08 -
              ((((((((float10)3.479331e-05 * fVar4 + (float10)0.000791535) * fVar4 -
                   (float10)0.040055536) * fVar4 + (float10)0.20121253) * fVar4 -
                 (float10)0.32556581) * fVar4 + (float10)0.16666667) * fVar4) /
              ((((fVar4 * (float10)0.077038154 - (float10)0.688284) * fVar4 + (float10)2.0209458) *
                fVar4 - (float10)2.403395) * fVar4 + (float10)1.0)) * (float10)(float)param_3));
    }
    else if ((int)param_3 < 0) {
      fVar2 = ((float)param_3 + 1.0) * 0.5;
      fVar4 = (float10)FUN_007edb30(fVar2);
      fVar4 = (((((((((float10)fVar2 * (float10)3.479331e-05 + (float10)0.000791535) *
                     (float10)fVar2 - (float10)0.040055536) * (float10)fVar2 + (float10)0.20121253)
                   * (float10)fVar2 - (float10)0.32556581) * (float10)fVar2 + (float10)0.16666667) *
                (float10)fVar2) /
               (((((float10)fVar2 * (float10)0.077038154 - (float10)0.688284) * (float10)fVar2 +
                 (float10)2.0209458) * (float10)fVar2 - (float10)2.403395) * (float10)fVar2 +
               (float10)1.0)) * fVar4 - (float10)7.5497894e-08) + fVar4;
      fVar4 = (float10)3.1415925 - (fVar4 + fVar4);
    }
    else {
      fVar2 = (1.0 - (float)param_3) * 0.5;
      fVar4 = (float10)FUN_007edb30(fVar2);
      fVar3 = (float)((uint)(float)fVar4 & 0xfffff000);
      fVar4 = ((float10)fVar2 - (float10)fVar3 * (float10)fVar3) / ((float10)fVar3 + fVar4) +
              ((((((((float10)fVar2 * (float10)3.479331e-05 + (float10)0.000791535) * (float10)fVar2
                   - (float10)0.040055536) * (float10)fVar2 + (float10)0.20121253) * (float10)fVar2
                 - (float10)0.32556581) * (float10)fVar2 + (float10)0.16666667) * (float10)fVar2) /
              (((((float10)fVar2 * (float10)0.077038154 - (float10)0.688284) * (float10)fVar2 +
                (float10)2.0209458) * (float10)fVar2 - (float10)2.403395) * (float10)fVar2 +
              (float10)1.0)) * fVar4 + (float10)fVar3;
      fVar4 = fVar4 + fVar4;
    }
    pfVar1[8] = (float)fVar4;
  }
  else if ((int)param_3 < 1) {
    pfVar1[8] = 3.1415927;
  }
  else {
    pfVar1[8] = 0.0;
  }
LAB_007ec52a:
  pfVar1[9] = (float)(uint)(0.99999 <= (float)param_3);
  if ((float)(uint)(0.99999 <= (float)param_3) == 0.0) {
    fVar2 = pfVar1[8];
    fVar3 = fVar2 * fVar2;
    fVar2 = 1.0 / (fVar3 * fVar2 *
                   (((((fVar3 * 1.589691e-10 - 2.505076e-08) * fVar3 + 2.7557314e-06) * fVar3 -
                     0.0001984127) * fVar3 + 0.008333334) * fVar3 - 0.16666667) + fVar2);
    pfVar1[3] = fVar2 * pfVar1[3];
    *pfVar1 = fVar2 * *pfVar1;
    pfVar1[1] = pfVar1[1] * fVar2;
    pfVar1[2] = pfVar1[2] * fVar2;
    pfVar1[7] = fVar2 * pfVar1[7];
    pfVar1[4] = pfVar1[4] * fVar2;
    pfVar1[5] = pfVar1[5] * fVar2;
    pfVar1[6] = pfVar1[6] * fVar2;
  }
  return;
}

