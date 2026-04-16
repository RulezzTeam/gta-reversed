/*
 * Decompiled function
 * Entry address: 0x56a490
 * Signature: undefined FUN_0056a490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: thunk_FUN_01566820 @ 0x407260 | (global)
 * CALLEE: FUN_00568ad0 @ 0x568ad0 | (global)
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

undefined4
FUN_0056a490(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_4c;
  uint uStack_48;
  
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  FUN_008219f0((double)(*param_1 * 0.02 + 60.0));
  uVar3 = FUN_00821b40();
  FUN_008219f0((double)(param_1[1] * 0.02 + 60.0));
  uVar4 = FUN_00821b40();
  FUN_008219f0((double)(*param_2 * 0.02 + 60.0));
  uVar5 = FUN_00821b40();
  FUN_008219f0((double)(param_2[1] * 0.02 + 60.0));
  uVar6 = FUN_00821b40();
  if (uVar3 == uVar5) {
    if (uVar4 == uVar6) {
      uVar17 = CONCAT44(param_9,param_8);
      uVar7 = thunk_FUN_015611b0(param_1,param_2);
      uVar7 = thunk_FUN_01566820(uVar3,uVar4,
                                 &DAT_00b992b8 + ((uVar4 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar7,
                                 param_3,param_4,param_5,param_6,param_7,uVar17);
      uVar7 = FUN_00568ad0(uVar7);
      return uVar7;
    }
    if ((int)uVar4 < (int)uVar6) {
      uVar5 = ((int)uVar3 < 1) - 1 & uVar3;
      while( true ) {
        uStack_4c = uVar5;
        if (0x76 < (int)uVar5) {
          uStack_4c = 0x77;
        }
        uVar11 = ((int)uVar4 < 1) - 1 & uVar4;
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        uVar17 = CONCAT44(param_9,param_8);
        uVar7 = param_3;
        uVar13 = param_4;
        uVar14 = param_5;
        uVar15 = param_6;
        uVar16 = param_7;
        uVar8 = thunk_FUN_015611b0(param_1,param_2);
        cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar11 * 0x78 + uStack_4c) * 2,
                             &DAT_00b992b8 + ((uVar4 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar8,uVar7,
                             uVar13,uVar14,uVar15,uVar16,uVar17);
        if (cVar2 == '\0') break;
        uVar4 = uVar4 + 1;
        if ((int)uVar6 < (int)uVar4) {
          return 1;
        }
      }
    }
    else {
      uVar5 = ((int)uVar3 < 1) - 1 & uVar3;
      while( true ) {
        uStack_4c = uVar5;
        if (0x76 < (int)uVar5) {
          uStack_4c = 0x77;
        }
        uVar11 = ((int)uVar4 < 1) - 1 & uVar4;
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        uVar17 = CONCAT44(param_9,param_8);
        uVar7 = param_3;
        uVar13 = param_4;
        uVar14 = param_5;
        uVar15 = param_6;
        uVar16 = param_7;
        uVar8 = thunk_FUN_015611b0(param_1,param_2);
        cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar11 * 0x78 + uStack_4c) * 2,
                             &DAT_00b992b8 + ((uVar4 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar8,uVar7,
                             uVar13,uVar14,uVar15,uVar16,uVar17);
        if (cVar2 == '\0') break;
        uVar4 = uVar4 - 1;
        if ((int)uVar4 < (int)uVar6) {
          return 1;
        }
      }
    }
  }
  else if (uVar4 == uVar6) {
    if ((int)uVar3 < (int)uVar5) {
      uVar6 = ((int)uVar4 < 1) - 1 & uVar4;
      while( true ) {
        uStack_4c = ((int)uVar3 < 1) - 1 & uVar3;
        if (0x76 < (int)uStack_4c) {
          uStack_4c = 0x77;
        }
        uVar11 = uVar6;
        if (0x76 < (int)uVar6) {
          uVar11 = 0x77;
        }
        uVar17 = CONCAT44(param_9,param_8);
        uVar7 = param_3;
        uVar13 = param_4;
        uVar14 = param_5;
        uVar15 = param_6;
        uVar16 = param_7;
        uVar8 = thunk_FUN_015611b0(param_1,param_2);
        cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar11 * 0x78 + uStack_4c) * 2,
                             &DAT_00b992b8 + ((uVar4 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar8,uVar7,
                             uVar13,uVar14,uVar15,uVar16,uVar17);
        if (cVar2 == '\0') break;
        uVar3 = uVar3 + 1;
        if ((int)uVar5 < (int)uVar3) {
          return 1;
        }
      }
    }
    else {
      uVar6 = ((int)uVar4 < 1) - 1 & uVar4;
      while( true ) {
        uStack_4c = ((int)uVar3 < 1) - 1 & uVar3;
        if (0x76 < (int)uStack_4c) {
          uStack_4c = 0x77;
        }
        uVar11 = uVar6;
        if (0x76 < (int)uVar6) {
          uVar11 = 0x77;
        }
        uVar17 = CONCAT44(param_9,param_8);
        uVar7 = param_3;
        uVar13 = param_4;
        uVar14 = param_5;
        uVar15 = param_6;
        uVar16 = param_7;
        uVar8 = thunk_FUN_015611b0(param_1,param_2);
        cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar11 * 0x78 + uStack_4c) * 2,
                             &DAT_00b992b8 + ((uVar4 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,uVar8,uVar7,
                             uVar13,uVar14,uVar15,uVar16,uVar17);
        if (cVar2 == '\0') break;
        uVar3 = uVar3 - 1;
        if ((int)uVar3 < (int)uVar5) {
          return 1;
        }
      }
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
      iVar9 = FUN_00821b40();
      FUN_008219f0((double)((((float)(int)(uVar3 - 0x3c) * 50.0 - *param_1) * fVar1 + param_1[1]) *
                            0.02 + 60.0));
      uVar4 = FUN_00821b40();
      if ((int)uVar6 < (int)uVar4) {
        do {
          uVar17 = CONCAT44(param_9,param_8);
          uVar7 = param_3;
          uVar13 = param_4;
          uVar14 = param_5;
          uVar15 = param_6;
          uVar16 = param_7;
          uVar8 = thunk_FUN_015611b0(param_1,param_2);
          uVar7 = thunk_FUN_01566820(uVar3,uVar6,
                                     &DAT_00b992b8 + ((uVar6 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,
                                     uVar8,uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
          cVar2 = FUN_00568ad0(uVar7);
          if (cVar2 == '\0') {
            return 0;
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 <= (int)uVar4);
      }
      else if ((int)uVar4 <= (int)uVar6) {
        do {
          uVar17 = CONCAT44(param_9,param_8);
          uVar7 = param_3;
          uVar13 = param_4;
          uVar14 = param_5;
          uVar15 = param_6;
          uVar16 = param_7;
          uVar8 = thunk_FUN_015611b0(param_1,param_2);
          uVar7 = thunk_FUN_01566820(uVar3,uVar6,
                                     &DAT_00b992b8 + ((uVar6 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,
                                     uVar8,uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
          cVar2 = FUN_00568ad0(uVar7);
          if (cVar2 == '\0') {
            return 0;
          }
          uVar6 = uVar6 - 1;
        } while ((int)uVar4 <= (int)uVar6);
      }
      while (uVar11 = uVar4, uVar6 = uVar3 - 1, (int)uVar5 < (int)uVar6) {
        FUN_008219f0((double)((((float)(int)(uVar3 - 0x3d) * 50.0 - *param_1) * fVar1 + param_1[1])
                              * 0.02 + 60.0));
        uVar4 = FUN_00821b40();
        uVar3 = uVar6;
        if ((int)uVar11 < (int)uVar4) {
          uVar10 = ((int)uVar6 < 1) - 1 & uVar6;
          do {
            uStack_54 = uVar10;
            if (0x76 < (int)uVar10) {
              uStack_54 = 0x77;
            }
            uVar12 = ((int)uVar11 < 1) - 1 & uVar11;
            if (0x76 < (int)uVar12) {
              uVar12 = 0x77;
            }
            uVar17 = CONCAT44(param_9,param_8);
            uVar7 = param_3;
            uVar13 = param_4;
            uVar14 = param_5;
            uVar15 = param_6;
            uVar16 = param_7;
            uVar8 = thunk_FUN_015611b0(param_1,param_2);
            cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar12 * 0x78 + uStack_54) * 2,
                                 &DAT_00b992b8 + ((uVar11 & 0xf) * 0x10 + (uVar6 & 0xf)) * 3,uVar8,
                                 uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
            if (cVar2 == '\0') {
              return 0;
            }
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 <= (int)uVar4);
        }
        else if ((int)uVar4 <= (int)uVar11) {
          uVar10 = ((int)uVar6 < 1) - 1 & uVar6;
          do {
            uStack_5c = uVar10;
            if (0x76 < (int)uVar10) {
              uStack_5c = 0x77;
            }
            uVar12 = ((int)uVar11 < 1) - 1 & uVar11;
            if (0x76 < (int)uVar12) {
              uVar12 = 0x77;
            }
            uVar17 = CONCAT44(param_9,param_8);
            uVar7 = param_3;
            uVar13 = param_4;
            uVar14 = param_5;
            uVar15 = param_6;
            uVar16 = param_7;
            uVar8 = thunk_FUN_015611b0(param_1,param_2);
            cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar12 * 0x78 + uStack_5c) * 2,
                                 &DAT_00b992b8 + ((uVar11 & 0xf) * 0x10 + (uVar6 & 0xf)) * 3,uVar8,
                                 uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
            if (cVar2 == '\0') {
              return 0;
            }
            uVar11 = uVar11 - 1;
          } while ((int)uVar4 <= (int)uVar11);
        }
      }
      if ((int)uVar11 < iVar9) {
        uVar3 = ((int)uVar5 < 1) - 1 & uVar5;
        while( true ) {
          uStack_48 = uVar3;
          if (0x76 < (int)uVar3) {
            uStack_48 = 0x77;
          }
          uVar4 = ((int)uVar11 < 1) - 1 & uVar11;
          if (0x76 < (int)uVar4) {
            uVar4 = 0x77;
          }
          uVar17 = CONCAT44(param_9,param_8);
          uVar7 = param_3;
          uVar13 = param_4;
          uVar14 = param_5;
          uVar15 = param_6;
          uVar16 = param_7;
          uVar8 = thunk_FUN_015611b0(param_1,param_2);
          cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar4 * 0x78 + uStack_48) * 2,
                               &DAT_00b992b8 + ((uVar11 & 0xf) * 0x10 + (uVar5 & 0xf)) * 3,uVar8,
                               uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
          if (cVar2 == '\0') break;
          uVar11 = uVar11 + 1;
          if (iVar9 < (int)uVar11) {
            return 1;
          }
        }
      }
      else {
        uVar3 = ((int)uVar5 < 1) - 1 & uVar5;
        while( true ) {
          uStack_48 = uVar3;
          if (0x76 < (int)uVar3) {
            uStack_48 = 0x77;
          }
          uVar4 = ((int)uVar11 < 1) - 1 & uVar11;
          if (0x76 < (int)uVar4) {
            uVar4 = 0x77;
          }
          uVar17 = CONCAT44(param_9,param_8);
          uVar7 = param_3;
          uVar13 = param_4;
          uVar14 = param_5;
          uVar15 = param_6;
          uVar16 = param_7;
          uVar8 = thunk_FUN_015611b0(param_1,param_2);
          cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar4 * 0x78 + uStack_48) * 2,
                               &DAT_00b992b8 + ((uVar11 & 0xf) * 0x10 + (uVar5 & 0xf)) * 3,uVar8,
                               uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
          if (cVar2 == '\0') break;
          uVar11 = uVar11 - 1;
          if ((int)uVar11 < iVar9) {
            return 1;
          }
        }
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
      iVar9 = FUN_00821b40();
      FUN_008219f0((double)((((float)(int)(uVar3 - 0x3b) * 50.0 - *param_1) * fVar1 + param_1[1]) *
                            0.02 + 60.0));
      uVar4 = FUN_00821b40();
      if ((int)uVar6 < (int)uVar4) {
        do {
          uVar17 = CONCAT44(param_9,param_8);
          uVar7 = param_3;
          uVar13 = param_4;
          uVar14 = param_5;
          uVar15 = param_6;
          uVar16 = param_7;
          uVar8 = thunk_FUN_015611b0(param_1,param_2);
          uVar7 = thunk_FUN_01566820(uVar3,uVar6,
                                     &DAT_00b992b8 + ((uVar6 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,
                                     uVar8,uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
          cVar2 = FUN_00568ad0(uVar7);
          if (cVar2 == '\0') {
            return 0;
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 <= (int)uVar4);
      }
      else if ((int)uVar4 <= (int)uVar6) {
        do {
          uVar17 = CONCAT44(param_9,param_8);
          uVar7 = param_3;
          uVar13 = param_4;
          uVar14 = param_5;
          uVar15 = param_6;
          uVar16 = param_7;
          uVar8 = thunk_FUN_015611b0(param_1,param_2);
          uVar7 = thunk_FUN_01566820(uVar3,uVar6,
                                     &DAT_00b992b8 + ((uVar6 & 0xf) * 0x10 + (uVar3 & 0xf)) * 3,
                                     uVar8,uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
          cVar2 = FUN_00568ad0(uVar7);
          if (cVar2 == '\0') {
            return 0;
          }
          uVar6 = uVar6 - 1;
        } while ((int)uVar4 <= (int)uVar6);
      }
      while (uVar11 = uVar4, uVar6 = uVar3 + 1, (int)uVar6 < (int)uVar5) {
        FUN_008219f0((double)((((float)(int)(uVar3 - 0x3a) * 50.0 - *param_1) * fVar1 + param_1[1])
                              * 0.02 + 60.0));
        uVar4 = FUN_00821b40();
        uVar3 = uVar6;
        if ((int)uVar11 < (int)uVar4) {
          uVar10 = ((int)uVar6 < 1) - 1 & uVar6;
          do {
            uStack_48 = uVar10;
            if (0x76 < (int)uVar10) {
              uStack_48 = 0x77;
            }
            uVar12 = ((int)uVar11 < 1) - 1 & uVar11;
            if (0x76 < (int)uVar12) {
              uVar12 = 0x77;
            }
            uVar17 = CONCAT44(param_9,param_8);
            uVar7 = param_3;
            uVar13 = param_4;
            uVar14 = param_5;
            uVar15 = param_6;
            uVar16 = param_7;
            uVar8 = thunk_FUN_015611b0(param_1,param_2);
            cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar12 * 0x78 + uStack_48) * 2,
                                 &DAT_00b992b8 + ((uVar11 & 0xf) * 0x10 + (uVar6 & 0xf)) * 3,uVar8,
                                 uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
            if (cVar2 == '\0') {
              return 0;
            }
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 <= (int)uVar4);
        }
        else if ((int)uVar4 <= (int)uVar11) {
          uVar10 = ((int)uVar6 < 1) - 1 & uVar6;
          do {
            uStack_48 = uVar10;
            if (0x76 < (int)uVar10) {
              uStack_48 = 0x77;
            }
            uVar12 = ((int)uVar11 < 1) - 1 & uVar11;
            if (0x76 < (int)uVar12) {
              uVar12 = 0x77;
            }
            uVar17 = CONCAT44(param_9,param_8);
            uVar7 = param_3;
            uVar13 = param_4;
            uVar14 = param_5;
            uVar15 = param_6;
            uVar16 = param_7;
            uVar8 = thunk_FUN_015611b0(param_1,param_2);
            cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar12 * 0x78 + uStack_48) * 2,
                                 &DAT_00b992b8 + ((uVar11 & 0xf) * 0x10 + (uVar6 & 0xf)) * 3,uVar8,
                                 uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
            if (cVar2 == '\0') {
              return 0;
            }
            uVar11 = uVar11 - 1;
          } while ((int)uVar4 <= (int)uVar11);
        }
      }
      if ((int)uVar11 < iVar9) {
        uVar3 = ((int)uVar5 < 1) - 1 & uVar5;
        while( true ) {
          uStack_48 = uVar3;
          if (0x76 < (int)uVar3) {
            uStack_48 = 0x77;
          }
          uVar4 = ((int)uVar11 < 1) - 1 & uVar11;
          if (0x76 < (int)uVar4) {
            uVar4 = 0x77;
          }
          uVar17 = CONCAT44(param_9,param_8);
          uVar7 = param_3;
          uVar13 = param_4;
          uVar14 = param_5;
          uVar15 = param_6;
          uVar16 = param_7;
          uVar8 = thunk_FUN_015611b0(param_1,param_2);
          cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar4 * 0x78 + uStack_48) * 2,
                               &DAT_00b992b8 + ((uVar11 & 0xf) * 0x10 + (uVar5 & 0xf)) * 3,uVar8,
                               uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
          if (cVar2 == '\0') break;
          uVar11 = uVar11 + 1;
          if (iVar9 < (int)uVar11) {
            return 1;
          }
        }
      }
      else {
        uVar3 = ((int)uVar5 < 1) - 1 & uVar5;
        while( true ) {
          uStack_48 = uVar3;
          if (0x76 < (int)uVar3) {
            uStack_48 = 0x77;
          }
          uVar4 = ((int)uVar11 < 1) - 1 & uVar11;
          if (0x76 < (int)uVar4) {
            uVar4 = 0x77;
          }
          uVar17 = CONCAT44(param_9,param_8);
          uVar7 = param_3;
          uVar13 = param_4;
          uVar14 = param_5;
          uVar15 = param_6;
          uVar16 = param_7;
          uVar8 = thunk_FUN_015611b0(param_1,param_2);
          cVar2 = FUN_00568ad0(&DAT_00b7d0b8 + (uVar4 * 0x78 + uStack_48) * 2,
                               &DAT_00b992b8 + ((uVar11 & 0xf) * 0x10 + (uVar5 & 0xf)) * 3,uVar8,
                               uVar7,uVar13,uVar14,uVar15,uVar16,uVar17);
          if (cVar2 == '\0') break;
          uVar11 = uVar11 - 1;
          if ((int)uVar11 < iVar9) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

