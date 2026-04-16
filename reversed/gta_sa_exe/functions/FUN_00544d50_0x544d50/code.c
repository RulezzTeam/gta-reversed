/*
 * Decompiled function
 * Entry address: 0x544d50
 * Signature: undefined FUN_00544d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00543890 @ 0x543890 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00506eb0 @ 0x506eb0 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: float10 | float10
 */

undefined2 FUN_00544d50(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  byte bVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  short sVar10;
  int *in_ECX;
  undefined4 extraout_EDX;
  float10 fVar11;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  pfVar5 = param_2;
  iVar2 = in_ECX[0x3f];
  if ((((iVar2 != 0) && (bVar6 = *(byte *)(iVar2 + 0x36) & 7, 1 < bVar6)) && (bVar6 < 5)) &&
     ((*(byte *)(iVar2 + 0x36) & 7) != 3)) {
    param_2 = (float *)0x0;
    FUN_00543890(param_1,pfVar5,&param_2);
  }
  pfVar7 = param_3;
  if ((*(byte *)(in_ECX + 0x10) & 0x10) != 0) {
    fVar3 = (float)in_ECX[0x11] * pfVar5[4] +
            (float)in_ECX[0x12] * pfVar5[5] + (float)in_ECX[0x13] * pfVar5[6];
    if (0.0 <= fVar3) {
      return 0;
    }
    fStack_34 = -(fVar3 * (float)in_ECX[0x23]);
    *param_3 = fStack_34;
    fStack_3c = fStack_34 * pfVar5[4];
    fStack_38 = fStack_34 * pfVar5[5];
    fStack_34 = fStack_34 * pfVar5[6];
    FUN_005429f0(fStack_3c,fStack_38,fStack_34);
    FUN_00506eb0(in_ECX,param_1,*(undefined1 *)(pfVar5 + 8),*(undefined1 *)((int)pfVar5 + 0x23),
                 pfVar5,extraout_EDX,*pfVar7 / (float)in_ECX[0x23],0x3f800000,0,0);
    return 1;
  }
  iVar2 = in_ECX[5];
  fStack_58 = pfVar5[2] - *(float *)(iVar2 + 0x38);
  fStack_5c = pfVar5[1] - *(float *)(iVar2 + 0x34);
  fStack_60 = *pfVar5 - *(float *)(iVar2 + 0x30);
  FUN_00542ce0(&fStack_54,fStack_60,fStack_5c,fStack_58);
  if ((((in_ECX[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) &&
     (*(char *)(pfVar5 + 8) == 'A')) {
    pfVar7 = (float *)(**(code **)(*in_ECX + 0xc4))(auStack_18,&fStack_60);
    fStack_54 = fStack_54 + *pfVar7;
    fStack_50 = fStack_50 + pfVar7[1];
    fStack_4c = fStack_4c + pfVar7[2];
  }
  fStack_48 = pfVar5[4];
  fStack_44 = pfVar5[5];
  fStack_40 = pfVar5[6];
  fVar3 = fStack_44 * fStack_50 + fStack_4c * fStack_40 + fStack_48 * fStack_54;
  if (0.0 <= fVar3) {
    return 0;
  }
  FUN_0059c790(&fStack_3c,in_ECX[5],in_ECX + 0x29);
  if ((*(byte *)(in_ECX + 0x10) & 0x40) != 0) {
    fStack_3c = 0.0;
    fStack_38 = 0.0;
    fStack_34 = 0.0;
  }
  fStack_30 = fStack_60 - fStack_3c;
  fStack_2c = fStack_5c - fStack_38;
  fStack_28 = fStack_58 - fStack_34;
  pfVar8 = (float *)FUN_0059c730(auStack_18,&fStack_30,&fStack_48);
  pfVar7 = param_3;
  bVar6 = *(byte *)((int)in_ECX + 0x36) & 7;
  sVar10 = 0;
  fVar4 = 1.0 / (1.0 / (float)in_ECX[0x23] +
                (pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8) /
                (float)in_ECX[0x24]);
  param_2 = (float *)(DAT_00b7cb5c * 0.008);
  if (bVar6 == 4) {
    fVar1 = 1.3;
    sVar10 = 1;
LAB_00545093:
    param_2 = (float *)(fVar1 * (float)param_2);
  }
  else if ((bVar6 == 2) && ((in_ECX[0x10] & 0x100U) == 0)) {
    if ((in_ECX[0x164] == 9) &&
       ((bVar6 = *(byte *)((int)in_ECX + 0x36) >> 3, bVar6 == 4 || (bVar6 == 5)))) {
      fVar1 = 1.7;
      sVar10 = 3;
    }
    else if (in_ECX[0x164] == 5) {
      fVar1 = 1.5;
      sVar10 = 4;
    }
    else {
      if (-0.3 <= *(float *)(in_ECX[5] + 0x28)) goto LAB_005450a1;
      fVar1 = 1.4;
      sVar10 = 2;
    }
    goto LAB_00545093;
  }
LAB_005450a1:
  uStack_64 = 0x3f800000;
  if (sVar10 == 1) {
    if ((((((uint)in_ECX[7] >> 3 & 1) == 0) && (ABS((float)in_ECX[0x11]) < (float)param_2)) &&
        (ABS((float)in_ECX[0x12]) < (float)param_2)) &&
       (ABS((float)in_ECX[0x13]) < (float)param_2 + (float)param_2)) {
      uStack_64 = 0;
      *param_3 = fVar4 * -0.98 * fVar3;
    }
  }
  else if (sVar10 == 3) {
    if (((ABS((float)in_ECX[0x11]) < (float)param_2) && (ABS((float)in_ECX[0x12]) < (float)param_2))
       && (ABS((float)in_ECX[0x13]) < (float)param_2 + (float)param_2)) {
      uStack_64 = 0;
      fVar3 = fVar4 * -0.95 * fVar3;
      goto LAB_005452bf;
    }
  }
  else if (sVar10 == 2) {
    if (((ABS((float)in_ECX[0x11]) < (float)param_2) && (ABS((float)in_ECX[0x12]) < (float)param_2))
       && (ABS((float)in_ECX[0x13]) < (float)param_2 + (float)param_2)) {
      uStack_64 = 0;
      fVar3 = fVar4 * -0.95 * fVar3;
      goto LAB_005452bf;
    }
  }
  else if (((sVar10 == 4) && (ABS((float)in_ECX[0x11]) < (float)param_2)) &&
          ((ABS((float)in_ECX[0x12]) < (float)param_2 &&
           (ABS((float)in_ECX[0x13]) < (float)param_2 + (float)param_2)))) {
    uStack_64 = 0;
    fVar3 = fVar4 * -0.95 * fVar3;
    goto LAB_005452bf;
  }
  if ((((*(byte *)((int)in_ECX + 0x36) & 7) != 2) || (in_ECX[0x164] != 5)) ||
     ((*(char *)((int)pfVar5 + 0x23) != '+' && (0.5 <= fStack_40)))) {
    fVar1 = (float)in_ECX[0x27];
  }
  else {
    fVar1 = (float)in_ECX[0x27] + (float)in_ECX[0x27];
  }
  fVar3 = -((fVar1 + 1.0) * fVar4 * fVar3);
LAB_005452bf:
  *param_3 = fVar3;
  fStack_4c = *param_3;
  fStack_54 = fStack_48 * fStack_4c;
  fStack_50 = fStack_44 * fStack_4c;
  fStack_4c = fStack_4c * fStack_40;
  if ((*(byte *)(in_ECX + 0x10) & 0xe0) == 0) {
    FUN_004119d0(&fStack_30,&fStack_54,in_ECX[0x23]);
    if ((*(byte *)((int)in_ECX + 0x36) & 7) == 2) {
      if ((((uint)in_ECX[7] >> 0xc & 1) == 0) ||
         ((fVar11 = (float10)FUN_00406da0(), fVar11 <= (float10)0.1 &&
          (((*(byte *)(param_1 + 0x36) & 7) == 1 || ((*(byte *)(param_1 + 0x40) & 4) != 0)))))) {
        pfVar8 = &fStack_24;
        fStack_24 = fStack_30 * 1.2;
        fStack_20 = fStack_2c * 1.2;
        fStack_1c = fStack_28 * 1.2;
      }
      else {
        pfVar8 = &fStack_30;
      }
      FUN_00411a00(pfVar8);
      fStack_54 = fStack_54 * 0.8;
      fStack_50 = fStack_50 * 0.8;
      fStack_4c = fStack_4c * 0.8;
    }
    else {
      FUN_00411a00(&fStack_30);
    }
    FUN_0059c790(&fStack_24,in_ECX[5],in_ECX + 0x29);
    fStack_30 = fStack_60 - fStack_24;
    fStack_2c = fStack_5c - fStack_20;
    fStack_28 = fStack_58 - fStack_1c;
    uVar9 = FUN_0059c730(auStack_c,&fStack_30,&fStack_54,in_ECX[0x24]);
    FUN_004119d0(auStack_18,uVar9);
    FUN_00411a00(auStack_18);
  }
  else {
    FUN_00542b50(fStack_54,fStack_50,fStack_4c,fStack_60,fStack_5c,fStack_58,1);
  }
  FUN_00506eb0(in_ECX,param_1,*(undefined1 *)(pfVar5 + 8),*(undefined1 *)((int)pfVar5 + 0x23),pfVar5
               ,pfVar5 + 4,*pfVar7 / fVar4,uStack_64,0,0);
  return 1;
}

