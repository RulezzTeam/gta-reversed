/*
 * Decompiled function
 * Entry address: 0x5e0820
 * Signature: undefined FUN_005e0820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_006d1dd0 @ 0x6d1dd0 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_0054d920 @ 0x54d920 | (global)
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float10 | float10
 */

undefined4 FUN_005e0820(float param_1,uint param_2,float param_3)

{
  float fVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  int iStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [4];
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  uVar10 = param_2;
  if ((param_2 == 0) && (uVar10 = *(uint *)(in_ECX + 0x58c), uVar10 == 0)) {
    return 0;
  }
  if ((*(byte *)(in_ECX + 0x474) & 1) != 0) {
    return 1;
  }
  param_2 = param_2 & 0xffffff00;
  pfVar7 = (float *)FUN_00535300();
  if (*(int *)(uVar10 + 0x14) == 0) {
    pfVar8 = (float *)(uVar10 + 4);
  }
  else {
    pfVar8 = (float *)(*(int *)(uVar10 + 0x14) + 0x30);
  }
  fStack_48 = *pfVar8;
  fStack_44 = pfVar8[1];
  fStack_40 = pfVar8[2];
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar8 = (float *)(in_ECX + 4);
  }
  else {
    pfVar8 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  fStack_54 = *pfVar8;
  fStack_50 = pfVar8[1];
  fStack_4c = pfVar8[2];
  bVar2 = *(byte *)(in_ECX + 0x1c);
  uStack_3c = 0;
  DAT_00b7cd68 = uVar10;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x10000;
  uStack_38 = 0;
  uStack_34 = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xfffffffe;
  fStack_30 = fStack_54;
  fStack_2c = fStack_50;
  fStack_28 = fStack_4c;
  cVar6 = FUN_006d1dd0();
  iVar4 = (int)param_1;
  if ((cVar6 == '\0') || (*(int *)(uVar10 + 0x590) == 9)) {
    if (param_1 != 0.0) {
      pfVar8 = (float *)FUN_0064e740(auStack_c,uVar10,param_1);
      fStack_54 = *pfVar8;
      fStack_50 = pfVar8[1];
      fStack_4c = pfVar8[2];
      FUN_004241c0(&fStack_54);
      cVar6 = FUN_0054d920();
      if ((cVar6 == '\0') &&
         (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 != '\0'))
      goto LAB_005e0a62;
      if ((*(int *)(uVar10 + 0x590) == 9) && ((iVar4 == 10 || (iVar4 == 0xb)))) {
        uVar9 = 8;
        if (iVar4 == 0xb) {
          uVar9 = 9;
        }
        pfVar8 = (float *)FUN_0064e740(auStack_c,uVar10,uVar9);
        fStack_54 = *pfVar8;
        fStack_50 = pfVar8[1];
        fStack_4c = pfVar8[2];
        FUN_004241c0(&fStack_54);
        cVar6 = FUN_0054d920();
        goto joined_r0x005e0a3c;
      }
    }
  }
  else {
    fStack_54 = fStack_48;
    fStack_50 = fStack_44;
    fStack_4c = fStack_40 + pfVar7[3] + 1.0;
    FUN_004241c0(&fStack_54);
    cVar6 = FUN_0054d920();
joined_r0x005e0a3c:
    if ((cVar6 == '\0') &&
       (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 != '\0')) {
LAB_005e0a62:
      param_2 = CONCAT31(param_2._1_3_,1);
    }
  }
  fVar1 = -pfVar7[2];
  if (-pfVar7[2] < pfVar7[5]) {
    fVar1 = pfVar7[5];
  }
  pfVar8 = *(float **)(uVar10 + 0x14);
  param_1 = ABS(pfVar8[2]) * fVar1 + (*pfVar7 - 0.355);
  if ((iVar4 == 8) || (iVar4 == 9)) {
    param_1 = pfVar7[3] + 0.355;
  }
  if ((char)param_2 != '\0') goto LAB_005e10d6;
  fVar1 = param_1 - ((fStack_30 - fStack_48) * *pfVar8 +
                    (fStack_2c - fStack_44) * pfVar8[1] + (fStack_28 - fStack_40) * pfVar8[2]);
  fStack_14 = fVar1 * pfVar8[1];
  fStack_10 = fVar1 * pfVar8[2];
  fStack_54 = fVar1 * *pfVar8 + fStack_30;
  fStack_50 = fStack_14 + fStack_2c;
  fStack_4c = fStack_10 + fStack_28;
  fStack_24 = fStack_54;
  fStack_20 = fStack_50;
  fStack_1c = fStack_4c;
  FUN_004241c0(&fStack_54);
  cVar6 = FUN_0054d920();
  if ((cVar6 != '\0') || (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 == '\0'))
  {
    fVar3 = pfVar7[1];
    fVar1 = pfVar7[4];
    iStack_5c = 0;
    do {
      pfVar8 = *(float **)(uVar10 + 0x14);
      fVar5 = (float)iStack_5c * (fVar1 - fVar3) * 0.33333334 + fVar3;
      fStack_14 = fVar5 * pfVar8[5];
      fStack_10 = fVar5 * pfVar8[6];
      fStack_4 = param_1 * pfVar8[2];
      fStack_24 = param_1 * *pfVar8 + fStack_48;
      fStack_20 = param_1 * pfVar8[1] + fStack_44;
      fStack_1c = fStack_4 + fStack_40;
      fStack_54 = fStack_24 + fVar5 * pfVar8[4];
      fStack_50 = fStack_20 + fStack_14;
      fStack_4c = fStack_1c + fStack_10;
      if (*(int *)(in_ECX + 0x14) == 0) {
        *(float *)(in_ECX + 4) = fStack_54;
        *(float *)(in_ECX + 8) = fStack_50;
        *(float *)(in_ECX + 0xc) = fStack_4c;
      }
      else {
        *(float *)(*(int *)(in_ECX + 0x14) + 0x30) = fStack_54;
        *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fStack_50;
        *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_4c;
      }
      fStack_30 = fStack_54;
      fStack_2c = fStack_50;
      fStack_28 = fStack_4c;
      cVar6 = FUN_0054d920();
      if ((cVar6 == '\0') &&
         (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 != '\0'))
      goto LAB_005e10d1;
      iStack_5c = iStack_5c + 1;
    } while (iStack_5c < 4);
    iVar4 = *(int *)(uVar10 + 0x14);
    fVar1 = pfVar7[1] - 0.355;
    fStack_14 = fVar1 * *(float *)(iVar4 + 0x14);
    fStack_10 = fVar1 * *(float *)(iVar4 + 0x18);
    fStack_54 = fVar1 * *(float *)(iVar4 + 0x10) + fStack_48;
    fStack_50 = fStack_14 + fStack_44;
    fStack_4c = fStack_10 + fStack_40;
    if (*(int *)(in_ECX + 0x14) == 0) {
      *(float *)(in_ECX + 4) = fStack_54;
      *(float *)(in_ECX + 8) = fStack_50;
      *(float *)(in_ECX + 0xc) = fStack_4c;
    }
    else {
      *(float *)(*(int *)(in_ECX + 0x14) + 0x30) = fStack_54;
      *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fStack_50;
      *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_4c;
    }
    fStack_30 = fStack_54;
    fStack_2c = fStack_50;
    fStack_28 = fStack_4c;
    cVar6 = FUN_0054d920();
    if ((cVar6 != '\0') ||
       (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 == '\0')) {
      iVar4 = *(int *)(uVar10 + 0x14);
      fVar1 = pfVar7[4] + 0.355;
      fStack_14 = fVar1 * *(float *)(iVar4 + 0x14);
      fStack_10 = fVar1 * *(float *)(iVar4 + 0x18);
      fStack_54 = fVar1 * *(float *)(iVar4 + 0x10) + fStack_48;
      fStack_50 = fStack_14 + fStack_44;
      fStack_4c = fStack_10 + fStack_40;
      if (*(int *)(in_ECX + 0x14) == 0) {
        *(float *)(in_ECX + 4) = fStack_54;
        *(float *)(in_ECX + 8) = fStack_50;
        *(float *)(in_ECX + 0xc) = fStack_4c;
      }
      else {
        *(float *)(*(int *)(in_ECX + 0x14) + 0x30) = fStack_54;
        *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fStack_50;
        *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_4c;
      }
      fStack_30 = fStack_54;
      fStack_2c = fStack_50;
      fStack_28 = fStack_4c;
      cVar6 = FUN_0054d920();
      if ((cVar6 != '\0') ||
         (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 == '\0')) {
        pfVar8 = *(float **)(uVar10 + 0x14);
        fVar1 = pfVar7[1];
        fStack_14 = fVar1 * pfVar8[5];
        fStack_10 = fVar1 * pfVar8[6];
        fStack_4 = param_1 * pfVar8[2];
        fStack_24 = fStack_48 - param_1 * *pfVar8;
        fStack_20 = fStack_44 - param_1 * pfVar8[1];
        fStack_1c = fStack_40 - fStack_4;
        fStack_54 = fStack_24 + fVar1 * pfVar8[4];
        fStack_50 = fStack_20 + fStack_14;
        fStack_4c = fStack_1c + fStack_10;
        if (*(int *)(in_ECX + 0x14) == 0) {
          *(float *)(in_ECX + 4) = fStack_54;
          *(float *)(in_ECX + 8) = fStack_50;
          *(float *)(in_ECX + 0xc) = fStack_4c;
        }
        else {
          *(float *)(*(int *)(in_ECX + 0x14) + 0x30) = fStack_54;
          *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fStack_50;
          *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_4c;
        }
        fStack_30 = fStack_54;
        fStack_2c = fStack_50;
        fStack_28 = fStack_4c;
        cVar6 = FUN_0054d920();
        if ((cVar6 != '\0') ||
           (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 == '\0')) {
          pfVar8 = *(float **)(uVar10 + 0x14);
          fVar1 = pfVar7[4];
          fStack_14 = fVar1 * pfVar8[5];
          fStack_10 = fVar1 * pfVar8[6];
          fStack_4 = param_1 * pfVar8[2];
          fStack_24 = fStack_48 - param_1 * *pfVar8;
          fStack_20 = fStack_44 - param_1 * pfVar8[1];
          fStack_1c = fStack_40 - fStack_4;
          fStack_54 = fStack_24 + fVar1 * pfVar8[4];
          fStack_50 = fStack_20 + fStack_14;
          fStack_4c = fStack_1c + fStack_10;
          if (*(int *)(in_ECX + 0x14) == 0) {
            *(float *)(in_ECX + 4) = fStack_54;
            *(float *)(in_ECX + 8) = fStack_50;
            *(float *)(in_ECX + 0xc) = fStack_4c;
          }
          else {
            *(float *)(*(int *)(in_ECX + 0x14) + 0x30) = fStack_54;
            *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fStack_50;
            *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_4c;
          }
          fStack_30 = fStack_54;
          fStack_2c = fStack_50;
          fStack_28 = fStack_4c;
          cVar6 = FUN_0054d920();
          if ((cVar6 != '\0') ||
             (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 == '\0')) {
            if (*(int *)(uVar10 + 0x590) != 0) goto LAB_005e10d6;
            iVar4 = *(int *)(uVar10 + 0x14);
            fVar1 = pfVar7[5];
            fStack_14 = fVar1 * *(float *)(iVar4 + 0x24);
            fStack_10 = fVar1 * *(float *)(iVar4 + 0x28);
            fStack_54 = fVar1 * *(float *)(iVar4 + 0x20) + fStack_48;
            fStack_50 = fStack_14 + fStack_44;
            fStack_28 = fStack_10 + fStack_40;
            fStack_4c = fStack_28 + 1.0;
            if (*(int *)(in_ECX + 0x14) == 0) {
              *(float *)(in_ECX + 4) = fStack_54;
              *(float *)(in_ECX + 8) = fStack_50;
              *(float *)(in_ECX + 0xc) = fStack_4c;
            }
            else {
              *(float *)(*(int *)(in_ECX + 0x14) + 0x30) = fStack_54;
              *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fStack_50;
              *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_4c;
            }
            fStack_30 = fStack_54;
            fStack_2c = fStack_50;
            cVar6 = FUN_0054d920();
            if ((cVar6 != '\0') ||
               (cVar6 = FUN_0056a490(&fStack_48,&fStack_54,1,0,0,1,0,0,0), cVar6 == '\0'))
            goto LAB_005e10d6;
          }
        }
      }
    }
  }
LAB_005e10d1:
  param_2 = CONCAT31(param_2._1_3_,1);
LAB_005e10d6:
  DAT_00b7cd68 = 0;
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffeffff;
  *(uint *)(in_ECX + 0x1c) =
       *(uint *)(in_ECX + 0x1c) ^ ((uint)(bVar2 & 1) ^ *(uint *)(in_ECX + 0x1c)) & 1;
  if ((char)param_2 != '\0') {
    *(undefined4 *)(in_ECX + 0x44) = uStack_3c;
    *(undefined4 *)(in_ECX + 0x48) = uStack_38;
    *(uint *)(in_ECX + 0x474) = *(uint *)(in_ECX + 0x474) | 1;
    *(undefined4 *)(in_ECX + 0x4c) = uStack_34;
    *(undefined4 *)(in_ECX + 0x50) = uStack_3c;
    *(undefined4 *)(in_ECX + 0x54) = uStack_38;
    *(undefined4 *)(in_ECX + 0x58) = uStack_34;
    if ((*(int *)(uVar10 + 0x590) != 9) || (param_3._0_1_ != '\0')) {
      *(undefined4 *)(uVar10 + 0x44) = uStack_3c;
      *(undefined4 *)(uVar10 + 0x48) = uStack_38;
      *(undefined4 *)(uVar10 + 0x4c) = uStack_34;
      *(undefined4 *)(uVar10 + 0x50) = uStack_3c;
      *(undefined4 *)(uVar10 + 0x54) = uStack_38;
      *(float *)(uVar10 + 0x4c) = *(float *)(uVar10 + 0x4c) - 0.05;
      *(undefined4 *)(uVar10 + 0x58) = uStack_34;
    }
    return 1;
  }
  if (param_3._0_1_ == '\0') {
    return 0;
  }
  FUN_0044f460(&param_2,fStack_48,fStack_44,fStack_40,1,0x497423fe,0,0,0,0,0);
  FUN_0044f460(&param_1,fStack_48,fStack_44,fStack_40,0,0x497423fe,0,0,0,0,0);
  bVar11 = (short)param_2 == -1;
  if (!bVar11) {
    pfVar7 = (float *)FUN_00420a10(auStack_c);
    fStack_54 = *pfVar7;
    fStack_50 = pfVar7[1];
    fStack_4c = pfVar7[2];
  }
  if (SUB42(param_1,0) == -1) {
    if (bVar11) {
      return 0;
    }
  }
  else {
    pfVar7 = &fStack_48;
    uVar9 = FUN_00420a10(auStack_c);
    pfVar7 = (float *)FUN_0040fe60(auStack_18,uVar9,pfVar7);
    if (SQRT(pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7) <
        SQRT((fStack_54 - fStack_48) * (fStack_54 - fStack_48) +
             (fStack_50 - fStack_44) * (fStack_50 - fStack_44))) {
      pfVar7 = (float *)FUN_00420a10(auStack_c);
      fStack_54 = *pfVar7;
      fStack_50 = pfVar7[1];
      fStack_4c = pfVar7[2];
    }
  }
  FUN_00616920(&fStack_54);
  FUN_004241c0(&fStack_54);
  iVar4 = *(int *)(uVar10 + 0x14);
  if (iVar4 == 0) {
    param_3 = *(float *)(uVar10 + 0x10);
  }
  else {
    fVar12 = (float10)fpatan(-(float10)*(float *)(iVar4 + 0x10),(float10)*(float *)(iVar4 + 0x14));
    param_3 = (float)fVar12;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(float *)(in_ECX + 0x10) = param_3;
  }
  else {
    FUN_0059b020(param_3);
  }
  *(uint *)(in_ECX + 0x474) = *(uint *)(in_ECX + 0x474) | 1;
  *(undefined4 *)(in_ECX + 0x44) = uStack_3c;
  *(undefined4 *)(in_ECX + 0x48) = uStack_38;
  *(undefined4 *)(in_ECX + 0x4c) = uStack_34;
  *(undefined4 *)(in_ECX + 0x50) = uStack_3c;
  *(undefined4 *)(in_ECX + 0x54) = uStack_38;
  *(undefined4 *)(in_ECX + 0x58) = uStack_34;
  *(undefined4 *)(uVar10 + 0x50) = uStack_3c;
  *(undefined4 *)(uVar10 + 0x54) = uStack_38;
  *(undefined4 *)(uVar10 + 0x58) = uStack_34;
  *(undefined4 *)(uVar10 + 0x44) = uStack_3c;
  *(undefined4 *)(uVar10 + 0x48) = uStack_38;
  *(undefined4 *)(uVar10 + 0x4c) = uStack_34;
  *(float *)(uVar10 + 0x4c) = *(float *)(uVar10 + 0x4c) + 0.02;
  return 1;
}

