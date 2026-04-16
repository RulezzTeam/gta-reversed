/*
 * Decompiled function
 * Entry address: 0x6e91d0
 * Signature: undefined FUN_006e91d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e7680 @ 0x6e7680 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_006e6ef0 @ 0x6e6ef0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e91d0(int param_1,int param_2,int param_3,int param_4,float param_5,float param_6,
                 float param_7,undefined4 param_8,float param_9,float param_10,float param_11,
                 undefined4 param_12,float param_13,float param_14,float param_15,
                 undefined4 param_16,float param_17,float param_18,float param_19,
                 undefined4 param_20,int param_21,undefined4 param_22,undefined4 param_23,
                 int param_24,int param_25)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  short sVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  float10 fVar20;
  float fStack_bc;
  float fStack_b8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_8c;
  float fStack_88;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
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
  int iStack_44;
  float fStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  int iStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined1 auStack_4 [4];
  
  DAT_00c1f960 = 0;
  FUN_006e7680();
  fVar1 = 1.0 / (float)param_24;
  iStack_3c = (param_2 - param_1) / param_24;
  fVar2 = 1.0 / (float)param_25;
  iStack_78 = (param_4 - param_3) / param_25;
  fStack_30 = param_7;
  fStack_28 = (param_9 - param_5) * fVar1;
  fStack_6c = (param_13 - param_5) * fVar2;
  fStack_38 = (param_10 - param_6) * fVar1;
  fStack_58 = param_6;
  iStack_2c = (param_1 - param_2) / param_24;
  iStack_70 = (param_1 - param_2) % param_24;
  fStack_60 = (param_14 - param_6) * fVar2;
  fStack_24 = (param_11 - param_7) * fVar1;
  fStack_50 = (param_15 - param_7) * fVar2;
  iVar13 = (param_3 - param_4) / param_25;
  fStack_20 = (param_13 - param_17) * fVar1;
  fStack_48 = (param_9 - param_17) * fVar2;
  fStack_64 = param_18;
  fStack_4c = param_19;
  fStack_68 = (param_14 - param_18) * fVar1;
  fStack_40 = (param_10 - param_18) * fVar2;
  fStack_54 = (param_15 - param_19) * fVar1;
  fStack_5c = (param_11 - param_19) * fVar2;
  if (param_21 == 0) {
    fStack_bc = (float)param_1 * 0.08 + _DAT_00c21184;
    fVar3 = (float)param_3 * 0.08 + _DAT_00c21180;
  }
  else {
    if (param_21 != 1) goto LAB_006e945f;
    fStack_bc = (float)param_1 * 0.04 + _DAT_00c2117c;
    fVar3 = (float)param_3 * 0.04 + _DAT_00c21178;
  }
  fVar20 = (float10)FUN_008219f0((double)fStack_bc);
  fStack_bc = (float)((float10)fStack_bc - fVar20);
  fVar20 = (float10)FUN_008219f0((double)fVar3);
  fStack_b8 = (float)((float10)fVar3 - fVar20);
LAB_006e945f:
  if (DAT_00b6f03c == 0) {
    pfVar14 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar14 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_10 = *pfVar14;
  fStack_c = pfVar14[1];
  fStack_8 = pfVar14[2];
  iStack_a0 = 0;
  if (-1 < param_25) {
    iVar15 = -iVar13;
    iStack_8c = iVar13 * param_25 + param_4;
    iStack_9c = 0;
    iStack_7c = param_25;
    iVar16 = DAT_00c1f960;
    iVar17 = DAT_00c4b954;
    iVar13 = DAT_00c4b950;
    iStack_70 = iVar15;
    do {
      iStack_98 = 0;
      if (-1 < param_24) {
        fVar3 = (float)iStack_a0;
        iStack_a4 = 0;
        fStack_34 = fVar3 * fVar2;
        iStack_44 = -iStack_2c;
        iStack_74 = iStack_2c * param_24 + param_2;
        iStack_80 = param_24;
        do {
          fVar4 = (float)iStack_98;
          if (1.0 <= fVar4 * fVar1 + fStack_34) {
            fVar4 = (float)iStack_80;
            fVar7 = (float)iStack_7c;
            fStack_88 = fVar4 * fStack_20 + fVar7 * fStack_48 + param_17;
            fVar5 = fVar4 * fStack_68 + fVar7 * fStack_40 + fStack_64;
            fVar4 = fVar4 * fStack_54 + fVar7 * fStack_5c + fStack_4c;
            iVar15 = iStack_8c;
            iVar19 = iStack_74;
          }
          else {
            fStack_88 = fVar4 * fStack_28 + fVar3 * fStack_6c + param_5;
            fVar5 = fVar4 * fStack_38 + fVar3 * fStack_60 + fStack_58;
            fVar4 = fVar3 * fStack_50 + fVar4 * fStack_24 + fStack_30;
            iVar15 = param_3 + iStack_9c;
            iVar19 = iStack_a4 + param_1;
          }
          fStack_1c = fStack_10 - (float)iVar19;
          fStack_18 = fStack_c - (float)iVar15;
          fVar7 = SQRT(fStack_1c * fStack_1c + fStack_18 * fStack_18) / (float)_DAT_008d37d0;
          if (fVar7 <= 1.0) {
            fVar6 = 1.0;
            if (0.75 < fVar7) {
              fVar6 = (1.0 - fVar7) * 4.0;
            }
          }
          else {
            fVar6 = 0.0;
          }
          if (param_21 == 0) {
            FUN_006e6ef0(iVar19,iVar15,fVar6 * fVar5,fVar4 * fVar6,&fStack_88,auStack_84,auStack_4,
                         &DAT_00c278d4);
            iVar13 = DAT_00c4b950;
            (&DAT_00c4d974)[DAT_00c4b950 * 9] = (float)iStack_a4 * 0.08 + fStack_bc;
            (&DAT_00c4d978)[iVar13 * 9] = (float)iStack_9c * 0.08 + fStack_b8;
            (&DAT_00c4d958)[iVar13 * 9] = (float)iVar19;
            (&DAT_00c4d95c)[iVar13 * 9] = (float)iVar15;
            (&DAT_00c4d960)[iVar13 * 9] = fStack_88;
            bVar9 = FUN_00821b40();
            bVar10 = FUN_00821b40();
            bVar11 = FUN_00821b40();
            (&DAT_00c4d970)[iVar13 * 9] =
                 ((DAT_008d3808 << 8 | (uint)bVar9) << 8 | (uint)bVar10) << 8 | (uint)bVar11;
            (&DAT_00c20168)[DAT_00c1f960] = bVar10;
            iVar17 = DAT_00c4b954;
            (&DAT_00c20968)[DAT_00c1f960] = bVar9;
            (&DAT_00c1f968)[DAT_00c1f960] = bVar11;
LAB_006e9852:
            iVar16 = DAT_00c1f960 + 1;
            DAT_00c1f960 = iVar16;
          }
          else if (param_21 == 1) {
            bVar9 = (&DAT_00c20968)[iVar16];
            uVar18 = DAT_008d380c << 8;
            bVar10 = (&DAT_00c20168)[iVar16];
            (&DAT_00c4d974)[iVar13 * 9] = (float)iStack_a4 * 0.04 + fStack_bc;
            bVar11 = (&DAT_00c1f968)[iVar16];
            (&DAT_00c4d978)[iVar13 * 9] = (float)iStack_9c * 0.04 + fStack_b8;
            (&DAT_00c4d970)[iVar13 * 9] = ((bVar9 | uVar18) << 8 | (uint)bVar10) << 8 | (uint)bVar11
            ;
            DAT_00c1f960 = iVar16;
            goto LAB_006e9852;
          }
          if (DAT_00c278e0 == '\0') {
            if ((iStack_a0 != 0) && (iStack_98 != 0)) {
              sVar8 = (short)iVar13;
              sVar12 = sVar8 - (short)param_24;
              (&DAT_00c4b958)[iVar17] = sVar12 + -2;
              sVar12 = sVar12 + -1;
              (&DAT_00c4b95a)[iVar17] = sVar12;
              (&DAT_00c4b95c)[iVar17] = sVar8 + -1;
              iVar15 = iVar17 + 3;
              (&DAT_00c4b958)[iVar15] = sVar8;
              (&DAT_00c4b95a)[iVar15] = sVar12;
              (&DAT_00c4b95c)[iVar15] = sVar8 + -1;
              iVar17 = iVar17 + 6;
              DAT_00c4b954 = iVar17;
            }
            iVar13 = iVar13 + 1;
            DAT_00c4b950 = iVar13;
          }
          iStack_74 = iStack_74 + iStack_44;
          iStack_98 = iStack_98 + 1;
          iStack_80 = iStack_80 + -1;
          iStack_a4 = iStack_a4 + iStack_3c;
          iVar15 = iStack_70;
        } while (iStack_98 <= param_24);
      }
      iStack_a0 = iStack_a0 + 1;
      iStack_7c = iStack_7c + -1;
      iStack_8c = iStack_8c + iVar15;
      iStack_9c = iStack_9c + iStack_78;
    } while (iStack_a0 <= param_25);
  }
  return;
}

