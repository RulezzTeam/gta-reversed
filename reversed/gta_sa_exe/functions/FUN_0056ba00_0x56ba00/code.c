/*
 * Decompiled function
 * Entry address: 0x56ba00
 * Signature: undefined FUN_0056ba00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: thunk_FUN_01566820 @ 0x407260 | (global)
 * CALLEE: FUN_0056b5e0 @ 0x56b5e0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: float * | float
 */

undefined4
FUN_0056ba00(float *param_1,float *param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  
  pfVar2 = param_1;
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  puVar13 = param_4;
  DAT_00b7cd60 = 0;
  *param_4 = 0;
  FUN_008219f0((double)(*param_1 * 0.02 + 60.0));
  uVar3 = FUN_00821b40();
  FUN_008219f0((double)(param_1[1] * 0.02 + 60.0));
  uVar4 = FUN_00821b40();
  FUN_008219f0((double)(*param_2 * 0.02 + 60.0));
  uVar5 = FUN_00821b40();
  FUN_008219f0((double)(param_2[1] * 0.02 + 60.0));
  uVar6 = FUN_00821b40();
  param_4 = (undefined4 *)0x3f800000;
  if (uVar3 == uVar5) {
    if (uVar4 == uVar6) {
      uVar20 = CONCAT44(param_12,param_11);
      puVar12 = &param_4;
      uVar8 = param_5;
      uVar15 = param_6;
      uVar16 = param_7;
      uVar17 = param_8;
      uVar18 = param_9;
      uVar19 = param_10;
      uVar7 = thunk_FUN_015611b0(param_1,param_2);
      uVar8 = thunk_FUN_01566820(uVar3,uVar4,
                                 &DAT_00b992b8 + ((uVar4 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar7,
                                 param_3,puVar12,puVar13,uVar8,uVar15,uVar16,uVar17,uVar18,uVar19,
                                 uVar20);
      uVar8 = FUN_0056b5e0(uVar8);
      return uVar8;
    }
    param_1 = (float *)uVar4;
    if ((int)uVar4 < (int)uVar6) {
      uVar4 = ((int)uVar3 < 1) - 1 & uVar3;
      do {
        uStack_58 = uVar4;
        if (0x76 < (int)uVar4) {
          uStack_58 = 0x77;
        }
        uStack_54 = (uint)param_1 & ((int)param_1 < 1) - 1;
        if (0x76 < (int)uStack_54) {
          uStack_54 = 0x77;
        }
        uVar20 = CONCAT44(param_12,param_11);
        puVar12 = &param_4;
        uVar8 = param_3;
        puVar14 = puVar13;
        uVar15 = param_5;
        uVar16 = param_6;
        uVar17 = param_7;
        uVar18 = param_8;
        uVar19 = param_9;
        uVar7 = param_10;
        uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
        FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_54 * 0x78 + uStack_58) * 2,
                     &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar9,uVar8,
                     puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
        param_1 = (float *)((int)param_1 + 1);
      } while ((int)param_1 <= (int)uVar6);
    }
    else {
      uVar4 = ((int)uVar3 < 1) - 1 & uVar3;
      do {
        uStack_58 = uVar4;
        if (0x76 < (int)uVar4) {
          uStack_58 = 0x77;
        }
        uStack_54 = (uint)param_1 & ((int)param_1 < 1) - 1;
        if (0x76 < (int)uStack_54) {
          uStack_54 = 0x77;
        }
        uVar20 = CONCAT44(param_12,param_11);
        puVar12 = &param_4;
        uVar8 = param_3;
        puVar14 = puVar13;
        uVar15 = param_5;
        uVar16 = param_6;
        uVar17 = param_7;
        uVar18 = param_8;
        uVar19 = param_9;
        uVar7 = param_10;
        uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
        FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_54 * 0x78 + uStack_58) * 2,
                     &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar9,uVar8,
                     puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
        param_1 = (float *)((int)param_1 - 1);
      } while ((int)uVar6 <= (int)param_1);
    }
  }
  else if (uVar4 == uVar6) {
    if ((int)uVar3 < (int)uVar5) {
      uVar6 = ((int)uVar4 < 1) - 1 & uVar4;
      do {
        uStack_54 = ((int)uVar3 < 1) - 1 & uVar3;
        if (0x76 < (int)uStack_54) {
          uStack_54 = 0x77;
        }
        uVar11 = uVar6;
        if (0x76 < (int)uVar6) {
          uVar11 = 0x77;
        }
        uVar20 = CONCAT44(param_12,param_11);
        puVar12 = &param_4;
        uVar8 = param_3;
        puVar14 = puVar13;
        uVar15 = param_5;
        uVar16 = param_6;
        uVar17 = param_7;
        uVar18 = param_8;
        uVar19 = param_9;
        uVar7 = param_10;
        uVar9 = thunk_FUN_015611b0(param_1,param_2);
        FUN_0056b5e0(&DAT_00b7d0b8 + (uVar11 * 0x78 + uStack_54) * 2,
                     &DAT_00b992b8 + ((uVar4 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar9,uVar8,puVar12,
                     puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 <= (int)uVar5);
    }
    else {
      uVar6 = ((int)uVar4 < 1) - 1 & uVar4;
      do {
        uStack_54 = ((int)uVar3 < 1) - 1 & uVar3;
        if (0x76 < (int)uStack_54) {
          uStack_54 = 0x77;
        }
        uVar11 = uVar6;
        if (0x76 < (int)uVar6) {
          uVar11 = 0x77;
        }
        uVar20 = CONCAT44(param_12,param_11);
        puVar12 = &param_4;
        uVar8 = param_3;
        puVar14 = puVar13;
        uVar15 = param_5;
        uVar16 = param_6;
        uVar17 = param_7;
        uVar18 = param_8;
        uVar19 = param_9;
        uVar7 = param_10;
        uVar9 = thunk_FUN_015611b0(param_1,param_2);
        FUN_0056b5e0(&DAT_00b7d0b8 + (uVar11 * 0x78 + uStack_54) * 2,
                     &DAT_00b992b8 + ((uVar4 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar9,uVar8,puVar12,
                     puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
        uVar3 = uVar3 - 1;
      } while ((int)uVar5 <= (int)uVar3);
    }
  }
  else {
    fVar1 = (param_2[1] - param_1[1]) / (*param_2 - *param_1);
    if (*param_2 <= *param_1) {
      FUN_008219f0((double)(*param_1 * 0.02 + 60.0));
      uVar3 = FUN_00821b40();
      FUN_008219f0((double)(*param_2 * 0.02 + 60.0));
      uVar5 = FUN_00821b40();
      FUN_008219f0((double)(param_1[1] * 0.02 + 60.0));
      uVar6 = FUN_00821b40();
      FUN_008219f0((double)(param_2[1] * 0.02 + 60.0));
      iVar10 = FUN_00821b40();
      FUN_008219f0((double)((((float)(int)(uVar3 - 0x3c) * 50.0 - *param_1) * fVar1 + param_1[1]) *
                            0.02 + 60.0));
      uVar4 = FUN_00821b40();
      param_1 = (float *)uVar6;
      if ((int)uVar6 < (int)uVar4) {
        if ((int)uVar6 <= (int)uVar4) {
          do {
            uVar20 = CONCAT44(param_12,param_11);
            puVar12 = &param_4;
            uVar8 = param_3;
            puVar14 = puVar13;
            uVar15 = param_5;
            uVar16 = param_6;
            uVar17 = param_7;
            uVar18 = param_8;
            uVar19 = param_9;
            uVar7 = param_10;
            uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
            uVar8 = thunk_FUN_01566820(uVar3,param_1,
                                       &DAT_00b992b8 +
                                       (((uint)param_1 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar9,
                                       uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,
                                       uVar7,uVar20);
            FUN_0056b5e0(uVar8);
            param_1 = (float *)((int)param_1 + 1);
          } while ((int)param_1 <= (int)uVar4);
        }
      }
      else if ((int)uVar4 <= (int)uVar6) {
        do {
          uVar20 = CONCAT44(param_12,param_11);
          puVar12 = &param_4;
          uVar8 = param_3;
          puVar14 = puVar13;
          uVar15 = param_5;
          uVar16 = param_6;
          uVar17 = param_7;
          uVar18 = param_8;
          uVar19 = param_9;
          uVar7 = param_10;
          uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
          uVar8 = thunk_FUN_01566820(uVar3,param_1,
                                     &DAT_00b992b8 +
                                     (((uint)param_1 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar9,uVar8,
                                     puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20
                                    );
          FUN_0056b5e0(uVar8);
          param_1 = (float *)((int)param_1 - 1);
        } while ((int)uVar4 <= (int)param_1);
      }
      while (param_1 = (float *)uVar4, uVar6 = uVar3 - 1, (int)uVar5 < (int)uVar6) {
        FUN_008219f0((double)((((float)(int)(uVar3 - 0x3d) * 50.0 - *pfVar2) * fVar1 + pfVar2[1]) *
                              0.02 + 60.0));
        uVar4 = FUN_00821b40();
        uVar3 = uVar6;
        if ((int)param_1 < (int)uVar4) {
          if ((int)param_1 <= (int)uVar4) {
            uVar11 = ((int)uVar6 < 1) - 1 & uVar6;
            do {
              uStack_50 = uVar11;
              if (0x76 < (int)uVar11) {
                uStack_50 = 0x77;
              }
              uStack_4c = (uint)param_1 & ((int)param_1 < 1) - 1;
              if (0x76 < (int)uStack_4c) {
                uStack_4c = 0x77;
              }
              uVar20 = CONCAT44(param_12,param_11);
              puVar12 = &param_4;
              uVar8 = param_3;
              puVar14 = puVar13;
              uVar15 = param_5;
              uVar16 = param_6;
              uVar17 = param_7;
              uVar18 = param_8;
              uVar19 = param_9;
              uVar7 = param_10;
              uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
              FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_4c * 0x78 + uStack_50) * 2,
                           &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar6 & 0xf)) * 3,uVar9,
                           uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
              param_1 = (float *)((int)param_1 + 1);
            } while ((int)param_1 <= (int)uVar4);
          }
        }
        else if ((int)uVar4 <= (int)param_1) {
          uVar11 = ((int)uVar6 < 1) - 1 & uVar6;
          do {
            uStack_50 = uVar11;
            if (0x76 < (int)uVar11) {
              uStack_50 = 0x77;
            }
            uStack_4c = (uint)param_1 & ((int)param_1 < 1) - 1;
            if (0x76 < (int)uStack_4c) {
              uStack_4c = 0x77;
            }
            uVar20 = CONCAT44(param_12,param_11);
            puVar12 = &param_4;
            uVar8 = param_3;
            puVar14 = puVar13;
            uVar15 = param_5;
            uVar16 = param_6;
            uVar17 = param_7;
            uVar18 = param_8;
            uVar19 = param_9;
            uVar7 = param_10;
            uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
            FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_4c * 0x78 + uStack_50) * 2,
                         &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar6 & 0xf)) * 3,uVar9,
                         uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
            param_1 = (float *)((int)param_1 - 1);
          } while ((int)uVar4 <= (int)param_1);
        }
      }
      if ((int)param_1 < iVar10) {
        uVar3 = ((int)uVar5 < 1) - 1 & uVar5;
        do {
          uStack_4c = uVar3;
          if (0x76 < (int)uVar3) {
            uStack_4c = 0x77;
          }
          uStack_48 = (uint)param_1 & ((int)param_1 < 1) - 1;
          if (0x76 < (int)uStack_48) {
            uStack_48 = 0x77;
          }
          uVar20 = CONCAT44(param_12,param_11);
          puVar12 = &param_4;
          uVar8 = param_3;
          puVar14 = puVar13;
          uVar15 = param_5;
          uVar16 = param_6;
          uVar17 = param_7;
          uVar18 = param_8;
          uVar19 = param_9;
          uVar7 = param_10;
          uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
          FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_48 * 0x78 + uStack_4c) * 2,
                       &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar5 & 0xf)) * 3,uVar9,
                       uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
          param_1 = (float *)((int)param_1 + 1);
        } while ((int)param_1 <= iVar10);
      }
      else if (iVar10 <= (int)param_1) {
        uVar3 = ((int)uVar5 < 1) - 1 & uVar5;
        do {
          uStack_4c = uVar3;
          if (0x76 < (int)uVar3) {
            uStack_4c = 0x77;
          }
          uStack_48 = (uint)param_1 & ((int)param_1 < 1) - 1;
          if (0x76 < (int)uStack_48) {
            uStack_48 = 0x77;
          }
          uVar20 = CONCAT44(param_12,param_11);
          puVar12 = &param_4;
          uVar8 = param_3;
          puVar14 = puVar13;
          uVar15 = param_5;
          uVar16 = param_6;
          uVar17 = param_7;
          uVar18 = param_8;
          uVar19 = param_9;
          uVar7 = param_10;
          uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
          FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_48 * 0x78 + uStack_4c) * 2,
                       &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar5 & 0xf)) * 3,uVar9,
                       uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
          param_1 = (float *)((int)param_1 - 1);
        } while (iVar10 <= (int)param_1);
      }
    }
    else {
      FUN_008219f0((double)(*param_1 * 0.02 + 60.0));
      uVar3 = FUN_00821b40();
      FUN_008219f0((double)(*param_2 * 0.02 + 60.0));
      uVar5 = FUN_00821b40();
      FUN_008219f0((double)(param_1[1] * 0.02 + 60.0));
      uVar6 = FUN_00821b40();
      FUN_008219f0((double)(param_2[1] * 0.02 + 60.0));
      iVar10 = FUN_00821b40();
      FUN_008219f0((double)((((float)(int)(uVar3 - 0x3b) * 50.0 - *param_1) * fVar1 + param_1[1]) *
                            0.02 + 60.0));
      uVar4 = FUN_00821b40();
      param_1 = (float *)uVar6;
      if ((int)uVar6 < (int)uVar4) {
        if ((int)uVar6 <= (int)uVar4) {
          do {
            uVar20 = CONCAT44(param_12,param_11);
            puVar12 = &param_4;
            uVar8 = param_3;
            puVar14 = puVar13;
            uVar15 = param_5;
            uVar16 = param_6;
            uVar17 = param_7;
            uVar18 = param_8;
            uVar19 = param_9;
            uVar7 = param_10;
            uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
            uVar8 = thunk_FUN_01566820(uVar3,param_1,
                                       &DAT_00b992b8 +
                                       (((uint)param_1 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar9,
                                       uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,
                                       uVar7,uVar20);
            FUN_0056b5e0(uVar8);
            param_1 = (float *)((int)param_1 + 1);
          } while ((int)param_1 <= (int)uVar4);
        }
      }
      else if ((int)uVar4 <= (int)uVar6) {
        do {
          uVar20 = CONCAT44(param_12,param_11);
          puVar12 = &param_4;
          uVar8 = param_3;
          puVar14 = puVar13;
          uVar15 = param_5;
          uVar16 = param_6;
          uVar17 = param_7;
          uVar18 = param_8;
          uVar19 = param_9;
          uVar7 = param_10;
          uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
          uVar8 = thunk_FUN_01566820(uVar3,param_1,
                                     &DAT_00b992b8 +
                                     (((uint)param_1 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar9,uVar8,
                                     puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20
                                    );
          FUN_0056b5e0(uVar8);
          param_1 = (float *)((int)param_1 - 1);
        } while ((int)uVar4 <= (int)param_1);
      }
      while (param_1 = (float *)uVar4, uVar6 = uVar3 + 1, (int)uVar6 < (int)uVar5) {
        FUN_008219f0((double)((((float)(int)(uVar3 - 0x3a) * 50.0 - *pfVar2) * fVar1 + pfVar2[1]) *
                              0.02 + 60.0));
        uVar4 = FUN_00821b40();
        uVar3 = uVar6;
        if ((int)param_1 < (int)uVar4) {
          if ((int)param_1 <= (int)uVar4) {
            uVar11 = ((int)uVar6 < 1) - 1 & uVar6;
            do {
              uStack_48 = uVar11;
              if (0x76 < (int)uVar11) {
                uStack_48 = 0x77;
              }
              uStack_4c = (uint)param_1 & ((int)param_1 < 1) - 1;
              if (0x76 < (int)uStack_4c) {
                uStack_4c = 0x77;
              }
              uVar20 = CONCAT44(param_12,param_11);
              puVar12 = &param_4;
              uVar8 = param_3;
              puVar14 = puVar13;
              uVar15 = param_5;
              uVar16 = param_6;
              uVar17 = param_7;
              uVar18 = param_8;
              uVar19 = param_9;
              uVar7 = param_10;
              uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
              FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_4c * 0x78 + uStack_48) * 2,
                           &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar6 & 0xf)) * 3,uVar9,
                           uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
              param_1 = (float *)((int)param_1 + 1);
            } while ((int)param_1 <= (int)uVar4);
          }
        }
        else if ((int)uVar4 <= (int)param_1) {
          uVar11 = ((int)uVar6 < 1) - 1 & uVar6;
          do {
            uStack_4c = uVar11;
            if (0x76 < (int)uVar11) {
              uStack_4c = 0x77;
            }
            uStack_48 = (uint)param_1 & ((int)param_1 < 1) - 1;
            if (0x76 < (int)uStack_48) {
              uStack_48 = 0x77;
            }
            uVar20 = CONCAT44(param_12,param_11);
            puVar12 = &param_4;
            uVar8 = param_3;
            puVar14 = puVar13;
            uVar15 = param_5;
            uVar16 = param_6;
            uVar17 = param_7;
            uVar18 = param_8;
            uVar19 = param_9;
            uVar7 = param_10;
            uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
            FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_48 * 0x78 + uStack_4c) * 2,
                         &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar6 & 0xf)) * 3,uVar9,
                         uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
            param_1 = (float *)((int)param_1 - 1);
          } while ((int)uVar4 <= (int)param_1);
        }
      }
      if ((int)param_1 < iVar10) {
        uVar3 = ((int)uVar5 < 1) - 1 & uVar5;
        do {
          uStack_4c = uVar3;
          if (0x76 < (int)uVar3) {
            uStack_4c = 0x77;
          }
          uStack_48 = (uint)param_1 & ((int)param_1 < 1) - 1;
          if (0x76 < (int)uStack_48) {
            uStack_48 = 0x77;
          }
          uVar20 = CONCAT44(param_12,param_11);
          puVar12 = &param_4;
          uVar8 = param_3;
          puVar14 = puVar13;
          uVar15 = param_5;
          uVar16 = param_6;
          uVar17 = param_7;
          uVar18 = param_8;
          uVar19 = param_9;
          uVar7 = param_10;
          uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
          FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_48 * 0x78 + uStack_4c) * 2,
                       &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar5 & 0xf)) * 3,uVar9,
                       uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
          param_1 = (float *)((int)param_1 + 1);
        } while ((int)param_1 <= iVar10);
      }
      else {
        uVar3 = ((int)uVar5 < 1) - 1 & uVar5;
        do {
          uStack_4c = uVar3;
          if (0x76 < (int)uVar3) {
            uStack_4c = 0x77;
          }
          uStack_48 = (uint)param_1 & ((int)param_1 < 1) - 1;
          if (0x76 < (int)uStack_48) {
            uStack_48 = 0x77;
          }
          uVar20 = CONCAT44(param_12,param_11);
          puVar12 = &param_4;
          uVar8 = param_3;
          puVar14 = puVar13;
          uVar15 = param_5;
          uVar16 = param_6;
          uVar17 = param_7;
          uVar18 = param_8;
          uVar19 = param_9;
          uVar7 = param_10;
          uVar9 = thunk_FUN_015611b0(pfVar2,param_2);
          FUN_0056b5e0(&DAT_00b7d0b8 + (uStack_48 * 0x78 + uStack_4c) * 2,
                       &DAT_00b992b8 + (((uint)param_1 & 0xf) * 0x10 + (uVar5 & 0xf)) * 3,uVar9,
                       uVar8,puVar12,puVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar7,uVar20);
          param_1 = (float *)((int)param_1 - 1);
        } while (iVar10 <= (int)param_1);
      }
    }
  }
  if ((float)param_4 < 1.0) {
    return 1;
  }
  return 0;
}

