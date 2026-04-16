/*
 * Decompiled function
 * Entry address: 0x6e8780
 * Signature: undefined FUN_006e8780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e7680 @ 0x6e7680 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006e6ef0 @ 0x6e6ef0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e8780(int param_1,int param_2,float param_3,float param_4,float param_5,
                 undefined4 param_6,int param_7,int param_8,float param_9,float param_10,
                 float param_11,undefined4 param_12,int param_13,int param_14,float param_15,
                 float param_16,float param_17,undefined4 param_18,int param_19,undefined4 param_20,
                 undefined4 param_21,int param_22)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  float *pfVar8;
  uint uVar9;
  short sVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  float10 fVar16;
  undefined8 uVar17;
  float fStack_9c;
  float fStack_98;
  int iStack_94;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  int iStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  int iStack_4c;
  float fStack_48;
  int iStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 auStack_10 [4];
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  DAT_00c1f960 = 0;
  FUN_006e7680();
  fStack_58 = 1.0 / (float)param_22;
  if (param_1 == param_13) {
    fStack_60 = param_9 - param_3;
    iStack_4c = param_7 - param_1;
    iStack_78 = param_1;
    fStack_40 = param_10 - param_4;
    fStack_38 = param_11 - param_5;
    fStack_34 = param_3;
  }
  else {
    fStack_60 = param_3 - param_9;
    iStack_4c = param_1 - param_7;
    iStack_78 = param_7;
    fStack_40 = param_4 - param_10;
    fStack_38 = param_5 - param_11;
    param_4 = param_10;
    param_5 = param_11;
    param_2 = param_8;
    fStack_34 = param_9;
  }
  fStack_38 = fStack_38 * fStack_58;
  fStack_3c = (param_15 - fStack_34) * fStack_58;
  fStack_40 = fStack_40 * fStack_58;
  iStack_4c = iStack_4c / param_22;
  fStack_50 = (param_16 - param_4) * fStack_58;
  fStack_60 = fStack_60 * fStack_58;
  iStack_44 = (param_14 - param_2) / param_22;
  fStack_58 = (param_17 - param_5) * fStack_58;
  fStack_54 = param_5;
  fStack_48 = param_4;
  if (param_19 == 0) {
    fStack_98 = (float)iStack_78 * 0.08 + _DAT_00c21184;
    fVar1 = (float)param_2 * 0.08 + _DAT_00c21180;
  }
  else {
    if (param_19 != 1) goto LAB_006e89d7;
    fStack_98 = (float)iStack_78 * 0.04 + _DAT_00c2117c;
    fVar1 = (float)param_2 * 0.04 + _DAT_00c21178;
  }
  fVar16 = (float10)FUN_008219f0((double)fStack_98);
  fStack_98 = (float)((float10)fStack_98 - fVar16);
  fVar16 = (float10)FUN_008219f0((double)fVar1);
  fStack_9c = (float)((float10)fVar1 - fVar16);
LAB_006e89d7:
  if (DAT_00b6f03c == 0) {
    pfVar8 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar8 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_c = *pfVar8;
  fStack_8 = pfVar8[1];
  fStack_4 = pfVar8[2];
  iStack_74 = 0;
  if (-1 < param_22) {
    uVar17 = CONCAT44(unaff_EBX,unaff_EBP);
    iStack_84 = 0;
    iStack_5c = param_22;
    iVar11 = DAT_00c1f960;
    iVar13 = DAT_00c4b954;
    iVar15 = DAT_00c4b950;
    iStack_94 = param_2;
    do {
      iStack_7c = 0;
      if (-1 < iStack_5c) {
        fStack_28 = (float)iStack_74;
        iStack_88 = 0;
        iStack_80 = iStack_78;
        fStack_30 = fStack_3c * fStack_28;
        fStack_2c = fStack_50 * fStack_28;
        fStack_28 = fStack_28 * fStack_58;
        fStack_68 = (float)iStack_94;
        do {
          fVar1 = (float)iStack_7c;
          fStack_6c = fStack_60 * fVar1 + fStack_30 + fStack_34;
          fStack_20 = fVar1 * fStack_38 + fStack_28 + fStack_54;
          fVar2 = (float)iStack_80;
          fStack_1c = fStack_c - fVar2;
          fStack_18 = fStack_8 - fStack_68;
          fStack_64 = SQRT(fStack_1c * fStack_1c + fStack_18 * fStack_18) / (float)_DAT_008d37d0;
          if (fStack_64 <= 1.0) {
            fVar3 = 1.0;
            if (0.75 < fStack_64) {
              fVar3 = (1.0 - fStack_64) * 4.0;
            }
          }
          else {
            fVar3 = 0.0;
          }
          if (param_19 == 0) {
            FUN_006e6ef0(iStack_80,iStack_94,fVar3 * (fStack_40 * fVar1 + fStack_2c + fStack_48),
                         fStack_20 * fVar3,&fStack_6c,&uStack_24,auStack_10,&DAT_00c278d4,uVar17);
            iVar15 = DAT_00c4b950;
            uStack_24 = 0x3f13b646;
            (&DAT_00c4d974)[DAT_00c4b950 * 9] = (float)iStack_88 * 0.08 + fStack_98;
            (&DAT_00c4d978)[iVar15 * 9] = (float)iStack_84 * 0.08 + fStack_9c;
            (&DAT_00c4d958)[iVar15 * 9] = fVar2;
            (&DAT_00c4d95c)[iVar15 * 9] = fStack_68;
            (&DAT_00c4d960)[iVar15 * 9] = fStack_6c;
            bVar5 = FUN_00821b40();
            bVar6 = FUN_00821b40();
            bVar7 = FUN_00821b40();
            uVar9 = DAT_008d3808 << 8;
            (&DAT_00c20968)[DAT_00c1f960] = bVar5;
            (&DAT_00c20168)[DAT_00c1f960] = bVar6;
            (&DAT_00c1f968)[DAT_00c1f960] = bVar7;
            iVar11 = DAT_00c1f960 + 1;
            (&DAT_00c4d970)[iVar15 * 9] = ((uVar9 | bVar5) << 8 | (uint)bVar6) << 8 | (uint)bVar7;
            iVar13 = DAT_00c4b954;
            DAT_00c1f960 = iVar11;
          }
          else if (param_19 == 1) {
            bVar5 = (&DAT_00c20968)[iVar11];
            uVar9 = DAT_008d380c << 8;
            bVar6 = (&DAT_00c20168)[iVar11];
            (&DAT_00c4d974)[iVar15 * 9] = (float)iStack_88 * 0.04 + fStack_98;
            bVar7 = (&DAT_00c1f968)[iVar11];
            iVar11 = iVar11 + 1;
            DAT_00c1f960 = iVar11;
            (&DAT_00c4d978)[iVar15 * 9] = (float)iStack_84 * 0.04 + fStack_9c;
            (&DAT_00c4d970)[iVar15 * 9] = ((bVar5 | uVar9) << 8 | (uint)bVar6) << 8 | (uint)bVar7;
          }
          else if (param_19 == 2) {
            (&DAT_00c4d974)[iVar15 * 9] = (float)iStack_88 * _DAT_008d3834 + _DAT_00c21174;
            (&DAT_00c4d978)[iVar15 * 9] = (float)iStack_84 * _DAT_008d3834 + _DAT_00c21170;
            (&DAT_00c4d958)[iVar15 * 9] = fVar2;
            (&DAT_00c4d95c)[iVar15 * 9] = fStack_68;
            (&DAT_00c4d960)[iVar15 * 9] = fStack_6c + 0.1;
            uVar9 = FUN_00821b40();
            uVar9 = uVar9 & 0xff;
            (&DAT_00c4d970)[iVar15 * 9] = ((uVar9 | 0xffffff00) << 8 | uVar9) << 8 | uVar9;
          }
          if ((iStack_74 != 0) && (iStack_7c != 0)) {
            sVar14 = (short)iVar15;
            (&DAT_00c4b958)[iVar13] = sVar14;
            (&DAT_00c4b95a)[iVar13] = sVar14 + -1;
            sVar4 = ((short)iStack_74 - (short)param_22) + sVar14;
            sVar10 = sVar4 + -3;
            (&DAT_00c4b95c)[iVar13] = sVar10;
            iVar12 = iVar13 + 3;
            (&DAT_00c4b958)[iVar12] = sVar14;
            (&DAT_00c4b95a)[iVar12] = sVar4 + -2;
            (&DAT_00c4b95c)[iVar12] = sVar10;
            iVar13 = iVar13 + 6;
            DAT_00c4b954 = iVar13;
          }
          iStack_88 = iStack_88 + iStack_4c;
          iStack_80 = iStack_80 + iStack_4c;
          iVar15 = iVar15 + 1;
          iStack_7c = iStack_7c + 1;
          DAT_00c4b950 = iVar15;
        } while (iStack_7c <= iStack_5c);
      }
      if (iStack_74 != 0) {
        (&DAT_00c4b958)[iVar13] = (short)iVar15 + -1;
        sVar4 = ((short)iStack_74 - (short)param_22) + (short)iVar15;
        (&DAT_00c4b95a)[iVar13] = sVar4 + -2;
        (&DAT_00c4b95c)[iVar13] = sVar4 + -3;
        iVar13 = iVar13 + 3;
        DAT_00c4b954 = iVar13;
      }
      iStack_84 = iStack_84 + iStack_44;
      iStack_94 = iStack_94 + iStack_44;
      iStack_74 = iStack_74 + 1;
      iStack_5c = iStack_5c + -1;
    } while (iStack_74 <= param_22);
  }
  return;
}

