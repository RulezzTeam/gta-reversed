/*
 * Decompiled function
 * Entry address: 0x7154b0
 * Signature: undefined FUN_007154b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: thunk_FUN_0040a196 @ 0x70cfb0 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: FUN_0070e4a0 @ 0x70e4a0 | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc6aa7c | DAT_00c6aa7c | read | type:— | value:../../data/globals/DAT_00c6aa7c/code.c | xrefs:../../data/globals/DAT_00c6aa7c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007154b0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  float fVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float10 fVar19;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar20;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  uint uStack_30;
  uint uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  uint uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uStack_2c = (uint)DAT_00b7c504;
  uStack_30 = (uint)DAT_00b7c506;
  fVar16 = (float)(uint)DAT_00b7c502;
  fStack_38 = fVar16;
  fStack_24 = (float)FUN_00821b40();
  fStack_20 = (float)FUN_00821b40();
  uStack_1c = FUN_00821b40();
  puVar7 = (undefined4 *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    puVar7 = &DAT_00b6f02c;
  }
  if (-90.0 <= (float)puVar7[2]) {
    fStack_40 = 160.0;
    fStack_34 = 190.0;
    puVar7 = (undefined4 *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      puVar7 = &DAT_00b6f02c;
    }
    fVar1 = (((float)puVar7[2] - 190.0) - 10.0) * 0.3;
    if (0.0 < fVar1) {
      fStack_40 = fVar1 + 160.0;
      fStack_34 = fVar1 + 190.0;
    }
    _DAT_00c6e954 = DAT_00b7cb5c * DAT_00c812f0 * 0.25 + _DAT_00c6e954;
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c6aa7c);
    iVar8 = FUN_00821b40();
    iVar14 = DAT_00b6f03c;
    if (iVar8 != 0) {
      iVar17 = 0;
      DAT_00c4b954 = 0;
      DAT_00c4b950 = 0;
      fVar16 = 1.4013e-45;
      iVar15 = 0;
      do {
        fStack_28 = ((float)(&DAT_008d5658)[((int)fVar16 + 5) % 0x50] * 0.5 + 1.0) * _DAT_00c6e954;
        uVar9 = FUN_00821b40();
        fStack_28 = (float)((uVar9 & 0xfffffe00) + 0x100);
        fVar19 = (float10)(int)fStack_28;
        fVar20 = extraout_ST1;
        uVar9 = FUN_00821b40();
        if (iVar14 == 0) {
          pfVar11 = (float *)&DAT_00b6f02c;
        }
        else {
          pfVar11 = (float *)(iVar14 + 0x30);
        }
        fStack_18 = (float)(extraout_ST1 - fVar19) + *pfVar11;
        fStack_28 = (float)((int)fVar16 + 1);
        fStack_14 = (float)((extraout_ST0 - (float10)(int)((uVar9 & 0xfffffe00) + 0x100)) +
                           (float10)pfVar11[1]);
        puVar7 = (undefined4 *)(iVar14 + 0x30);
        fStack_10 = (float)(fVar20 * (float10)(float)(&DAT_008d5658)[(int)fStack_28 % 0x50] +
                           (float10)fStack_40);
        if (iVar14 == 0) {
          puVar7 = &DAT_00b6f02c;
        }
        iVar10 = iVar8;
        fStack_c = fStack_18;
        fStack_8 = fStack_14;
        fStack_4 = fStack_10;
        if (0.0 < fStack_10 - (float)puVar7[2]) {
          iVar10 = FUN_00821b40();
        }
        iVar18 = iVar15;
        if (0 < iVar10) {
          pfVar11 = (float *)(iVar14 + 0x30);
          if (iVar14 == 0) {
            pfVar11 = (float *)&DAT_00b6f02c;
          }
          pfVar12 = (float *)(iVar14 + 0x30);
          if (0.0 <= *pfVar11 - fStack_18) {
            if (iVar14 == 0) {
              pfVar12 = (float *)&DAT_00b6f02c;
            }
            fVar1 = *pfVar12 - fStack_18;
          }
          else {
            if (iVar14 == 0) {
              pfVar12 = (float *)&DAT_00b6f02c;
            }
            fVar1 = -(*pfVar12 - fStack_18);
          }
          puVar7 = (undefined4 *)(iVar14 + 0x30);
          if (iVar14 == 0) {
            puVar7 = &DAT_00b6f02c;
          }
          puVar13 = (undefined4 *)(iVar14 + 0x30);
          if (0.0 <= (float)puVar7[1] - fStack_14) {
            if (iVar14 == 0) {
              puVar13 = &DAT_00b6f02c;
            }
            fVar2 = (float)puVar13[1] - fStack_14;
          }
          else {
            if (iVar14 == 0) {
              puVar13 = &DAT_00b6f02c;
            }
            fVar2 = -((float)puVar13[1] - fStack_14);
          }
          pfVar11 = (float *)(iVar14 + 0x30);
          if (fVar1 <= fVar2) {
            if (iVar14 == 0) {
              pfVar11 = (float *)&DAT_00b6f02c;
            }
            puVar7 = (undefined4 *)(iVar14 + 0x30);
            if (0.0 <= pfVar11[1] - fStack_14) {
              if (iVar14 == 0) {
                puVar7 = &DAT_00b6f02c;
              }
              fVar1 = (float)puVar7[1] - fStack_14;
            }
            else {
              if (iVar14 == 0) {
                puVar7 = &DAT_00b6f02c;
              }
              fVar1 = -((float)puVar7[1] - fStack_14);
            }
          }
          else {
            if (iVar14 == 0) {
              pfVar11 = (float *)&DAT_00b6f02c;
            }
            pfVar12 = (float *)(iVar14 + 0x30);
            if (0.0 <= *pfVar11 - fStack_18) {
              if (iVar14 == 0) {
                pfVar12 = (float *)&DAT_00b6f02c;
              }
              fVar1 = *pfVar12 - fStack_18;
            }
            else {
              if (iVar14 == 0) {
                pfVar12 = (float *)&DAT_00b6f02c;
              }
              fVar1 = -(*pfVar12 - fStack_18);
            }
          }
          if (0.75 < fVar1 * 0.00390625) {
            iVar10 = FUN_00821b40();
          }
          if (0 < iVar10) {
            fVar1 = (float)(&DAT_008d5658)[((int)fVar16 + 2) % 0x50] * 100.0 + 60.0;
            sVar4 = (short)iVar15;
            (&DAT_00c4b958)[iVar17] = sVar4 + 2;
            fVar16 = (float)(&DAT_008d5658)[((int)fVar16 + 3) % 0x50];
            (&DAT_00c4b95a)[iVar17] = sVar4 + 1;
            (&DAT_00c4b95c)[iVar17] = sVar4;
            (&DAT_00c4b95e)[iVar17] = sVar4 + 2;
            fVar16 = fVar16 * 100.0 + 60.0;
            (&DAT_00c4b960)[iVar17] = sVar4 + 3;
            (&DAT_00c4b962)[iVar17] = sVar4 + 1;
            (&DAT_00c4d970)[iVar15 * 9] =
                 ((iVar10 << 8 | (uint)fStack_24) << 8 | (uint)fStack_20) << 8 | uStack_1c;
            (&DAT_00c4d958)[iVar15 * 9] = fStack_18 - fVar1;
            (&DAT_00c4d95c)[iVar15 * 9] = fVar16 + fStack_14;
            (&DAT_00c4d960)[iVar15 * 9] = fStack_10;
            uVar9 = ((iVar10 << 8 | (uint)fStack_38) << 8 | uStack_2c) << 8 | uStack_30;
            (&DAT_00c4d994)[iVar15 * 9] = uVar9;
            (&DAT_00c4d97c)[iVar15 * 9] = fVar1 + fStack_18;
            (&DAT_00c4d980)[iVar15 * 9] = fVar16 + fStack_14;
            (&DAT_00c4d984)[iVar15 * 9] = fStack_10;
            (&DAT_00c4d9b8)[iVar15 * 9] = uVar9;
            (&DAT_00c4d9a0)[iVar15 * 9] = fStack_18 - fVar1;
            (&DAT_00c4d9a4)[iVar15 * 9] = fStack_14 - fVar16;
            (&DAT_00c4d9a8)[iVar15 * 9] = fStack_10;
            (&DAT_00c4d9dc)[iVar15 * 9] = uVar9;
            (&DAT_00c4d9c4)[iVar15 * 9] = fVar1 + fStack_18;
            (&DAT_00c4d9c8)[iVar15 * 9] = fStack_14 - fVar16;
            (&DAT_00c4d9cc)[iVar15 * 9] = fStack_10;
            (&DAT_00c4d974)[iVar15 * 9] = 0;
            (&DAT_00c4d978)[iVar15 * 9] = 0;
            (&DAT_00c4d998)[iVar15 * 9] = 0;
            (&DAT_00c4d99c)[iVar15 * 9] = 0x3f800000;
            (&DAT_00c4d9bc)[iVar15 * 9] = 0x3f800000;
            iVar17 = iVar17 + 6;
            (&DAT_00c4d9c0)[iVar15 * 9] = 0;
            iVar18 = iVar15 + 4;
            (&DAT_00c4d9e0)[iVar15 * 9] = 0x3f800000;
            (&DAT_00c4d9e4)[iVar15 * 9] = 0x3f800000;
            DAT_00c4b950 = iVar18;
            DAT_00c4b954 = iVar17;
          }
        }
        fVar16 = fStack_28;
        iVar15 = iVar18;
      } while ((int)fStack_28 + -1 < 0x1c);
      if ((iVar17 != 0) && (iVar14 = FUN_007ef450(&DAT_00c4d958,iVar18,0,0x19), iVar14 != 0)) {
        FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
        FUN_007ef520();
      }
      DAT_00c4b954 = 0;
      DAT_00c4b950 = 0;
      fVar16 = fStack_38;
    }
    thunk_FUN_0040a196();
    if (0 < iVar8) {
      fStack_20 = fStack_34 - fStack_40;
      iVar15 = 0;
      fStack_24 = (float)iVar8;
      iVar14 = DAT_00b6f03c;
      do {
        pfVar11 = (float *)(iVar14 + 0x30);
        if (iVar14 == 0) {
          pfVar11 = (float *)&DAT_00b6f02c;
        }
        fVar5 = _DAT_00c6e954 * 0.5;
        fVar1 = (float)(&DAT_008d5818)[iVar15];
        fVar2 = *pfVar11;
        uVar9 = FUN_00821b40();
        uStack_1c = (uVar9 & 0xffffff00) + 0x80;
        fVar3 = (float)(int)uStack_1c;
        uVar9 = FUN_00821b40();
        uStack_1c = (uVar9 & 0xffffff00) + 0x80;
        pfVar11 = (float *)(iVar14 + 0x30);
        if (iVar14 == 0) {
          pfVar11 = (float *)&DAT_00b6f02c;
        }
        fStack_c = (((fVar5 + fVar1) - fVar2) - fVar3) + *pfVar11;
        puVar7 = (undefined4 *)(iVar14 + 0x30);
        if (iVar14 == 0) {
          puVar7 = &DAT_00b6f02c;
        }
        fStack_8 = (float)((extraout_ST0_00 - (float10)(int)uStack_1c) + (float10)(float)puVar7[1]);
        fStack_4 = fStack_20 * (float)(&DAT_008d5658)[iVar15 % 0x50] + fStack_40;
        iVar8 = FUN_00821b40();
        if (0 < iVar8) {
          pfVar11 = (float *)(iVar14 + 0x30);
          fStack_28 = ((float)(&DAT_008d5658)[(iVar15 + 1) % 0x50] + 1.0) * 12.0;
          if (iVar14 == 0) {
            pfVar11 = (float *)&DAT_00b6f02c;
          }
          pfVar12 = (float *)(iVar14 + 0x30);
          if (0.0 <= *pfVar11 - fStack_c) {
            if (iVar14 == 0) {
              pfVar12 = (float *)&DAT_00b6f02c;
            }
            fVar1 = *pfVar12 - fStack_c;
          }
          else {
            if (iVar14 == 0) {
              pfVar12 = (float *)&DAT_00b6f02c;
            }
            fVar1 = -(*pfVar12 - fStack_c);
          }
          puVar7 = (undefined4 *)(iVar14 + 0x30);
          if (iVar14 == 0) {
            puVar7 = &DAT_00b6f02c;
          }
          puVar13 = (undefined4 *)(iVar14 + 0x30);
          if (0.0 <= (float)puVar7[1] - fStack_8) {
            if (iVar14 == 0) {
              puVar13 = &DAT_00b6f02c;
            }
            fVar2 = (float)puVar13[1] - fStack_8;
          }
          else {
            if (iVar14 == 0) {
              puVar13 = &DAT_00b6f02c;
            }
            fVar2 = -((float)puVar13[1] - fStack_8);
          }
          pfVar11 = (float *)(iVar14 + 0x30);
          if (fVar1 <= fVar2) {
            if (iVar14 == 0) {
              pfVar11 = (float *)&DAT_00b6f02c;
            }
            puVar7 = (undefined4 *)(iVar14 + 0x30);
            if (0.0 <= pfVar11[1] - fStack_8) {
              if (iVar14 == 0) {
                puVar7 = &DAT_00b6f02c;
              }
              fVar20 = (float10)(float)puVar7[1] - (float10)fStack_8;
            }
            else {
              if (iVar14 == 0) {
                puVar7 = &DAT_00b6f02c;
              }
              fVar20 = -((float10)(float)puVar7[1] - (float10)fStack_8);
            }
          }
          else {
            if (iVar14 == 0) {
              pfVar11 = (float *)&DAT_00b6f02c;
            }
            pfVar12 = (float *)(iVar14 + 0x30);
            if (0.0 <= *pfVar11 - fStack_c) {
              if (iVar14 == 0) {
                pfVar12 = (float *)&DAT_00b6f02c;
              }
              fVar20 = (float10)*pfVar12 - (float10)fStack_c;
            }
            else {
              if (iVar14 == 0) {
                pfVar12 = (float *)&DAT_00b6f02c;
              }
              fVar20 = -((float10)*pfVar12 - (float10)fStack_c);
            }
          }
          fVar20 = fVar20 * (float10)0.0078125;
          if (((float10)1.0 <= fVar20) || ((float10)0.75 < fVar20)) {
            iVar8 = FUN_00821b40();
            fVar20 = extraout_ST0_01;
          }
          if ((float10)0.05 < fVar20) {
            if (fVar20 < (float10)0.1) {
              iVar8 = FUN_00821b40();
            }
            cVar6 = FUN_0070ce30(&fStack_c,&fStack_18,&fStack_38,&fStack_34,0,1);
            iVar14 = DAT_00b6f03c;
            if (cVar6 != '\0') {
              FUN_0070e4a0(fStack_18,fStack_14,fStack_10,fStack_38 * fStack_28,fStack_34 * fStack_28
                           ,fVar16,uStack_2c,uStack_30,0x100,1.0 / fStack_10,iVar8);
              iVar14 = DAT_00b6f03c;
            }
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < 0x1e);
    }
    FUN_0070cf20();
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  }
  return;
}

