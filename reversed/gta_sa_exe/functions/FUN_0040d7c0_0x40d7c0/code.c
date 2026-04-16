/*
 * Decompiled function
 * Entry address: 0x40d7c0
 * Signature: undefined FUN_0040d7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00409940 @ 0x409940 | (global)
 * CALLEE: FUN_004099e0 @ 0x4099e0 | (global)
 * CALLEE: FUN_0040d2f0 @ 0x40d2f0 | (global)
 * CALLEE: FUN_0040cfd0 @ 0x40cfd0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: char | char
 */

void FUN_0040d7c0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iStack_1c;
  int iStack_14;
  
  if (param_1 <= DAT_008e4cb4) {
    if (DAT_00b6f03c == 0) {
      pfVar4 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar4 = (float *)(DAT_00b6f03c + 0x30);
    }
    FUN_008219f0((double)(*pfVar4 * 0.02 + 60.0));
    iVar5 = FUN_00821b40();
    if (DAT_00b6f03c == 0) {
      puVar6 = &DAT_00b6f02c;
    }
    else {
      puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
    }
    FUN_008219f0((double)((float)puVar6[1] * 0.02 + 60.0));
    iVar7 = FUN_00821b40();
    fVar2 = DAT_00b6f9b0;
    fVar1 = DAT_00b6f9ac;
    if (ABS(DAT_00b6f9ac) <= ABS(DAT_00b6f9b0)) {
      uVar10 = ((int)(iVar5 - 10U) < 1) - 1 & iVar5 - 10U;
      iStack_14 = iVar5 + 10;
      if (0x76 < iStack_14) {
        iStack_14 = 0x77;
      }
      if (DAT_00b6f9b0 <= 0.0) {
        uVar11 = iVar7 + 2;
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        uVar13 = iVar7 + 10;
        if (0x76 < (int)uVar13) {
          uVar13 = 0x77;
        }
        iStack_1c = -1;
      }
      else {
        iStack_1c = 1;
        uVar13 = ((int)(iVar7 - 10U) < 1) - 1 & iVar7 - 10U;
        uVar11 = ((int)(iVar7 - 2U) < 1) - 1 & iVar7 - 2U;
      }
      if (DAT_00b7cd78 == -1) {
        thunk_FUN_00408258();
        DAT_00b7cd78 = 1;
      }
      else {
        DAT_00b7cd78 = DAT_00b7cd78 + 1;
      }
      for (; uVar13 != uVar11; uVar13 = uVar13 + iStack_1c) {
        if ((int)uVar10 <= iStack_14) {
          uVar14 = ((int)uVar13 < 1) - 1 & uVar13;
          uVar16 = uVar10;
          do {
            uVar9 = ((int)uVar16 < 1) - 1 & uVar16;
            uVar12 = uVar9;
            if (0x76 < (int)uVar9) {
              uVar12 = 0x77;
            }
            uVar8 = uVar14;
            if (0x76 < (int)uVar14) {
              uVar8 = 0x77;
            }
            cVar3 = FUN_00409940(&DAT_00b7d0b8 + (uVar8 * 0x78 + uVar12) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            if (0x76 < (int)uVar9) {
              uVar9 = 0x77;
            }
            uVar12 = uVar14;
            if (0x76 < (int)uVar14) {
              uVar12 = 0x77;
            }
            cVar3 = FUN_00409940(&DAT_00b7d0bc + (uVar12 * 0x78 + uVar9) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            cVar3 = FUN_00409940(&DAT_00b992c0 + ((uVar13 & 0xf) * 0x10 + (uVar16 & 0xf)) * 3,
                                 param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar16 = uVar16 + 1;
          } while ((int)uVar16 <= iStack_14);
        }
      }
      if (fVar2 <= 0.0) {
        uVar11 = iVar7 + 2;
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        iStack_1c = -1;
        uVar13 = ((int)(iVar7 - 10U) < 1) - 1 & iVar7 - 10U;
      }
      else {
        uVar11 = ((int)(iVar7 - 2U) < 1) - 1 & iVar7 - 2U;
        uVar13 = iVar7 + 10;
        if (0x76 < (int)uVar13) {
          uVar13 = 0x77;
        }
        iStack_1c = 1;
      }
      uVar16 = uVar13;
      if (DAT_00b7cd78 == -1) {
        thunk_FUN_00408258();
        DAT_00b7cd78 = 1;
      }
      else {
        DAT_00b7cd78 = DAT_00b7cd78 + 1;
      }
      for (; uVar16 != uVar11; uVar16 = uVar16 - iStack_1c) {
        if ((int)uVar10 <= iStack_14) {
          uVar12 = ((int)uVar16 < 1) - 1 & uVar16;
          uVar14 = uVar10;
          do {
            uVar8 = ((int)uVar14 < 1) - 1 & uVar14;
            uVar9 = uVar8;
            if (0x76 < (int)uVar8) {
              uVar9 = 0x77;
            }
            uVar15 = uVar12;
            if (0x76 < (int)uVar12) {
              uVar15 = 0x77;
            }
            cVar3 = FUN_004099e0(&DAT_00b7d0b8 + (uVar15 * 0x78 + uVar9) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
            uVar9 = uVar12;
            if (0x76 < (int)uVar12) {
              uVar9 = 0x77;
            }
            cVar3 = FUN_004099e0(&DAT_00b7d0bc + (uVar9 * 0x78 + uVar8) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            cVar3 = FUN_004099e0(&DAT_00b992c0 + ((uVar16 & 0xf) * 0x10 + (uVar14 & 0xf)) * 3,
                                 param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar14 = uVar14 + 1;
          } while ((int)uVar14 <= iStack_14);
        }
      }
      cVar3 = FUN_0040d2f0();
      if (cVar3 != '\0') {
        return;
      }
      for (; uVar13 != uVar11; uVar13 = uVar13 - iStack_1c) {
        if ((int)uVar10 <= iStack_14) {
          uVar14 = ((int)uVar13 < 1) - 1 & uVar13;
          uVar16 = uVar10;
          do {
            uVar9 = ((int)uVar16 < 1) - 1 & uVar16;
            uVar12 = uVar9;
            if (0x76 < (int)uVar9) {
              uVar12 = 0x77;
            }
            uVar8 = uVar14;
            if (0x76 < (int)uVar14) {
              uVar8 = 0x77;
            }
            cVar3 = FUN_00409940(&DAT_00b7d0b8 + (uVar8 * 0x78 + uVar12) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            if (0x76 < (int)uVar9) {
              uVar9 = 0x77;
            }
            uVar12 = uVar14;
            if (0x76 < (int)uVar14) {
              uVar12 = 0x77;
            }
            cVar3 = FUN_00409940(&DAT_00b7d0bc + (uVar12 * 0x78 + uVar9) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            cVar3 = FUN_00409940(&DAT_00b992c0 + ((uVar13 & 0xf) * 0x10 + (uVar16 & 0xf)) * 3,
                                 param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar16 = uVar16 + 1;
          } while ((int)uVar16 <= iStack_14);
        }
      }
    }
    else {
      uVar10 = ((int)(iVar7 - 10U) < 1) - 1 & iVar7 - 10U;
      iStack_14 = iVar7 + 10;
      if (0x76 < iStack_14) {
        iStack_14 = 0x77;
      }
      if (DAT_00b6f9ac <= 0.0) {
        uVar11 = iVar5 + 2;
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        uVar13 = iVar5 + 10;
        if (0x76 < (int)uVar13) {
          uVar13 = 0x77;
        }
        iStack_1c = -1;
      }
      else {
        iStack_1c = 1;
        uVar13 = ((int)(iVar5 - 10U) < 1) - 1 & iVar5 - 10U;
        uVar11 = ((int)(iVar5 - 2U) < 1) - 1 & iVar5 - 2U;
      }
      if (DAT_00b7cd78 == -1) {
        thunk_FUN_00408258();
        DAT_00b7cd78 = 1;
      }
      else {
        DAT_00b7cd78 = DAT_00b7cd78 + 1;
      }
      for (; uVar13 != uVar11; uVar13 = uVar13 + iStack_1c) {
        if ((int)uVar10 <= iStack_14) {
          uVar14 = ((int)uVar13 < 1) - 1 & uVar13;
          uVar16 = uVar10;
          do {
            uVar12 = uVar14;
            if (0x76 < (int)uVar14) {
              uVar12 = 0x77;
            }
            uVar8 = ((int)uVar16 < 1) - 1 & uVar16;
            uVar9 = uVar8;
            if (0x76 < (int)uVar8) {
              uVar9 = 0x77;
            }
            cVar3 = FUN_00409940(&DAT_00b7d0b8 + (uVar9 * 0x78 + uVar12) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar12 = uVar14;
            if (0x76 < (int)uVar14) {
              uVar12 = 0x77;
            }
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
            cVar3 = FUN_00409940(&DAT_00b7d0bc + (uVar8 * 0x78 + uVar12) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            cVar3 = FUN_00409940(&DAT_00b992c0 + ((uVar16 & 0xf) * 0x10 + (uVar13 & 0xf)) * 3,
                                 param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar16 = uVar16 + 1;
          } while ((int)uVar16 <= iStack_14);
        }
      }
      if (fVar1 <= 0.0) {
        uVar11 = iVar5 + 2;
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        iStack_1c = -1;
        uVar13 = ((int)(iVar5 - 10U) < 1) - 1 & iVar5 - 10U;
      }
      else {
        uVar11 = ((int)(iVar5 - 2U) < 1) - 1 & iVar5 - 2U;
        uVar13 = iVar5 + 10;
        if (0x76 < (int)uVar13) {
          uVar13 = 0x77;
        }
        iStack_1c = 1;
      }
      uVar16 = uVar13;
      if (DAT_00b7cd78 == -1) {
        thunk_FUN_00408258();
        DAT_00b7cd78 = 1;
      }
      else {
        DAT_00b7cd78 = DAT_00b7cd78 + 1;
      }
      for (; uVar16 != uVar11; uVar16 = uVar16 - iStack_1c) {
        if ((int)uVar10 <= iStack_14) {
          uVar12 = ((int)uVar16 < 1) - 1 & uVar16;
          uVar14 = uVar10;
          do {
            uVar9 = uVar12;
            if (0x76 < (int)uVar12) {
              uVar9 = 0x77;
            }
            uVar15 = ((int)uVar14 < 1) - 1 & uVar14;
            uVar8 = uVar15;
            if (0x76 < (int)uVar15) {
              uVar8 = 0x77;
            }
            cVar3 = FUN_004099e0(&DAT_00b7d0b8 + (uVar8 * 0x78 + uVar9) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar9 = uVar12;
            if (0x76 < (int)uVar12) {
              uVar9 = 0x77;
            }
            if (0x76 < (int)uVar15) {
              uVar15 = 0x77;
            }
            cVar3 = FUN_004099e0(&DAT_00b7d0bc + (uVar15 * 0x78 + uVar9) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            cVar3 = FUN_004099e0(&DAT_00b992c0 + ((uVar14 & 0xf) * 0x10 + (uVar16 & 0xf)) * 3,
                                 param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar14 = uVar14 + 1;
          } while ((int)uVar14 <= iStack_14);
        }
      }
      if (DAT_00b7cd78 == -1) {
        thunk_FUN_00408258();
        DAT_00b7cd78 = 1;
      }
      else {
        DAT_00b7cd78 = DAT_00b7cd78 + 1;
      }
      for (; uVar13 != uVar11; uVar13 = uVar13 - iStack_1c) {
        if ((int)uVar10 <= iStack_14) {
          uVar14 = ((int)uVar13 < 1) - 1 & uVar13;
          uVar16 = uVar10;
          do {
            uVar12 = uVar14;
            if (0x76 < (int)uVar14) {
              uVar12 = 0x77;
            }
            uVar8 = ((int)uVar16 < 1) - 1 & uVar16;
            uVar9 = uVar8;
            if (0x76 < (int)uVar8) {
              uVar9 = 0x77;
            }
            cVar3 = FUN_00409940(&DAT_00b7d0b8 + (uVar9 * 0x78 + uVar12) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar12 = uVar14;
            if (0x76 < (int)uVar14) {
              uVar12 = 0x77;
            }
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
            cVar3 = FUN_00409940(&DAT_00b7d0bc + (uVar8 * 0x78 + uVar12) * 2,param_1);
            if (cVar3 != '\0') {
              return;
            }
            cVar3 = FUN_00409940(&DAT_00b992c0 + ((uVar16 & 0xf) * 0x10 + (uVar13 & 0xf)) * 3,
                                 param_1);
            if (cVar3 != '\0') {
              return;
            }
            uVar16 = uVar16 + 1;
          } while ((int)uVar16 <= iStack_14);
        }
      }
    }
    do {
      if (DAT_008e4cb4 < param_1) {
        return;
      }
      cVar3 = FUN_0040cfd0();
    } while (cVar3 != '\0');
  }
  return;
}

