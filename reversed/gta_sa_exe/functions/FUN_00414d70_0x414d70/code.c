/*
 * Decompiled function
 * Entry address: 0x414d70
 * Signature: undefined FUN_00414d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

uint FUN_00414d70(float *param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 in_EAX;
  uint uVar7;
  float *pfVar8;
  undefined2 extraout_var;
  float fVar9;
  undefined2 uVar10;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [12];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  pfVar6 = param_4;
  uVar7 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_4 + 9));
  if (*(char *)(param_4 + 9) == '\0') goto LAB_0041518e;
  fStack_44 = param_4[3] - *param_4;
  fStack_20 = *param_1;
  fStack_1c = param_1[1];
  fStack_18 = param_1[2];
  fStack_40 = param_4[4] - param_4[1];
  fStack_10 = *param_1;
  fStack_c = param_1[1];
  fStack_3c = param_4[5] - param_4[2];
  fStack_8 = param_1[2];
  fStack_38 = param_4[6] - *param_4;
  fStack_34 = param_4[7] - param_4[1];
  fStack_30 = param_4[8] - param_4[2];
  pfVar8 = (float *)FUN_0059c730(auStack_2c,&fStack_38,&fStack_44);
  fVar1 = *pfVar8;
  fVar2 = pfVar8[1];
  fVar3 = pfVar8[2];
  FUN_0059c910();
  fVar4 = fVar1 * *param_4 + fVar2 * param_4[1] + fVar3 * param_4[2];
  fVar9 = fVar1;
  if (fVar1 < 0.0) {
    fVar9 = -fVar1;
  }
  fVar5 = fVar2;
  if (fVar2 < 0.0) {
    fVar5 = -fVar2;
  }
  if (fVar9 <= fVar5) {
LAB_00414ecd:
    fVar9 = fVar2;
    if (fVar2 < 0.0) {
      fVar9 = -fVar2;
    }
    fVar5 = fVar3;
    if (fVar3 < 0.0) {
      fVar5 = -fVar3;
    }
    if (fVar9 <= fVar5) {
      fVar9 = 5.60519e-45;
      if (fVar3 <= 0.0) {
        fVar9 = 7.00649e-45;
      }
    }
    else if (fVar2 <= 0.0) {
      fVar9 = 4.2039e-45;
    }
    else {
      fVar9 = 2.8026e-45;
    }
  }
  else {
    fVar9 = fVar1;
    if (fVar1 < 0.0) {
      fVar9 = -fVar1;
    }
    fVar5 = fVar3;
    if (fVar3 < 0.0) {
      fVar5 = -fVar3;
    }
    if (fVar9 <= fVar5) goto LAB_00414ecd;
    if (fVar1 <= 0.0) {
      fVar9 = 1.4013e-45;
    }
    else {
      fVar9 = 0.0;
    }
  }
  fStack_58 = fStack_1c * fVar2;
  fStack_54 = fStack_20 * fVar1;
  fVar5 = ((fStack_54 + fStack_58 + fStack_18 * fVar3) - fVar4) *
          ((fVar3 * param_2 + fStack_10 * fVar1 + fStack_c * fVar2) - fVar4);
  uVar7 = CONCAT22(extraout_var,
                   (ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 |
                   (ushort)(fVar5 == 0.0) << 0xe);
  if (fVar5 < 0.0 == (fVar5 == 0.0)) goto LAB_0041518b;
  fVar1 = (((fVar4 - fStack_54) - fStack_58) - fStack_18 * fVar3) /
          ((fStack_10 - fStack_20) * fVar1 +
          (fStack_c - fStack_1c) * fVar2 + (param_2 - fStack_18) * fVar3);
  fStack_20 = (fStack_10 - fStack_20) * fVar1 + fStack_20;
  fStack_1c = (fStack_c - fStack_1c) * fVar1 + fStack_1c;
  fStack_18 = (param_2 - fStack_18) * fVar1 + fStack_18;
  fVar2 = fVar1;
  fVar3 = fVar1;
  switch(fVar9) {
  case 0.0:
    fStack_5c = param_4[4];
    fVar1 = param_4[1];
    fStack_54 = param_4[5];
    fStack_64 = param_4[8];
    fVar9 = fStack_18;
    fVar2 = param_4[2];
    fVar3 = param_4[7];
    fStack_60 = fStack_18;
    fStack_58 = fStack_1c;
    break;
  case 1.4013e-45:
    fVar1 = param_4[1];
    fStack_64 = param_4[5];
    fStack_5c = param_4[7];
    fStack_54 = param_4[8];
    fVar9 = fStack_18;
    fVar2 = param_4[2];
    fVar3 = param_4[4];
    fStack_60 = fStack_18;
    fStack_58 = fStack_1c;
    break;
  case 2.8026e-45:
    fStack_5c = param_4[5];
    fVar1 = param_4[2];
    fStack_54 = param_4[3];
    fStack_64 = param_4[6];
    fVar9 = fStack_20;
    fVar2 = *param_4;
    fVar3 = param_4[8];
    fStack_60 = fStack_20;
    fStack_58 = fStack_18;
    break;
  case 4.2039e-45:
    fVar1 = param_4[2];
    fStack_64 = param_4[3];
    fStack_5c = param_4[8];
    fStack_54 = param_4[6];
    fVar9 = fStack_20;
    fVar2 = *param_4;
    fVar3 = param_4[5];
    fStack_60 = fStack_20;
    fStack_58 = fStack_18;
    break;
  case 5.60519e-45:
    fStack_5c = param_4[3];
    fStack_54 = param_4[4];
    fStack_64 = param_4[7];
    param_4 = (float *)param_4[6];
    goto LAB_00415139;
  case 7.00649e-45:
    fStack_64 = param_4[4];
    fStack_5c = param_4[6];
    fStack_54 = param_4[7];
    param_4 = (float *)param_4[3];
LAB_00415139:
    fVar1 = *pfVar6;
    fVar9 = fStack_1c;
    fVar2 = pfVar6[1];
    fVar3 = (float)param_4;
    fStack_60 = fStack_1c;
    fStack_58 = fStack_20;
  }
  param_4 = (float *)fVar3;
  fVar3 = ((float)param_4 - fVar1) * (fStack_60 - fVar2) - (fStack_64 - fVar2) * (fStack_58 - fVar1)
  ;
  uVar10 = (undefined2)((uint)fVar9 >> 0x10);
  uVar7 = CONCAT22(uVar10,(ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                          (ushort)(fVar3 == 0.0) << 0xe);
  if (fVar3 >= 0.0) {
    fVar1 = (fStack_5c - fVar1) * (fStack_60 - fVar2) - (fStack_54 - fVar2) * (fStack_58 - fVar1);
    uVar7 = CONCAT22(uVar10,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) {
      fVar1 = (fStack_5c - (float)param_4) * (fStack_60 - fStack_64) -
              (fStack_54 - fStack_64) * (fStack_58 - (float)param_4);
      uVar7 = CONCAT22(uVar10,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                              (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 >= 0.0) {
        *param_3 = fStack_20;
        param_3[1] = fStack_1c;
        param_3[2] = fStack_18;
        return CONCAT31((int3)((uint)fStack_1c >> 8),1);
      }
    }
  }
LAB_0041518b:
  *(undefined1 *)(pfVar6 + 9) = 0;
LAB_0041518e:
  return uVar7 & 0xffffff00;
}

