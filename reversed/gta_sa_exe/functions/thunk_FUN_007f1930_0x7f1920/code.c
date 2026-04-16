/*
 * Decompiled function
 * Entry address: 0x7f1920
 * Signature: undefined thunk_FUN_007f1930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edb90 @ 0x7edb90 | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void thunk_FUN_007f1930(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_8;
  float fStack_4;
  
  fStack_3c = *param_2;
  fStack_38 = param_2[1];
  fStack_34 = param_2[2];
  fStack_30 = param_2[4];
  fStack_2c = param_2[5];
  fStack_28 = param_2[6];
  fStack_24 = param_2[8];
  fVar3 = param_2[0xc];
  fStack_20 = param_2[9];
  fStack_1c = param_2[10];
  fStack_8 = param_2[0xd];
  fStack_4 = param_2[0xe];
  fVar7 = (float10)FUN_007edb90(fStack_34 * fStack_34 +
                                fStack_3c * fStack_3c + fStack_38 * fStack_38);
  fStack_18 = (float)fVar7;
  fStack_3c = (float)(fVar7 * (float10)fStack_3c);
  fStack_38 = fStack_18 * fStack_38;
  fStack_34 = fStack_18 * fStack_34;
  fVar7 = (float10)FUN_007edb90(fStack_28 * fStack_28 +
                                fStack_30 * fStack_30 + fStack_2c * fStack_2c);
  fStack_14 = (float)fVar7;
  fStack_30 = (float)(fVar7 * (float10)fStack_30);
  fStack_2c = fStack_14 * fStack_2c;
  fStack_28 = fStack_14 * fStack_28;
  fVar7 = (float10)FUN_007edb90(fStack_1c * fStack_1c +
                                fStack_24 * fStack_24 + fStack_20 * fStack_20);
  fStack_24 = (float)((float10)fStack_24 * fVar7);
  fStack_20 = (float)((float10)fStack_20 * fVar7);
  fStack_1c = (float)((float10)fStack_1c * fVar7);
  if (fStack_18 <= 0.0) {
LAB_007f1b9f:
    pfVar4 = &fStack_30;
    pfVar5 = &fStack_24;
    pfVar6 = &fStack_3c;
  }
  else {
    if (fStack_14 <= 0.0) {
      pfVar4 = &fStack_24;
      pfVar5 = &fStack_3c;
      pfVar6 = &fStack_30;
      goto LAB_007f1bab;
    }
    if ((float10)0.0 < fVar7) {
      fStack_18 = fStack_1c * fStack_28 + fStack_24 * fStack_30 + fStack_20 * fStack_2c;
      if (fStack_18 < 0.0) {
        fStack_18 = -fStack_18;
      }
      fStack_14 = fStack_1c * fStack_34 + fStack_24 * fStack_3c + fStack_20 * fStack_38;
      if (fStack_14 < 0.0) {
        fStack_14 = -fStack_14;
      }
      fVar1 = fStack_28 * fStack_34 + fStack_30 * fStack_3c + fStack_2c * fStack_38;
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      if (fStack_14 <= fStack_18) {
        if (fStack_14 < fVar1) {
          pfVar4 = &fStack_24;
          pfVar5 = &fStack_3c;
          pfVar6 = &fStack_30;
          goto LAB_007f1bab;
        }
      }
      else if (fStack_18 < fVar1) goto LAB_007f1b9f;
    }
    pfVar4 = &fStack_3c;
    pfVar5 = &fStack_30;
    pfVar6 = &fStack_24;
  }
LAB_007f1bab:
  *pfVar6 = pfVar5[2] * pfVar4[1] - pfVar5[1] * pfVar4[2];
  pfVar6[1] = pfVar4[2] * *pfVar5 - pfVar5[2] * *pfVar4;
  fVar1 = pfVar5[1] * *pfVar4 - pfVar4[1] * *pfVar5;
  pfVar6[2] = fVar1;
  fVar7 = (float10)FUN_007edb90(fVar1 * fVar1 + pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6);
  *pfVar6 = (float)(fVar7 * (float10)*pfVar6);
  fVar1 = pfVar6[1];
  pfVar6[1] = (float)((float10)fVar1 * fVar7);
  fVar2 = pfVar6[2];
  pfVar6[2] = (float)((float10)fVar2 * fVar7);
  *pfVar5 = (float)((float10)pfVar4[2] * (float10)fVar1 * fVar7 -
                   (float10)pfVar4[1] * (float10)fVar2 * fVar7);
  pfVar5[1] = pfVar6[2] * *pfVar4 - pfVar4[2] * *pfVar6;
  fVar1 = pfVar4[1] * *pfVar6 - pfVar6[1] * *pfVar4;
  pfVar5[2] = fVar1;
  fVar7 = (float10)FUN_007edb90(fVar1 * fVar1 + pfVar5[1] * pfVar5[1] + *pfVar5 * *pfVar5);
  *pfVar5 = (float)(fVar7 * (float10)*pfVar5);
  pfVar5[1] = (float)((float10)pfVar5[1] * fVar7);
  pfVar5[2] = (float)((float10)pfVar5[2] * fVar7);
  *param_1 = fStack_3c;
  param_1[1] = fStack_38;
  param_1[2] = fStack_34;
  param_1[4] = fStack_30;
  param_1[5] = fStack_2c;
  param_1[6] = fStack_28;
  param_1[8] = fStack_24;
  param_1[9] = fStack_20;
  param_1[10] = fStack_1c;
  param_1[0xc] = fVar3;
  param_1[0xd] = fStack_8;
  param_1[0xe] = fStack_4;
  param_1[3] = (float)((uint)param_1[3] & 0xfffdffff | 3);
  return;
}

