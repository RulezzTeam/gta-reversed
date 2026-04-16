/*
 * Decompiled function
 * Entry address: 0x6504c0
 * Signature: undefined FUN_006504c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint FUN_006504c0(int param_1,int param_2,float *param_3)

{
  short sVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  uint uVar7;
  float fStack_88;
  float fStack_84;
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
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  fStack_60 = 0.0;
  uVar7 = (&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)];
  uStack_2c = 0;
  fStack_58 = 0.0;
  fStack_24 = 0.0;
  fStack_5c = 0.0;
  uStack_48 = 0;
  uStack_28 = 0;
  if ((*(int *)(param_1 + 0x590) == 9) ||
     ((*(uint *)(*(int *)(param_1 + 900) + 0xcc) >> 9 & 1) != 0)) {
    if ((param_2 == 0xb) || (param_2 == 9)) {
      iVar2 = *(int *)(uVar7 + 0x5c);
      fStack_7c = *(float *)(iVar2 + 0x3c);
      fStack_78 = *(float *)(iVar2 + 0x40);
      fStack_74 = *(float *)(iVar2 + 0x44);
    }
    else {
      pfVar6 = *(float **)(uVar7 + 0x5c);
      if (*(int *)(uVar7 + 0x3c) != 5) {
        pfVar6 = pfVar6 + 0xc;
      }
      fStack_7c = *pfVar6;
      fStack_78 = pfVar6[1];
      fStack_74 = pfVar6[2];
    }
    if ((param_2 == 10) || (param_2 == 0xb)) goto LAB_0065062a;
    goto LAB_00650634;
  }
  switch(param_2) {
  case 8:
    pfVar6 = *(float **)(uVar7 + 0x5c);
    if (*(int *)(uVar7 + 0x3c) != 5) {
      pfVar6 = pfVar6 + 0xc;
    }
    fStack_7c = *pfVar6;
    fStack_78 = pfVar6[1];
    fStack_74 = pfVar6[2];
    break;
  case 9:
    iVar2 = *(int *)(uVar7 + 0x5c);
    fStack_7c = *(float *)(iVar2 + 0x3c);
    fStack_78 = *(float *)(iVar2 + 0x40);
    fStack_74 = *(float *)(iVar2 + 0x44);
    break;
  case 10:
    pfVar6 = *(float **)(uVar7 + 0x5c);
    if (*(int *)(uVar7 + 0x3c) != 5) {
      pfVar6 = pfVar6 + 0xc;
    }
    fStack_7c = *pfVar6;
    fStack_78 = pfVar6[1];
    fStack_74 = pfVar6[2];
    goto LAB_0065062a;
  case 0xb:
    iVar2 = *(int *)(uVar7 + 0x5c);
    fStack_7c = *(float *)(iVar2 + 0x3c);
    fStack_78 = *(float *)(iVar2 + 0x40);
    fStack_74 = *(float *)(iVar2 + 0x44);
LAB_0065062a:
    fStack_7c = -fStack_7c;
    break;
  default:
    goto switchD_0065054a_default;
  }
LAB_00650634:
  pfVar6 = (float *)FUN_0059c890(auStack_44,*(undefined4 *)(param_1 + 0x14),&fStack_7c);
  fStack_54 = *pfVar6;
  fStack_50 = pfVar6[1];
  fStack_4c = pfVar6[2];
  pfVar6 = (float *)FUN_0064e740(auStack_44,param_1,param_2);
  fStack_88 = *pfVar6;
  fStack_84 = pfVar6[1];
  fStack_80 = pfVar6[2];
  if (param_3 != (float *)0x0) {
    fStack_38 = *param_3;
    fStack_34 = param_3[1];
    fStack_30 = param_3[2];
    if ((param_2 == 8) || (param_2 == 9)) {
      fStack_38 = -fStack_38;
    }
    pfVar6 = (float *)FUN_0059c790(auStack_44,*(undefined4 *)(param_1 + 0x14),&fStack_38);
    fStack_68 = pfVar6[1];
    fStack_64 = pfVar6[2];
    fStack_88 = *pfVar6 + fStack_88;
    fStack_84 = fStack_68 + fStack_84;
    fStack_80 = fStack_64 + fStack_80;
  }
  if (*(float *)(*(int *)(param_1 + 0x14) + 0x28) < 0.0) {
    fStack_4c = fStack_4c + 0.5;
    fStack_80 = fStack_80 + 0.5;
  }
  fStack_6c = fStack_88 - fStack_54;
  fVar3 = fStack_84 - fStack_50;
  if (*(int *)(param_1 + 0x590) == 9) {
    fStack_58 = fStack_80 + 0.2;
    fStack_60 = fStack_88;
    fStack_80 = fStack_58 + 0.35;
    fStack_5c = fStack_84;
  }
  else {
    fVar4 = SQRT(fStack_6c * fStack_6c + fVar3 * fVar3);
    fVar4 = (fVar4 + 0.35) / fVar4;
    fStack_40 = fVar3 * fVar4;
    fStack_3c = fVar4 * 0.0;
    fStack_6c = fStack_6c * fVar4 + fStack_54;
    fStack_5c = fStack_40 + fStack_50;
    fStack_64 = fStack_3c + fStack_4c;
    fStack_58 = fStack_80;
    fStack_68 = fStack_5c;
    fStack_60 = fStack_6c;
  }
  uVar7 = FUN_0056a490(&fStack_54,&fStack_60,1,0,0,1,0,0,0);
  if ((char)uVar7 != '\0') {
    fStack_70 = (float)CONCAT31(fStack_70._1_3_,1);
    if (*(int *)(param_1 + 0x590) == 6) {
      fStack_70 = (float)((uint)fStack_70._1_3_ << 8);
    }
    uVar7 = FUN_00569e20(fStack_88,fStack_84,fStack_80,0x3eb33333,param_1,fStack_70,1,0,1,0,0);
    if ((uVar7 == 0) ||
       (((*(short *)(uVar7 + 0x22) == 0x260 && (*(short *)(param_1 + 0x22) == 0x241)) ||
        (uVar7 == *(uint *)(param_1 + 0xfc))))) {
      cVar5 = FUN_005674e0(&fStack_88,0x447a0000,&uStack_2c,&uStack_48,1,0,0,1,0,0,0);
      fStack_70 = fStack_24;
      if (cVar5 != '\0') {
        if (fStack_80 < fStack_24) {
          fVar3 = fStack_80 + 0.6;
          uVar7 = (uint)(ushort)((ushort)(fVar3 < fStack_24) << 8 |
                                 (ushort)(NAN(fVar3) || NAN(fStack_24)) << 10 |
                                (ushort)(fVar3 == fStack_24) << 0xe);
          if (fVar3 >= fStack_24 && (fVar3 == fStack_24) == 0) goto switchD_0065054a_default;
        }
      }
      if (((*(int *)(param_1 + 0x590) == 5) || (sVar1 = *(short *)(param_1 + 0x22), sVar1 == 0x1cc))
         || ((sVar1 == 0x21b || ((sVar1 == 0x1bf || (sVar1 == 0x1a1)))))) {
        fStack_24 = fStack_24 - 1.0;
      }
      else {
        uVar7 = FUN_005674e0(&fStack_88,0xc47a0000,&uStack_2c,&uStack_48,1,0,0,1,0,0,0);
        if ((char)uVar7 == '\0') goto switchD_0065054a_default;
      }
      uVar7 = (uint)(ushort)((ushort)(fStack_70 < 0.0) << 8 | (ushort)NAN(fStack_70) << 10 |
                            (ushort)(fStack_70 == 0.0) << 0xe);
      if ((fStack_70 != 0.0) &&
         (uVar7 = (uint)(ushort)((ushort)(fStack_70 < fStack_24) << 8 |
                                 (ushort)(NAN(fStack_70) || NAN(fStack_24)) << 10 |
                                (ushort)(fStack_70 == fStack_24) << 0xe), fStack_70 < fStack_24)) {
        return uVar7;
      }
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
switchD_0065054a_default:
  return uVar7 & 0xffffff00;
}

