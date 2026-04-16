/*
 * Decompiled function
 * Entry address: 0x598690
 * Signature: undefined FUN_00598690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 */

uint FUN_00598690(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  undefined1 uStack_86;
  undefined1 uStack_85;
  undefined2 uStack_84;
  undefined1 uStack_82;
  undefined1 uStack_81;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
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
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar5 = *(float **)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14);
  fStack_60 = *pfVar5;
  fStack_5c = pfVar5[1];
  fStack_58 = pfVar5[2];
  fStack_48 = pfVar5[3];
  fStack_50 = pfVar5[4];
  fStack_28 = pfVar5[5];
  uStack_84 = 0x23f0;
  uStack_82 = 0x74;
  uStack_81 = 0x49;
  fStack_80 = 999999.0;
  fStack_7c = 999999.0;
  fStack_78 = -999999.0;
  fStack_74 = -999999.0;
  fStack_70 = -999999.0;
  pfVar5 = &fStack_60;
  iVar7 = 8;
  uVar6 = 0;
  fStack_54 = fStack_60;
  fStack_4c = fStack_58;
  fStack_44 = fStack_50;
  fStack_40 = fStack_58;
  fStack_3c = fStack_48;
  fStack_38 = fStack_5c;
  fStack_34 = fStack_58;
  fStack_30 = fStack_60;
  fStack_2c = fStack_5c;
  fStack_24 = fStack_60;
  fStack_20 = fStack_50;
  fStack_1c = fStack_28;
  fStack_18 = fStack_48;
  fStack_14 = fStack_50;
  fStack_10 = fStack_28;
  fStack_c = fStack_48;
  fStack_8 = fStack_5c;
  fStack_4 = fStack_28;
  do {
    if (*(int *)(param_2 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_2 + 0x14));
    }
    pfVar4 = (float *)FUN_0059c890(&fStack_6c,*(undefined4 *)(param_2 + 0x14),pfVar5);
    *pfVar5 = *pfVar4;
    pfVar5[1] = pfVar4[1];
    pfVar5[2] = pfVar4[2];
    if (*pfVar5 < (float)CONCAT13(uStack_81,CONCAT12(uStack_82,uStack_84))) {
      fVar1 = *pfVar5;
      uStack_84 = SUB42(fVar1,0);
      uStack_82 = (undefined1)((uint)fVar1 >> 0x10);
      uStack_81 = (undefined1)((uint)fVar1 >> 0x18);
    }
    if (pfVar5[1] < fStack_80) {
      fStack_80 = pfVar5[1];
    }
    if (pfVar5[2] < fStack_7c) {
      fStack_7c = pfVar5[2];
    }
    if (fStack_78 < *pfVar5) {
      fStack_78 = *pfVar5;
    }
    if (fStack_74 < pfVar5[1]) {
      fStack_74 = pfVar5[1];
    }
    if (fStack_70 < pfVar5[2]) {
      fStack_70 = pfVar5[2];
    }
    pfVar5 = pfVar5 + 3;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (DAT_00b6f03c == 0) {
    pfVar5 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar5 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_6c = *pfVar5;
  fStack_68 = pfVar5[1];
  fStack_64 = pfVar5[2];
  if (((((fStack_6c < (float)CONCAT13(uStack_81,CONCAT12(uStack_82,uStack_84))) ||
        (fStack_6c < fStack_78 == (fStack_6c == fStack_78))) || (fStack_68 < fStack_80)) ||
      ((fStack_68 < fStack_74 == (fStack_68 == fStack_74) || (fStack_64 < fStack_7c)))) ||
     (uStack_85 = 1, fStack_64 < fStack_70 == (fStack_64 == fStack_70))) {
    uStack_85 = 0;
  }
  iVar7 = FUN_0056e210(0);
  if (*(int *)(iVar7 + 0x14) == 0) {
    pfVar5 = (float *)(iVar7 + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
  }
  fStack_6c = *pfVar5;
  fStack_68 = pfVar5[1];
  fStack_64 = pfVar5[2];
  if (((fStack_6c < (float)CONCAT13(uStack_81,CONCAT12(uStack_82,uStack_84))) ||
      (fStack_6c < fStack_78 == (fStack_6c == fStack_78))) ||
     ((fStack_68 < fStack_80 ||
      (((fStack_68 < fStack_74 == (fStack_68 == fStack_74) || (fStack_64 < fStack_7c)) ||
       (uStack_86 = 1, fStack_64 < fStack_70 == (fStack_64 == fStack_70))))))) {
    uStack_86 = 0;
  }
  iVar7 = FUN_0056e210(1);
  if (iVar7 != 0) {
    iVar7 = FUN_0056e210(1);
    if (*(int *)(iVar7 + 0x14) == 0) {
      pfVar5 = (float *)(iVar7 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
    }
    fVar1 = *pfVar5;
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    if (((((float)CONCAT13(uStack_81,CONCAT12(uStack_82,uStack_84)) <= fVar1) &&
         (fVar1 < fStack_78 != (fVar1 == fStack_78))) &&
        ((fStack_80 <= fVar2 &&
         ((fVar2 < fStack_74 != (fVar2 == fStack_74) && (fStack_7c <= fVar3)))))) &&
       (fVar3 < fStack_70 != (fVar3 == fStack_70))) {
      uVar6 = 1;
    }
  }
  return uVar6 | CONCAT22(uStack_84,CONCAT11(uStack_85,uStack_86)) |
         CONCAT13(uStack_82,CONCAT21(uStack_84,uStack_85));
}

