/*
 * Decompiled function
 * Entry address: 0x77f407
 * Signature: undefined FUN_0077f407(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f21d @ 0x77f21d | (global)
 * CALLEE: FUN_0077f23d @ 0x77f23d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: __ftol @ 0x824f34 | (global)
 * TYPE: float * | float
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: float[4] | float[4
 */

/* WARNING: Removing unreachable block (ram,0x0077f623) */

int FUN_0077f407(int *param_1,int param_2,uint *param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  float *pfVar14;
  uint uStack_40;
  float afStack_3c [4];
  ushort *puStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  
  if ((param_1 == (int *)0x0) || (param_4 == 0)) {
    return -0x7789f794;
  }
  iVar6 = FUN_0077f21d(&fStack_1c);
  if (iVar6 < 0) {
    return iVar6;
  }
  uVar7 = *(uint *)((int)fStack_1c + 8) & 0xffff0000;
  if (uVar7 == 0xfffe0000) {
    iStack_8 = 1;
LAB_0077f462:
    iVar6 = FUN_0077f23d(param_2,&iStack_c,&puStack_2c,0);
    if (iVar6 < 0) {
      return iVar6;
    }
    uVar7 = (uint)*puStack_2c;
    uVar1 = puStack_2c[4];
    if (uVar7 == 3) {
      uVar2 = puStack_2c[3];
      uVar3 = puStack_2c[2];
    }
    else {
      uVar2 = puStack_2c[2];
      uVar3 = puStack_2c[3];
    }
    uVar12 = (uint)uVar2;
    fVar8 = (float)(uint)uVar3;
    if (param_3[1] == 0) {
      param_3[1] = (uint)puStack_2c[1];
      *param_3 = uVar7;
      param_3[2] = uVar12;
      param_3[4] = param_3[3] / ((int)fVar8 * uVar12);
      param_3[3] = (uint)fVar8;
    }
    sVar4 = *(short *)(iStack_c + 4);
    fStack_24 = 0.0;
    if (sVar4 == 2) {
      if ((((uVar7 == 1) && (uVar12 == 1)) && ((uint)fVar8 < 5)) &&
         ((*param_3 == 0 && (param_3[1] == 2)))) {
        *param_3 = 1;
        param_3[1] = 3;
        param_3[3] = 4;
        fStack_24 = 1.4013e-45;
      }
    }
    else if (((sVar4 != 1) || ((*(uint *)((int)fStack_1c + 8) & 0xffff) < 0x200)) &&
            ((sVar4 != 0 || ((*(uint *)((int)fStack_1c + 8) & 0xffff) < 0x200)))) goto LAB_0077fa83;
    uStack_40 = (uint)uVar1;
    if (param_3[4] < (uint)uVar1) {
      uStack_40 = param_3[4];
    }
    if ((param_3[2] < uVar12) || (param_3[3] < (uint)fVar8)) {
      iVar6 = -0x7789f794;
    }
    else {
      sVar4 = *(short *)(iStack_c + 4);
      uStack_10 = (uint)((*param_3 == 3) != (uVar7 == 3));
      if (sVar4 == 0) {
        fStack_28 = 1.4013e-45;
        fStack_18 = fVar8;
      }
      else {
        fStack_18 = (float)((int)fVar8 + 3U >> 2);
        fStack_28 = fVar8;
      }
      uVar10 = (uint)*(ushort *)(iStack_c + 8);
      uVar7 = (int)fStack_18 * uVar12 * uStack_40;
      if (uVar10 <= uVar7 && uVar7 - uVar10 != 0) {
        uVar7 = uVar10;
      }
      param_2 = param_4;
      if (sVar4 == 2) {
        if (fStack_24 == 0.0) {
          if ((((uVar12 == param_3[2]) && (fVar8 == (float)param_3[3])) &&
              (((uint)fStack_28 & 3) == 0)) && ((uStack_10 == 0 && (param_3[1] == 3)))) {
            if (iStack_8 != 0) {
              iVar6 = (**(code **)(*param_1 + 0x178))();
              return iVar6;
            }
            iVar6 = (**(code **)(*param_1 + 0x1b4))
                              (param_1,*(undefined2 *)(iStack_c + 6),param_4,uVar7);
            return iVar6;
          }
          param_4 = 0;
          fStack_28 = 0.0;
          iVar6 = iStack_c;
          if (uStack_40 != 0) {
            do {
              uStack_14 = 0;
              if (uVar12 != 0) {
                do {
                  fStack_1c = 0.0;
                  fStack_24 = 0.0;
                  if (fStack_18 != 0.0) {
                    do {
                      uVar10 = 0;
                      do {
                        if ((uint)fVar8 <= (uint)fStack_1c) break;
                        if (uStack_10 == 0) {
                          fStack_20 = *(float *)(param_2 +
                                                (param_3[3] * uStack_14 + (int)fStack_1c) * 4);
                        }
                        else {
                          fStack_20 = *(float *)(param_2 +
                                                (param_3[2] * (int)fStack_1c + uStack_14) * 4);
                        }
                        uVar5 = param_3[1];
                        if (uVar5 == 1) {
                          if (fStack_20 == 0.0) {
LAB_0077f74e:
                            fVar9 = 0.0;
                          }
                          else {
                            fVar9 = 1.0;
                          }
                        }
                        else if (uVar5 == 2) {
                          fVar9 = (float)(int)fStack_20;
                        }
                        else {
                          fVar9 = fStack_20;
                          if (uVar5 != 3) goto LAB_0077f74e;
                        }
                        afStack_3c[uVar10] = fVar9;
                        uVar10 = uVar10 + 1;
                        fStack_1c = (float)((int)fStack_1c + 1);
                      } while (uVar10 < 4);
                      if (uVar10 < 4) {
                        pfVar14 = afStack_3c + uVar10;
                        for (iVar11 = 4 - uVar10; iVar11 != 0; iVar11 = iVar11 + -1) {
                          *pfVar14 = 0.0;
                          pfVar14 = pfVar14 + 1;
                        }
                      }
                      if (iStack_8 == 0) {
                        iVar6 = (**(code **)(*param_1 + 0x1b4))
                                          (param_1,*(ushort *)(iVar6 + 6) + param_4,afStack_3c,1);
                      }
                      else {
                        iVar6 = (**(code **)(*param_1 + 0x178))();
                      }
                      if (iVar6 < 0) {
                        return iVar6;
                      }
                      param_4 = param_4 + 1;
                      if (uVar7 <= param_4) goto LAB_0077f67b;
                      fStack_24 = (float)((int)fStack_24 + 1);
                      iVar6 = iStack_c;
                    } while ((uint)fStack_24 < (uint)fStack_18);
                  }
                  uStack_14 = uStack_14 + 1;
                } while (uStack_14 < uVar12);
              }
              fStack_28 = (float)((int)fStack_28 + 1);
              param_2 = param_2 + param_3[3] * param_3[2] * 4;
            } while ((uint)fStack_28 < uStack_40);
          }
        }
        else {
          uVar12 = 0;
          if (uVar7 != 0) {
            pbVar13 = (byte *)(param_4 + 1);
            do {
              afStack_3c[0] = (float)pbVar13[1] * 0.003921569;
              afStack_3c[1] = (float)*pbVar13 * 0.003921569;
              afStack_3c[2] = (float)(*(uint *)(pbVar13 + -1) & 0xff) * 0.003921569;
              afStack_3c[3] = (float)pbVar13[2] * 0.003921569;
              if (iStack_8 == 0) {
                iVar6 = (**(code **)(*param_1 + 0x1b4))
                                  (param_1,*(ushort *)(iStack_c + 6) + uVar12,afStack_3c,1);
              }
              else {
                iVar6 = (**(code **)(*param_1 + 0x178))();
              }
              if (iVar6 < 0) {
                return iVar6;
              }
              uVar12 = uVar12 + 1;
              pbVar13 = pbVar13 + 4;
            } while (uVar12 < uVar7);
          }
        }
      }
      else if (sVar4 == 1) {
        if (((uVar12 == param_3[2]) && (fVar8 == (float)param_3[3])) &&
           ((((uint)fStack_28 & 3) == 0 && ((uStack_10 == 0 && (param_3[1] == 2)))))) {
          if (iStack_8 != 0) {
            iVar6 = (**(code **)(*param_1 + 0x180))();
            return iVar6;
          }
          iVar6 = (**(code **)(*param_1 + 0x1bc))
                            (param_1,*(undefined2 *)(iStack_c + 6),param_4,uVar7);
          return iVar6;
        }
        param_4 = 0;
        fStack_20 = 0.0;
        iVar6 = iStack_c;
        if (uStack_40 != 0) {
          do {
            uStack_14 = 0;
            if (uVar12 != 0) {
              do {
                fStack_28 = 0.0;
                fStack_24 = 0.0;
                if (fStack_18 != 0.0) {
                  do {
                    uVar10 = 0;
                    do {
                      if ((uint)fVar8 <= (uint)fStack_28) break;
                      if (uStack_10 == 0) {
                        iVar11 = param_3[3] * uStack_14 + (int)fStack_28;
                      }
                      else {
                        iVar11 = param_3[2] * (int)fStack_28 + uStack_14;
                      }
                      fVar9 = *(float *)(param_2 + iVar11 * 4);
                      uVar5 = param_3[1];
                      fStack_1c = fVar9;
                      if (uVar5 == 1) {
                        afStack_3c[uVar10] = (float)(uint)(fVar9 != 0.0);
                      }
                      else {
                        if (uVar5 != 2) {
                          if (uVar5 != 3) {
                            afStack_3c[uVar10] = 0.0;
                            goto LAB_0077f8d3;
                          }
                          fVar9 = (float)__ftol();
                        }
                        afStack_3c[uVar10] = fVar9;
                      }
LAB_0077f8d3:
                      uVar10 = uVar10 + 1;
                      fStack_28 = (float)((int)fStack_28 + 1);
                    } while (uVar10 < 4);
                    if (uVar10 < 4) {
                      pfVar14 = afStack_3c + uVar10;
                      for (iVar11 = 4 - uVar10; iVar11 != 0; iVar11 = iVar11 + -1) {
                        *pfVar14 = 0.0;
                        pfVar14 = pfVar14 + 1;
                      }
                    }
                    if (iStack_8 == 0) {
                      iVar6 = (**(code **)(*param_1 + 0x1bc))
                                        (param_1,*(ushort *)(iVar6 + 6) + param_4,afStack_3c,1);
                    }
                    else {
                      iVar6 = (**(code **)(*param_1 + 0x180))();
                    }
                    if (iVar6 < 0) {
                      return iVar6;
                    }
                    param_4 = param_4 + 1;
                    if (uVar7 <= param_4) goto LAB_0077f67b;
                    fStack_24 = (float)((int)fStack_24 + 1);
                    iVar6 = iStack_c;
                  } while ((uint)fStack_24 < (uint)fStack_18);
                }
                uStack_14 = uStack_14 + 1;
              } while (uStack_14 < uVar12);
            }
            fStack_20 = (float)((int)fStack_20 + 1);
            param_2 = param_2 + param_3[3] * param_3[2] * 4;
          } while ((uint)fStack_20 < uStack_40);
        }
      }
      else if (sVar4 == 0) {
        if (((uStack_10 == 0) && (uVar12 == param_3[2])) && (fVar8 == (float)param_3[3])) {
          if (iStack_8 != 0) {
            iVar6 = (**(code **)(*param_1 + 0x188))();
            return iVar6;
          }
          iVar6 = (**(code **)(*param_1 + 0x1c4))
                            (param_1,*(undefined2 *)(iStack_c + 6),param_4,uVar7);
          return iVar6;
        }
        param_4 = 0;
        fStack_28 = 0.0;
        iVar6 = iStack_c;
        if (uStack_40 != 0) {
          do {
            uStack_14 = 0;
            if (uVar12 != 0) {
              do {
                fStack_18 = 0.0;
                if (fVar8 != 0.0) {
                  do {
                    if (uStack_10 == 0) {
                      iVar11 = param_3[3] * uStack_14 + (int)fStack_18;
                    }
                    else {
                      iVar11 = param_3[2] * (int)fStack_18 + uStack_14;
                    }
                    if (iStack_8 == 0) {
                      iVar6 = (**(code **)(*param_1 + 0x1c4))
                                        (param_1,*(ushort *)(iVar6 + 6) + param_4,
                                         param_2 + iVar11 * 4,1);
                    }
                    else {
                      iVar6 = (**(code **)(*param_1 + 0x188))();
                    }
                    if (iVar6 < 0) {
                      return iVar6;
                    }
                    param_4 = param_4 + 1;
                    if (uVar7 <= param_4) goto LAB_0077f67b;
                    fStack_18 = (float)((int)fStack_18 + 1);
                    iVar6 = iStack_c;
                  } while ((uint)fStack_18 < (uint)fVar8);
                }
                uStack_14 = uStack_14 + 1;
              } while (uStack_14 < uVar12);
            }
            fStack_28 = (float)((int)fStack_28 + 1);
            param_2 = param_2 + param_3[3] * param_3[2] * 4;
          } while ((uint)fStack_28 < uStack_40);
        }
      }
LAB_0077f67b:
      iVar6 = 0;
    }
  }
  else {
    if (uVar7 == 0xffff0000) {
      iStack_8 = 0;
      goto LAB_0077f462;
    }
LAB_0077fa83:
    iVar6 = -0x7789f4a7;
  }
  return iVar6;
}

