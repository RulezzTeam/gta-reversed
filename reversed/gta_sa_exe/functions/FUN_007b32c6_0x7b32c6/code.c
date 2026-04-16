/*
 * Decompiled function
 * Entry address: 0x7b32c6
 * Signature: undefined FUN_007b32c6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079092d @ 0x79092d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ 0x858068 | (global)
 * CALLEE: ? @ 0x858070 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00766124 @ 0x766124 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007ad6b6 @ 0x7ad6b6 | (global)
 * CALLEE: FUN_007b00fc @ 0x7b00fc | (global)
 * CALLEE: FUN_007b00be @ 0x7b00be | (global)
 * CALLEE: FUN_007b25d6 @ 0x7b25d6 | (global)
 * CALLEE: FUN_007b2c7b @ 0x7b2c7b | (global)
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * CALLEE: FUN_00780e8c @ 0x780e8c | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: void * | void
 * TYPE: typedef FARPROC FARPROC * | typedef FARPROC FARPROC
 */

void FUN_007b32c6(uint *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  HMODULE hModule;
  FARPROC pFVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *in_ECX;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined1 auStack_40 [12];
  void *pvStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  in_ECX[0x27] = 0;
  piStack_8 = (int *)0x0;
  piStack_c = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_1c = 0;
  puStack_28 = (undefined4 *)0x0;
  piStack_10 = (int *)0x0;
  piStack_14 = (int *)0x0;
  piStack_24 = (int *)0x0;
  pvStack_34 = (void *)0x0;
  piStack_18 = (int *)0x0;
  puStack_20 = (undefined4 *)0x0;
  iVar4 = FUN_0079092d(param_1,param_2);
  if (-1 < iVar4) {
    uVar13 = 0;
    if (in_ECX[2] != 0) {
      do {
        piVar6 = *(int **)(in_ECX[5] + uVar13 * 4);
        uVar11 = *(uint *)(*(int *)(in_ECX[4] + *piVar6 * 4) + 4);
        if (((((uVar11 & 8) != 0) && ((uVar11 & 0x100) == 0)) || ((uVar11 & 0x10) != 0)) &&
           (iVar4 = (**(code **)(*in_ECX + 8))(piVar6,0), iVar4 < 0)) goto LAB_007b3b40;
        uVar13 = uVar13 + 1;
      } while (uVar13 < (uint)in_ECX[2]);
    }
    piVar6 = (int *)in_ECX[0x42];
    in_ECX[0x28] = 0;
    in_ECX[0x29] = 0;
    in_ECX[0x2a] = 0;
    in_ECX[0x2c] = 0;
    in_ECX[0x2d] = 0;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      in_ECX[0x42] = 0;
    }
    if ((((*(byte *)(in_ECX + 0xd) & 4) == 0) &&
        ((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
         (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)))) &&
       (pFVar5 = GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"), pFVar5 != (FARPROC)0x0))
    {
      piVar6 = (int *)(*pFVar5)();
      in_ECX[0x42] = (int)piVar6;
      if ((piVar6 != (int *)0x0) &&
         (iVar4 = (**(code **)(*piVar6 + 0xc))(piVar6,FUN_007b0021), iVar4 < 0)) goto LAB_007b3b40;
    }
    if ((*(byte *)(in_ECX + 0xd) & 1) != 0) {
      pvVar7 = operator_new(in_ECX[3] * 0x30);
      in_ECX[0x2e] = (int)pvVar7;
      if (pvVar7 == (void *)0x0) goto LAB_007b3b40;
      in_ECX[0x2f] = 0;
      in_ECX[0x30] = in_ECX[3] << 1;
    }
    in_ECX[0x33] = -1;
    uVar13 = 0;
    in_ECX[0x38] = 0;
    if (in_ECX[2] != 0) {
      do {
        *(undefined4 *)(*(int *)(in_ECX[5] + uVar13 * 4) + 0x1c) = 0;
        iVar4 = uVar13 * 4;
        uVar13 = uVar13 + 1;
        *(undefined4 *)(*(int *)(in_ECX[5] + iVar4) + 0x20) = 0;
      } while (uVar13 < (uint)in_ECX[2]);
    }
    puStack_2c = (undefined4 *)0x0;
    param_2 = (int *)0x0;
    if (in_ECX[2] != 0) {
      do {
        piVar6 = *(int **)(in_ECX[5] + (int)param_2 * 4);
        iVar4 = *(int *)(in_ECX[4] + *piVar6 * 4);
        uVar13 = *(uint *)(iVar4 + 4);
        if ((((uVar13 & 8) != 0) && ((uVar13 & 0x100) == 0)) || ((uVar13 & 0x10) != 0)) {
          (**(code **)(*in_ECX + 8))(piVar6,0);
        }
        if ((*(byte *)(iVar4 + 4) & 0x40) != 0) {
          puStack_2c = (undefined4 *)((int)puStack_2c + 1);
        }
        param_2 = (int *)((int)param_2 + 1);
      } while (param_2 < (int *)in_ECX[2]);
    }
    if ((undefined4 *)in_ECX[0x22] < puStack_2c) {
      iVar4 = FUN_00766124(in_ECX[0xc],0,auStack_40);
      if (-1 < iVar4) {
        if (in_ECX[0x22] == 0) {
          FUN_007899a1();
        }
        else {
          FUN_007899a1();
        }
      }
    }
    else if ((((in_ECX[0xc] & 0xffff0000U) != 0xfffe0000) ||
             (iVar4 = FUN_007ad6b6(in_ECX[0x16],in_ECX[0x1b],8,0x100,0x76), -1 < iVar4)) &&
            (((in_ECX[0xc] & 0xffff0000U) != 0xffff0000 ||
             (iVar4 = FUN_007ad6b6(0xffffffff,in_ECX[0x22],0x40,0,0x73), -1 < iVar4)))) {
      if (in_ECX[2] != 0) {
        param_2 = (int *)in_ECX[2];
        piVar6 = (int *)in_ECX[5];
        do {
          piVar8 = (int *)*piVar6;
          iVar4 = *piVar8;
          piVar2 = piStack_c;
          if (((in_ECX[0x18] != iVar4) ||
              (piVar1 = (int *)(piVar8[2] + 1), piVar3 = piStack_8,
              (int *)(piVar8[2] + 1) <= piStack_30)) &&
             (((piVar1 = piStack_30, in_ECX[0x16] != iVar4 ||
               (piVar3 = (int *)(piVar8[2] + 1), (int *)(piVar8[2] + 1) <= piStack_8)) &&
              ((((in_ECX[0x17] != iVar4 ||
                 (piVar2 = (int *)(piVar8[2] + 1), piVar3 = piStack_8,
                 (int *)(piVar8[2] + 1) <= piStack_c)) &&
                (piVar2 = piStack_c, piVar3 = piStack_8,
                (*(byte *)(*(int *)(in_ECX[4] + iVar4 * 4) + 4) & 0x40) != 0)) &&
               (uStack_1c < piVar8[2] + 1U)))))) {
            uStack_1c = piVar8[2] + 1U;
          }
          piStack_8 = piVar3;
          piStack_c = piVar2;
          piStack_30 = piVar1;
          piVar6 = piVar6 + 1;
          param_2 = (int *)((int)param_2 - 1);
        } while (param_2 != (int *)0x0);
      }
      puStack_2c = (undefined4 *)((int)piStack_8 << 2);
      piStack_10 = operator_new((uint)puStack_2c);
      if (piStack_10 != (int *)0x0) {
        piVar6 = (int *)((int)piStack_c << 2);
        param_2 = piVar6;
        piStack_14 = operator_new((uint)piVar6);
        if (piStack_14 != (int *)0x0) {
          piStack_30 = (int *)(uStack_1c << 2);
          piStack_24 = operator_new((uint)piStack_30);
          if (((piStack_24 != (int *)0x0) &&
              (pvStack_34 = operator_new((uint)puStack_2c), pvStack_34 != (void *)0x0)) &&
             (piStack_18 = operator_new((uint)piVar6), piStack_18 != (int *)0x0)) {
            piVar6 = piStack_10;
            for (uVar13 = (uint)puStack_2c >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *piVar6 = 0;
              piVar6 = piVar6 + 1;
            }
            for (uVar13 = (uint)puStack_2c & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined1 *)piVar6 = 0;
              piVar6 = (int *)((int)piVar6 + 1);
            }
            piVar6 = piStack_14;
            for (uVar13 = (uint)param_2 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *piVar6 = 0;
              piVar6 = piVar6 + 1;
            }
            for (uVar13 = (uint)param_2 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined1 *)piVar6 = 0;
              piVar6 = (int *)((int)piVar6 + 1);
            }
            piVar6 = piStack_24;
            for (uVar13 = (uint)piStack_30 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *piVar6 = 0;
              piVar6 = piVar6 + 1;
            }
            for (uVar13 = (uint)piStack_30 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined1 *)piVar6 = 0;
              piVar6 = (int *)((int)piVar6 + 1);
            }
            uVar13 = 0;
            if (in_ECX[2] != 0) {
              do {
                piVar6 = *(int **)(in_ECX[5] + uVar13 * 4);
                iVar4 = *piVar6;
                if (in_ECX[0x17] == iVar4) {
                  piVar8 = piStack_14;
                  if (piVar6[0x14] == -1) goto LAB_007b3bd3;
LAB_007b36af:
                  piVar8[piVar6[2]] = (int)piVar6;
                }
                else {
                  if (in_ECX[0x16] == iVar4) {
                    piVar8 = piStack_10;
                    if (piVar6[0x14] != -1) goto LAB_007b36af;
                    goto LAB_007b3bd3;
                  }
                  piVar8 = piStack_24;
                  if ((*(byte *)(*(int *)(in_ECX[4] + iVar4 * 4) + 4) & 0x40) != 0)
                  goto LAB_007b36af;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < (uint)in_ECX[2]);
            }
            param_2 = (int *)0x0;
            if (in_ECX[2] != 0) {
              do {
                piVar6 = *(int **)(in_ECX[5] + (int)param_2 * 4);
                if ((in_ECX[0x16] == *piVar6) && (piVar8 = (int *)0x0, piStack_8 != (int *)0x0)) {
                  do {
                    if ((piStack_10[(int)piVar8] != 0) &&
                       (piVar6[0x14] == *(int *)(piStack_10[(int)piVar8] + 0x50))) {
                      piVar6[2] = (int)piVar8;
                    }
                    piVar8 = (int *)((int)piVar8 + 1);
                  } while (piVar8 < piStack_8);
                }
                param_2 = (int *)((int)param_2 + 1);
              } while (param_2 < (int *)in_ECX[2]);
            }
            piVar6 = piStack_10;
            for (uVar13 = (uint)puStack_2c >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *piVar6 = 0;
              piVar6 = piVar6 + 1;
            }
            uVar11 = 0;
            for (uVar13 = (uint)puStack_2c & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined1 *)piVar6 = 0;
              piVar6 = (int *)((int)piVar6 + 1);
            }
            if (in_ECX[2] != 0) {
              do {
                piVar6 = *(int **)(in_ECX[5] + uVar11 * 4);
                uVar13 = *(uint *)(*(int *)(in_ECX[4] + *piVar6 * 4) + 4);
                if (((uVar13 & 8) != 0) && ((uVar13 & 0x100) == 0)) {
                  piStack_10[piVar6[2]] = (int)piVar6;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < (uint)in_ECX[2]);
            }
            piVar6 = (int *)0x0;
            piStack_30 = (int *)0x0;
            if (piStack_8 != (int *)0x0) {
              do {
                if (piStack_10[(int)piVar6] != 0) {
                  piStack_30 = (int *)((int)piStack_30 + 1);
                }
                piVar6 = (int *)((int)piVar6 + 1);
              } while (piVar6 < piStack_8);
            }
            iVar4 = FUN_007b00fc();
            uVar13 = 0;
            if (((-1 < iVar4) && (iVar4 = (**(code **)(*in_ECX + 0x30))(), -1 < iVar4)) &&
               (((((*(byte *)(in_ECX + 0xd) & 8) != 0 &&
                  ((*(byte *)((int)in_ECX + 0x92) & 0x10) == 0)) ||
                 ((iVar4 = FUN_007b00be(), -1 < iVar4 &&
                  (iVar4 = (**(code **)(*in_ECX + 0x2c))(), -1 < iVar4)))) &&
                (iVar4 = FUN_007ad6b6(in_ECX[0x15],in_ECX[0x1e],0x100,0x40,99), -1 < iVar4)))) {
              in_ECX[0x27] = 0;
              if (in_ECX[3] == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = *(int *)in_ECX[6];
              }
              in_ECX[0x26] = iVar4;
              in_ECX[0x25] = 0;
              iVar4 = (**(code **)(*in_ECX + 0x38))();
              if (-1 < iVar4) {
                param_2 = (int *)0x0;
                if (in_ECX[2] != 0) {
                  puStack_2c = (undefined4 *)in_ECX[2];
                  piVar6 = (int *)in_ECX[5];
                  do {
                    if (((*(byte *)(*(int *)(in_ECX[4] + *(int *)*piVar6 * 4) + 4) & 0x80) != 0) &&
                       (((int *)*piVar6)[1] == -1)) {
                      uVar13 = uVar13 + 1;
                    }
                    piVar6 = piVar6 + 1;
                    puStack_2c = (undefined4 *)((int)puStack_2c + -1);
                  } while (puStack_2c != (undefined4 *)0x0);
                }
                puStack_20 = operator_new(uVar13 << 4);
                if ((puStack_20 != (undefined4 *)0x0) &&
                   (puStack_28 = operator_new(uVar13 << 2), puStack_28 != (undefined4 *)0x0)) {
                  puVar12 = puStack_20;
                  for (uVar11 = (uVar13 << 4) >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                    *puVar12 = 0;
                    puVar12 = puVar12 + 1;
                  }
                  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *(undefined1 *)puVar12 = 0;
                    puVar12 = (undefined4 *)((int)puVar12 + 1);
                  }
                  puVar12 = puStack_28;
                  for (uVar13 = uVar13 & 0x3fffffff; uVar13 != 0; uVar13 = uVar13 - 1) {
                    *puVar12 = 0;
                    puVar12 = puVar12 + 1;
                  }
                  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *(undefined1 *)puVar12 = 0;
                    puVar12 = (undefined4 *)((int)puVar12 + 1);
                  }
                  uVar13 = 0;
                  if (in_ECX[2] != 0) {
                    do {
                      piVar6 = *(int **)(in_ECX[5] + uVar13 * 4);
                      if ((((*(byte *)(*(int *)(in_ECX[4] + *piVar6 * 4) + 4) & 0x80) != 0) &&
                          (piVar6[1] == -1)) && (piVar6[9] == -1)) {
                        piVar8 = (int *)0x0;
                        if (param_2 != (int *)0x0) {
                          do {
                            if (puStack_28[(int)piVar8] == piVar6[2]) break;
                            piVar8 = (int *)((int)piVar8 + 1);
                          } while (piVar8 < param_2);
                        }
                        if (piVar8 == param_2) {
                          param_2 = (int *)((int)param_2 + 1);
                          puStack_28[(int)piVar8] = piVar6[2];
                        }
                        puStack_20[piVar6[3] + (int)piVar8 * 4] = (float)*(double *)(piVar6 + 4);
                      }
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < (uint)in_ECX[2]);
                  }
                  piVar6 = (int *)0x0;
                  if (param_2 != (int *)0x0) {
                    puStack_2c = puStack_20;
                    do {
                      iVar4 = (**(code **)(*in_ECX + 0x3c))(puStack_28[(int)piVar6],puStack_2c);
                      if (iVar4 < 0) goto LAB_007b3b40;
                      puStack_2c = puStack_2c + 4;
                      piVar6 = (int *)((int)piVar6 + 1);
                    } while (piVar6 < param_2);
                  }
                  if ((int *)in_ECX[0x20] < piStack_30) {
LAB_007b3bd3:
                    FUN_007899a1();
                  }
                  else {
                    param_2 = (int *)0x0;
                    if (piStack_8 != (int *)0x0) {
                      iVar4 = (int)pvStack_34 - (int)piStack_10;
                      piStack_30 = piStack_8;
                      piVar6 = piStack_10;
                      do {
                        if ((*piVar6 != 0) &&
                           (iVar9 = (**(code **)(*in_ECX + 0x40))
                                              (*piVar6,(undefined1 *)(iVar4 + (int)piVar6)),
                           iVar9 < 0)) {
                          param_2 = (int *)0x1;
                        }
                        piVar6 = piVar6 + 1;
                        piStack_30 = (int *)((int)piStack_30 + -1);
                      } while (piStack_30 != (int *)0x0);
                    }
                    iVar4 = (**(code **)(*in_ECX + 0x48))();
                    uVar13 = 0;
                    if (-1 < iVar4) {
                      if (uStack_1c != 0) {
                        do {
                          if ((piStack_24[uVar13] != 0) &&
                             (iVar4 = (**(code **)(*in_ECX + 0x44))(piStack_24[uVar13]), iVar4 < 0))
                          {
                            param_2 = (int *)0x1;
                          }
                          uVar13 = uVar13 + 1;
                        } while (uVar13 < uStack_1c);
                      }
                      if (piStack_c != (int *)0x0) {
                        iVar4 = (int)piStack_18 - (int)piStack_14;
                        piStack_30 = piStack_c;
                        piVar6 = piStack_14;
                        do {
                          if ((*piVar6 != 0) &&
                             (iVar9 = (**(code **)(*in_ECX + 0x5c))
                                                (*piVar6,(undefined1 *)(iVar4 + (int)piVar6),0),
                             iVar9 < 0)) {
                            param_2 = (int *)0x1;
                          }
                          piVar6 = piVar6 + 1;
                          piStack_30 = (int *)((int)piStack_30 + -1);
                        } while (piStack_30 != (int *)0x0);
                      }
                      iVar4 = 0;
                      if (param_2 == (int *)0x0) {
                        piVar6 = (int *)0x0;
                        if (piStack_c != (int *)0x0) {
                          do {
                            if ((*(int *)(iVar4 + (int)piStack_14) != 0) &&
                               (param_2 = (int *)0x0, iVar4 != 0)) {
                              piVar8 = piStack_18;
                              do {
                                if ((*(int *)(((int)piStack_14 - (int)piStack_18) + (int)piVar8) !=
                                     0) && (*(int *)(iVar4 + (int)piStack_18) == *piVar8))
                                goto LAB_007b3bd3;
                                param_2 = (int *)((int)param_2 + 1);
                                piVar8 = piVar8 + 1;
                              } while (param_2 < piVar6);
                            }
                            piVar6 = (int *)((int)piVar6 + 1);
                            iVar4 = iVar4 + 4;
                          } while (piVar6 < piStack_c);
                        }
                        iVar4 = FUN_007b00be();
                        if ((((((-1 < iVar4) &&
                               (iVar4 = (**(code **)(*in_ECX + 0x28))(), -1 < iVar4)) &&
                              (iVar4 = FUN_007b25d6(), -1 < iVar4)) &&
                             (((*(byte *)(in_ECX + 0xd) & 1) == 0 ||
                              (iVar4 = FUN_007b2c7b(), -1 < iVar4)))) &&
                            ((iVar4 = FUN_007b25ab(0xffff), -1 < iVar4 &&
                             (iVar4 = FUN_007affb1(), -1 < iVar4)))) &&
                           ((((piVar6 = (int *)in_ECX[0x42], piVar6 == (int *)0x0 ||
                              (in_ECX[0xe] != 0)) ||
                             (iVar4 = (**(code **)(*piVar6 + 0x14))(piVar6), -1 < iVar4)) &&
                            ((param_1 != (uint *)0x0 &&
                             (iVar4 = FUN_00780e8c(in_ECX[0x29] << 2,&param_2), -1 < iVar4)))))) {
                          puVar12 = (undefined4 *)in_ECX[0x28];
                          piStack_30 = (int *)(in_ECX[0x29] << 2);
                          puVar10 = (undefined4 *)(**(code **)(*param_2 + 0xc))(param_2);
                          for (uVar13 = (uint)piStack_30 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
                            *puVar10 = *puVar12;
                            puVar12 = puVar12 + 1;
                            puVar10 = puVar10 + 1;
                          }
                          for (uVar13 = (uint)piStack_30 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
                            *(undefined1 *)puVar10 = *(undefined1 *)puVar12;
                            puVar12 = (undefined4 *)((int)puVar12 + 1);
                            puVar10 = (undefined4 *)((int)puVar10 + 1);
                          }
                          *param_1 = (uint)param_2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_007b3b40:
                    /* WARNING: Subroutine does not return */
  _free(piStack_10);
}

