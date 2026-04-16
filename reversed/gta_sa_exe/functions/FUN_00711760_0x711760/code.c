/*
 * Decompiled function
 * Entry address: 0x711760
 * Signature: undefined FUN_00711760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00711310 @ 0x711310 | (global)
 * CALLEE: FUN_007111f0 @ 0x7111f0 | (global)
 * CALLEE: FUN_00711160 @ 0x711160 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00710ba0 @ 0x710ba0 | (global)
 * CALLEE: FUN_00711280 @ 0x711280 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

undefined4 FUN_00711760(float *param_1,char param_2)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  float10 fVar18;
  uint uStack_1c;
  
  piVar2 = DAT_00c6a16c;
  piVar7 = DAT_00b74494;
  if (param_2 == '\0') {
joined_r0x007117d9:
    while (DAT_00b74494 = piVar7, piVar2 != (int *)0x0) {
      iVar10 = *piVar2;
      piVar3 = (int *)piVar2[5];
      if ((iVar10 == 0) ||
         (((*(byte *)(iVar10 + 0x36) & 7) == 4 &&
          ((((~(byte)(*(uint *)(iVar10 + 0x1c) >> 7) & 1) != 0 ||
            ((*(uint *)(iVar10 + 0x140) >> 6 & 1) != 0)) ||
           ((*(uint *)(iVar10 + 0x140) >> 10 & 1) != 0)))))) goto LAB_0071185b;
      pcVar1 = (char *)((int)piVar2 + 6);
      if (*pcVar1 == '\x01') goto LAB_00711834;
      piVar2 = piVar3;
      if ((*pcVar1 == '\x02') &&
         (fVar18 = (float10)FUN_007111f0(), piVar7 = DAT_00b74494, (float10)2500.0 < fVar18))
      goto LAB_0071185b;
    }
    if (DAT_00c6a168 != 0) {
      iVar10 = piVar7[2];
      iVar17 = 0;
      if (0 < iVar10) {
        _param_2 = 0;
        do {
          if ((((-1 < *(char *)(iVar17 + piVar7[1])) && (iVar15 = *piVar7 + _param_2, iVar15 != 0))
              && ((iVar9 = FUN_00535300(), iVar9 != 0 &&
                  ((((*(int *)(iVar9 + 0x2c) != 0 &&
                     ((*(byte *)(*(int *)(iVar9 + 0x2c) + 7) & 4) != 0)) &&
                    (*(int *)(iVar15 + 0xb0) != 0)) &&
                   ((iVar9 = FUN_00710ba0(), iVar9 == 0 &&
                    (fVar18 = (float10)FUN_007111f0(),
                    fVar18 < (float10)2500.0 != (fVar18 == (float10)2500.0))))))))) &&
             ((DAT_00c6a168 == 0 || (FUN_00711280(iVar15,2), DAT_00c6a168 == 0)))) {
            return 0;
          }
          iVar17 = iVar17 + 1;
          _param_2 = _param_2 + 0xa18;
        } while (iVar17 < iVar10);
      }
      if (DAT_00c6a168 != 0) {
        fVar4 = *param_1;
        fVar5 = param_1[1];
        fVar6 = (fVar4 - 50.0) * 0.02 + 60.0;
        FUN_008219f0((double)fVar6);
        iVar10 = FUN_00821b40();
        if (iVar10 < 1) {
          uStack_1c = 0;
        }
        else {
          FUN_008219f0((double)fVar6);
          uStack_1c = FUN_00821b40();
        }
        fVar6 = (fVar5 - 50.0) * 0.02 + 60.0;
        FUN_008219f0((double)fVar6);
        iVar10 = FUN_00821b40();
        if (iVar10 < 1) {
          uVar11 = 0;
        }
        else {
          FUN_008219f0((double)fVar6);
          uVar11 = FUN_00821b40();
        }
        fVar4 = (fVar4 + 50.0) * 0.02 + 60.0;
        FUN_008219f0((double)fVar4);
        iVar10 = FUN_00821b40();
        if (iVar10 < 0x77) {
          FUN_008219f0((double)fVar4);
          _param_2 = FUN_00821b40();
        }
        else {
          _param_2 = 0x77;
        }
        fVar4 = (fVar5 + 50.0) * 0.02 + 60.0;
        FUN_008219f0((double)fVar4);
        iVar10 = FUN_00821b40();
        if (iVar10 < 0x77) {
          FUN_008219f0((double)fVar4);
          iVar10 = FUN_00821b40();
        }
        else {
          iVar10 = 0x77;
        }
        if (DAT_00b7cd78 == -1) {
          thunk_FUN_00408258();
          DAT_00b7cd78 = 1;
        }
        else {
          DAT_00b7cd78 = DAT_00b7cd78 + 1;
        }
        if ((int)uVar11 <= iVar10) {
          do {
            if ((int)uStack_1c <= _param_2) {
              uVar13 = ((int)uVar11 < 1) - 1 & uVar11;
              uVar16 = uStack_1c;
              do {
                uVar14 = ((int)uVar16 < 1) - 1 & uVar16;
                if (0x76 < (int)uVar14) {
                  uVar14 = 0x77;
                }
                uVar12 = uVar13;
                if (0x76 < (int)uVar13) {
                  uVar12 = 0x77;
                }
                piVar2 = (int *)(&DAT_00b7d0b8)[(uVar12 * 0x78 + uVar14) * 2];
joined_r0x00711b38:
                if (piVar2 != (int *)0x0) {
                  iVar17 = *piVar2;
                  piVar2 = (int *)piVar2[1];
                  if (((*(uint *)(iVar17 + 0x1c) & 0x4000000) == 0) &&
                     ((((*(byte *)(iVar17 + 0x36) & 7) != 4 ||
                       ((((~(byte)(*(uint *)(iVar17 + 0x1c) >> 7) & 1) == 0 &&
                         ((*(uint *)(iVar17 + 0x140) >> 6 & 1) == 0)) &&
                        ((*(uint *)(iVar17 + 0x140) >> 10 & 1) == 0)))) &&
                      ((((iVar15 = FUN_00535300(), iVar15 != 0 && (*(int *)(iVar15 + 0x2c) != 0)) &&
                        ((*(byte *)(*(int *)(iVar15 + 0x2c) + 7) & 4) != 0)) &&
                       (*(short *)(iVar17 + 0x2c) != DAT_00b7cd78)))))) {
                    *(short *)(iVar17 + 0x2c) = DAT_00b7cd78;
                    if (((*(byte *)(iVar17 + 0x2f) == DAT_00b72914) ||
                        (*(byte *)(iVar17 + 0x2f) == 0xd)) &&
                       (cVar8 = (**(code **)(*(int *)(&DAT_00a9b0c8)[*(short *)(iVar17 + 0x22)] +
                                            0x10))(), piVar7 = DAT_00c6a16c, cVar8 == '\x01')) {
                      for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[5]) {
                        if (*piVar7 == iVar17) goto joined_r0x00711b38;
                      }
                      fVar18 = (float10)FUN_00711160();
                      if (fVar18 < (float10)2500.0 != (fVar18 == (float10)2500.0)) {
                        if (DAT_00c6a168 == 0) {
                          return 0;
                        }
                        FUN_00711280(iVar17,1);
                        if (DAT_00c6a168 == 0) {
                          return 0;
                        }
                      }
                    }
                  }
                  goto joined_r0x00711b38;
                }
                piVar2 = (int *)(&DAT_00b992c0)[((uVar11 & 0xf) * 0x10 + (uVar16 & 0xf)) * 3];
joined_r0x00711c58:
                if (piVar2 != (int *)0x0) {
                  iVar17 = *piVar2;
                  piVar2 = (int *)piVar2[1];
                  if ((((*(uint *)(iVar17 + 0x1c) & 0x4000000) == 0) &&
                      ((((*(byte *)(iVar17 + 0x36) & 7) != 4 ||
                        ((((~(byte)(*(uint *)(iVar17 + 0x1c) >> 7) & 1) == 0 &&
                          ((*(uint *)(iVar17 + 0x140) >> 6 & 1) == 0)) &&
                         ((*(uint *)(iVar17 + 0x140) >> 10 & 1) == 0)))) &&
                       (((iVar15 = FUN_00535300(), iVar15 != 0 && (*(int *)(iVar15 + 0x2c) != 0)) &&
                        ((*(byte *)(*(int *)(iVar15 + 0x2c) + 7) & 4) != 0)))))) &&
                     (*(short *)(iVar17 + 0x2c) != DAT_00b7cd78)) {
                    *(short *)(iVar17 + 0x2c) = DAT_00b7cd78;
                    if (((*(byte *)(iVar17 + 0x2f) == DAT_00b72914) ||
                        (*(byte *)(iVar17 + 0x2f) == 0xd)) &&
                       (cVar8 = (**(code **)(*(int *)(&DAT_00a9b0c8)[*(short *)(iVar17 + 0x22)] +
                                            0x10))(), piVar7 = DAT_00c6a16c, cVar8 == '\x01')) {
                      for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[5]) {
                        if (*piVar7 == iVar17) goto joined_r0x00711c58;
                      }
                      fVar18 = (float10)FUN_00711160();
                      if (fVar18 < (float10)2500.0 != (fVar18 == (float10)2500.0)) {
                        if (DAT_00c6a168 == 0) {
                          return 0;
                        }
                        FUN_00711280(iVar17,1);
                        if (DAT_00c6a168 == 0) {
                          return 0;
                        }
                      }
                    }
                  }
                  goto joined_r0x00711c58;
                }
                uVar16 = uVar16 + 1;
              } while ((int)uVar16 <= _param_2);
            }
            uVar11 = uVar11 + 1;
            if (iVar10 < (int)uVar11) {
              return 1;
            }
          } while( true );
        }
      }
    }
  }
  else {
    while (piVar2 != (int *)0x0) {
      iVar10 = *piVar2;
      piVar2 = (int *)piVar2[5];
      if ((iVar10 == 0) ||
         (((*(byte *)(iVar10 + 0x36) & 7) == 4 &&
          ((((~(byte)(*(uint *)(iVar10 + 0x1c) >> 7) & 1) != 0 ||
            ((*(uint *)(iVar10 + 0x140) >> 6 & 1) != 0)) ||
           ((*(uint *)(iVar10 + 0x140) >> 10 & 1) != 0)))))) {
        FUN_00711310();
      }
    }
  }
  return 1;
LAB_00711834:
  fVar18 = (float10)FUN_00711160();
  if (((float10)2500.0 < fVar18) ||
     ((piVar2 = piVar3, piVar7 = DAT_00b74494, *(byte *)(iVar10 + 0x2f) != DAT_00b72914 &&
      (*(byte *)(iVar10 + 0x2f) != 0xd)))) {
LAB_0071185b:
    FUN_00711310();
    piVar2 = piVar3;
    piVar7 = DAT_00b74494;
  }
  goto joined_r0x007117d9;
}

