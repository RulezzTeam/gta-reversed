/*
 * Decompiled function
 * Entry address: 0x77fa8f
 * Signature: undefined FUN_0077fa8f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f21d @ 0x77f21d | (global)
 * CALLEE: FUN_0077f23d @ 0x77f23d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: __ftol @ 0x824f34 | (global)
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: short | short
 */

int FUN_0077fa8f(int *param_1,uint param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float afStack_48 [4];
  short *psStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  float fStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  float fStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  if ((param_1 == (int *)0x0) || (param_4 == (int *)0x0)) {
    return -0x7789f794;
  }
  iVar4 = FUN_0077f21d(&uStack_34);
  if (iVar4 < 0) {
    return iVar4;
  }
  uVar5 = *(uint *)(uStack_34 + 8) & 0xffff0000;
  if (uVar5 == 0xfffe0000) {
    iStack_24 = 1;
  }
  else {
    if (uVar5 != 0xffff0000) {
      return -0x7789f4a7;
    }
    iStack_24 = 0;
  }
  iVar4 = FUN_0077f23d(param_2,&iStack_8,&psStack_38,0);
  if (iVar4 < 0) {
    return iVar4;
  }
  if (*psStack_38 == 3) {
    uVar1 = psStack_38[3];
    uVar2 = psStack_38[2];
  }
  else {
    uVar1 = psStack_38[2];
    uVar2 = psStack_38[3];
  }
  uVar8 = (uint)uVar1;
  uVar5 = (uint)uVar2;
  sVar3 = *(short *)(iStack_8 + 4);
  if (((sVar3 != 2) && ((sVar3 != 1 || ((*(uint *)(uStack_34 + 8) & 0xffff) < 0x200)))) &&
     ((sVar3 != 0 || ((*(uint *)(uStack_34 + 8) & 0xffff) < 0x200)))) {
    return -0x7789f4a7;
  }
  uVar10 = (uint)(ushort)psStack_38[4];
  if ((uint)param_3[4] < (uint)(ushort)psStack_38[4]) {
    uVar10 = param_3[4];
  }
  if (((uint)param_3[2] < uVar8) || ((uint)param_3[3] < uVar5)) {
    return -0x7789f794;
  }
  uStack_34 = (uint)((*param_3 == 3) != (*psStack_38 == 3));
  uStack_14 = uVar5;
  if (sVar3 != 0) {
    uStack_14 = uVar5 + 3 >> 2;
  }
  iStack_20 = uStack_14 * uVar8;
  uStack_c = iStack_20 * uVar10;
  if ((uint)*(ushort *)(iStack_8 + 8) < iStack_20 * uVar10) {
    uStack_c = (uint)*(ushort *)(iStack_8 + 8);
  }
  if (sVar3 == 2) {
    param_2 = 0;
    uStack_30 = 0;
    if (uVar10 != 0) {
      do {
        iStack_1c = *param_4;
        if (iStack_1c == 0) {
          param_2 = param_2 + iStack_20;
          if (uStack_c <= param_2) {
            return 0;
          }
        }
        else {
          uStack_10 = 0;
          if (uVar8 != 0) {
            do {
              fStack_18 = 0.0;
              uStack_2c = 0;
              if (uStack_14 != 0) {
                do {
                  uVar9 = 0;
                  do {
                    if (uVar5 <= (uint)fStack_18) break;
                    if (uStack_34 == 0) {
                      fStack_28 = *(float *)(iStack_1c +
                                            (param_3[3] * uStack_10 + (int)fStack_18) * 4);
                    }
                    else {
                      fStack_28 = *(float *)(iStack_1c +
                                            (param_3[2] * (int)fStack_18 + uStack_10) * 4);
                    }
                    iVar4 = param_3[1];
                    if (iVar4 == 1) {
                      if (fStack_28 == 0.0) {
LAB_0077fc98:
                        fVar6 = 0.0;
                      }
                      else {
                        fVar6 = 1.0;
                      }
                    }
                    else if (iVar4 == 2) {
                      fVar6 = (float)(int)fStack_28;
                    }
                    else {
                      fVar6 = fStack_28;
                      if (iVar4 != 3) goto LAB_0077fc98;
                    }
                    afStack_48[uVar9] = fVar6;
                    uVar9 = uVar9 + 1;
                    fStack_18 = (float)((int)fStack_18 + 1);
                  } while (uVar9 < 4);
                  if (uVar9 < 4) {
                    pfVar11 = afStack_48 + uVar9;
                    for (iVar4 = 4 - uVar9; iVar4 != 0; iVar4 = iVar4 + -1) {
                      *pfVar11 = 0.0;
                      pfVar11 = pfVar11 + 1;
                    }
                  }
                  if (iStack_24 == 0) {
                    iVar4 = (**(code **)(*param_1 + 0x1b4))
                                      (param_1,*(ushort *)(iStack_8 + 6) + param_2,afStack_48,1);
                  }
                  else {
                    iVar4 = (**(code **)(*param_1 + 0x178))();
                  }
                  if (iVar4 < 0) {
                    return iVar4;
                  }
                  param_2 = param_2 + 1;
                  if (uStack_c <= param_2) {
                    return 0;
                  }
                  uStack_2c = uStack_2c + 1;
                } while (uStack_2c < uStack_14);
              }
              uStack_10 = uStack_10 + 1;
            } while (uStack_10 < uVar8);
          }
        }
        uStack_30 = uStack_30 + 1;
        param_4 = param_4 + 1;
      } while (uStack_30 < uVar10);
    }
  }
  else if (sVar3 == 1) {
    param_2 = 0;
    fStack_28 = 0.0;
    if (uVar10 != 0) {
      do {
        iStack_1c = *param_4;
        if (iStack_1c == 0) {
          param_2 = param_2 + iStack_20;
          if (uStack_c <= param_2) {
            return 0;
          }
        }
        else {
          uStack_10 = 0;
          if (uVar8 != 0) {
            do {
              uStack_30 = 0;
              uStack_2c = 0;
              if (uStack_14 != 0) {
                do {
                  uVar9 = 0;
                  do {
                    if (uVar5 <= uStack_30) break;
                    if (uStack_34 == 0) {
                      iVar4 = param_3[3] * uStack_10 + uStack_30;
                    }
                    else {
                      iVar4 = param_3[2] * uStack_30 + uStack_10;
                    }
                    fVar6 = *(float *)(iStack_1c + iVar4 * 4);
                    iVar4 = param_3[1];
                    fStack_18 = fVar6;
                    if (iVar4 == 1) {
                      afStack_48[uVar9] = (float)(uint)(fVar6 != 0.0);
                    }
                    else {
                      if (iVar4 != 2) {
                        if (iVar4 != 3) {
                          afStack_48[uVar9] = 0.0;
                          goto LAB_0077fddb;
                        }
                        fVar6 = (float)__ftol();
                      }
                      afStack_48[uVar9] = fVar6;
                    }
LAB_0077fddb:
                    uVar9 = uVar9 + 1;
                    uStack_30 = uStack_30 + 1;
                  } while (uVar9 < 4);
                  if (uVar9 < 4) {
                    pfVar11 = afStack_48 + uVar9;
                    for (iVar4 = 4 - uVar9; iVar4 != 0; iVar4 = iVar4 + -1) {
                      *pfVar11 = 0.0;
                      pfVar11 = pfVar11 + 1;
                    }
                  }
                  if (iStack_24 == 0) {
                    iVar4 = (**(code **)(*param_1 + 0x1bc))
                                      (param_1,*(ushort *)(iStack_8 + 6) + param_2,afStack_48,1);
                  }
                  else {
                    iVar4 = (**(code **)(*param_1 + 0x180))();
                  }
                  if (iVar4 < 0) {
                    return iVar4;
                  }
                  param_2 = param_2 + 1;
                  if (uStack_c <= param_2) {
                    return 0;
                  }
                  uStack_2c = uStack_2c + 1;
                } while (uStack_2c < uStack_14);
              }
              uStack_10 = uStack_10 + 1;
            } while (uStack_10 < uVar8);
          }
        }
        fStack_28 = (float)((int)fStack_28 + 1);
        param_4 = param_4 + 1;
      } while ((uint)fStack_28 < uVar10);
    }
  }
  else if (sVar3 == 0) {
    param_2 = 0;
    uStack_30 = 0;
    if (uVar10 != 0) {
      do {
        iVar4 = *param_4;
        if (iVar4 == 0) {
          param_2 = param_2 + iStack_20;
          if (uStack_c <= param_2) {
            return 0;
          }
        }
        else {
          uVar9 = 0;
          if (uVar8 != 0) {
            do {
              uVar12 = 0;
              if (uVar5 != 0) {
                do {
                  if (uStack_34 == 0) {
                    iVar7 = param_3[3] * uVar9 + uVar12;
                  }
                  else {
                    iVar7 = param_3[2] * uVar12 + uVar9;
                  }
                  if (iStack_24 == 0) {
                    iVar7 = (**(code **)(*param_1 + 0x1c4))
                                      (param_1,*(ushort *)(iStack_8 + 6) + param_2,iVar4 + iVar7 * 4
                                       ,1);
                  }
                  else {
                    iVar7 = (**(code **)(*param_1 + 0x188))();
                  }
                  if (iVar7 < 0) {
                    return iVar7;
                  }
                  param_2 = param_2 + 1;
                  if (uStack_c <= param_2) {
                    return 0;
                  }
                  uVar12 = uVar12 + 1;
                } while (uVar12 < uVar5);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar8);
          }
        }
        uStack_30 = uStack_30 + 1;
        param_4 = param_4 + 1;
      } while (uStack_30 < uVar10);
    }
  }
  return 0;
}

