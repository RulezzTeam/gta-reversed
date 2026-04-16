/*
 * Decompiled function
 * Entry address: 0x79665b
 * Signature: undefined FUN_0079665b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00795017 @ 0x795017 | (global)
 * CALLEE: FUN_00793be1 @ 0x793be1 | (global)
 * CALLEE: FUN_00792230 @ 0x792230 | (global)
 * CALLEE: FUN_00792897 @ 0x792897 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_00783256 @ 0x783256 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_00782b9f @ 0x782b9f | (global)
 * CALLEE: FUN_007832fe @ 0x7832fe | (global)
 * TYPE: short * | short
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 * TYPE: int[64] | int[64
 */

undefined4
FUN_0079665b(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,uint param_6,
            int *param_7,undefined4 *param_8)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_ECX;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  short *psVar15;
  char *pcVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  int aiStack_114 [64];
  int iStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  uStack_10 = 0xffffffff;
  uStack_8 = 0;
  uStack_c = in_ECX;
  if (param_5 != 0) {
    do {
      if (uStack_10 == 0) break;
      iStack_14 = *(int *)(param_5 + 0x18);
      while ((iStack_14 != 0 && (uStack_10 != 0))) {
        iVar8 = *(int *)(iStack_14 + 8);
        pbVar11 = *(byte **)(*(int *)(iVar8 + 0x14) + 0x18);
        pbVar4 = *(byte **)(param_2 + 8);
        do {
          bVar1 = *pbVar4;
          bVar17 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_007966db:
            iVar6 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
            goto LAB_007966e0;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar17 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_007966db;
          pbVar4 = pbVar4 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_007966e0:
        if (iVar6 == 0) {
          if (param_1 != *(int *)(iVar8 + 0x10)) {
            if ((param_6 & 5) != 0) {
              FUN_007921dc(uStack_c,param_2,0xbbd,"\'%s\': identifier represents a %s, not a %s",
                           *(undefined4 *)(param_2 + 8),(&PTR_DAT_0087ed84)[*(int *)(iVar8 + 0x10)],
                           (&PTR_DAT_0087ed84)[param_1]);
            }
            if (param_7 != (int *)0x0) {
              *param_7 = 0;
            }
            return 0x80004005;
          }
          uVar14 = 0;
          if ((param_6 & 4) != 0) {
            uVar14 = FUN_00795017(*(undefined4 *)(iVar8 + 0x18),param_3,param_4,param_6);
          }
          if ((param_6 & 8) != 0) {
            iVar6 = FUN_00793be1(*(undefined4 *)(iVar8 + 0x18),param_3,param_4,param_6);
            uVar14 = uVar14 + iVar6;
          }
          if (uVar14 != 0xffffffff) {
            if (uVar14 < uStack_10) {
              uStack_8 = 0;
              uStack_10 = uVar14;
            }
            uVar3 = uStack_8;
            if ((uVar14 == uStack_10) && (uStack_8 < 0x40)) {
              uStack_8 = uStack_8 + 1;
              aiStack_114[uVar3] = iVar8;
            }
            if (((uStack_10 == 0) && (*(int *)(iVar8 + 0x2c) != 0)) && (*(int *)(iVar8 + 0x28) == 0)
               ) {
              iVar6 = *(int *)(param_5 + 0x1c);
              if ((iVar6 != 0) && (*(int *)(iVar6 + 0x10) == 4)) {
                for (iVar6 = *(int *)(iVar6 + 0x18); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
                  if (*(int *)(*(int *)(iVar6 + 8) + 0x2c) == 0) {
                    pbVar11 = *(byte **)(*(int *)(*(int *)(iVar6 + 8) + 0x14) + 0x18);
                    pbVar4 = *(byte **)(param_2 + 8);
                    do {
                      bVar1 = *pbVar4;
                      bVar17 = bVar1 < *pbVar11;
                      if (bVar1 != *pbVar11) {
LAB_007967c1:
                        iVar5 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                        goto LAB_007967c6;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar4[1];
                      bVar17 = bVar1 < pbVar11[1];
                      if (bVar1 != pbVar11[1]) goto LAB_007967c1;
                      pbVar4 = pbVar4 + 2;
                      pbVar11 = pbVar11 + 2;
                    } while (bVar1 != 0);
                    iVar5 = 0;
LAB_007967c6:
                    if (iVar5 == 0) {
                      FUN_00792230(uStack_c,param_2,0xc06,
                                   "\'%s\': loop control variable used outside for-loop scope conflicts with a previous declaration in the outer scope; most recent definition used"
                                   ,*(undefined4 *)(param_2 + 8));
                      *(undefined4 *)(iVar8 + 0x28) = 1;
                      break;
                    }
                  }
                }
              }
              for (iVar6 = *(int *)(iStack_14 + 0xc); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
                if (*(int *)(*(int *)(iVar6 + 8) + 0x2c) == 0) {
                  pbVar11 = *(byte **)(*(int *)(*(int *)(iVar6 + 8) + 0x14) + 0x18);
                  pbVar4 = *(byte **)(param_2 + 8);
                  do {
                    bVar1 = *pbVar4;
                    bVar17 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_00796835:
                      iVar5 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                      goto LAB_0079683a;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar4[1];
                    bVar17 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_00796835;
                    pbVar4 = pbVar4 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar5 = 0;
LAB_0079683a:
                  if (iVar5 == 0) {
                    FUN_00792230(uStack_c,param_2,0xc06,
                                 "\'%s\': loop control variable used outside for-loop scope conflicts with a previous declaration in the outer scope; most recent definition used"
                                 ,*(undefined4 *)(param_2 + 8));
                    *(undefined4 *)(iVar8 + 0x28) = 1;
                    break;
                  }
                }
              }
            }
          }
        }
        iStack_14 = *(int *)(iStack_14 + 0xc);
      }
      param_5 = *(int *)(param_5 + 0x1c);
    } while (param_5 != 0);
    if (uStack_10 == 0xffffffff) goto LAB_00796a32;
    if ((param_6 & 4) != 0) {
      iVar8 = *(int *)(aiStack_114[0] + 0x18);
      uVar14 = 1;
      if (1 < uStack_8) {
        do {
          uVar18 = FUN_00792897(*(undefined4 *)(iVar8 + 0x20),
                                *(undefined4 *)(*(int *)(aiStack_114[uVar14] + 0x18) + 0x20));
          if (((int)uVar18 == 0) ||
             (iVar6 = FUN_00793be1(iVar8,*(undefined4 *)(iVar8 + 0x1c),
                                   *(undefined4 *)((int)((ulonglong)uVar18 >> 0x20) + 0x24),0),
             iVar6 == -1)) break;
          uVar14 = uVar14 + 1;
        } while (uVar14 < uStack_8);
        if (uVar14 < uStack_8) {
          FUN_007921dc(uStack_c,param_2,0xbfb,"\'%s\': ambiguous function call",
                       *(undefined4 *)(param_2 + 8));
        }
      }
    }
    piVar10 = param_7;
    if (param_7 != (int *)0x0) {
      iVar8 = *(int *)(aiStack_114[0] + 0x18);
      if ((param_6 & 2) != 0) {
        *param_7 = iVar8;
        goto LAB_0079697a;
      }
      if (iVar8 == 0) goto LAB_0079697a;
      iVar8 = FUN_00781f55(iVar8);
      *piVar10 = iVar8;
      if (iVar8 != 0) goto LAB_0079697a;
      goto LAB_00796dc1;
    }
LAB_0079697a:
    if (param_8 != (undefined4 *)0x0) {
      uVar14 = 0;
      param_7 = (undefined4 *)0x0;
      piVar12 = (int *)&param_7;
      if (uStack_8 != 0) {
        do {
          pvVar7 = operator_new(0x14);
          if (pvVar7 == (void *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = FUN_00781fab(0,0,"Values");
          }
          *piVar12 = iVar8;
          if (iVar8 == 0) {
LAB_007969fe:
            if (param_7 != (undefined4 *)0x0) {
              (**(code **)*param_7)(1);
            }
            if (((piVar10 != (int *)0x0) && ((param_6 & 2) == 0)) &&
               ((undefined4 *)*piVar10 != (undefined4 *)0x0)) {
              (*(code *)**(undefined4 **)*piVar10)(1);
            }
            goto LAB_00796dc1;
          }
          pvVar7 = operator_new(0x40);
          if (pvVar7 == (void *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = FUN_00783256(2,*(undefined4 *)(aiStack_114[uVar14] + 0x24),param_2);
          }
          *(int *)(*piVar12 + 8) = iVar8;
          if (iVar8 == 0) goto LAB_007969fe;
          piVar12 = (int *)(*piVar12 + 0xc);
          uVar14 = uVar14 + 1;
        } while (uVar14 < uStack_8);
      }
      *param_8 = param_7;
    }
    goto LAB_00796dca;
  }
LAB_00796a32:
  piVar10 = param_7;
  if (((param_6 & 2) != 0) || (param_8 != (undefined4 *)0x0)) goto LAB_00796dce;
  if (param_1 == 0) {
    iVar8 = __stricmp(*(char **)(param_2 + 8),"dword");
    if (iVar8 == 0) {
      uVar9 = 4;
LAB_00796a7d:
      piVar10 = param_7;
      if (param_7 != (int *)0x0) {
        pvVar7 = operator_new(0x24);
        if (pvVar7 == (void *)0x0) {
LAB_00796aa3:
          iVar8 = 0;
        }
        else {
          uVar19 = 0;
LAB_00796baf:
          iVar8 = FUN_0078283c(uVar19,uVar9,1,1,0);
        }
        *piVar10 = iVar8;
LAB_00796aa7:
        if (iVar8 == 0) goto LAB_00796dc1;
      }
    }
    else {
      iVar8 = __stricmp(*(char **)(param_2 + 8),"float");
      if (iVar8 == 0) {
        uVar9 = 0xb;
        goto LAB_00796a7d;
      }
      iVar8 = __stricmp(*(char **)(param_2 + 8),"vector");
      piVar10 = param_7;
      if (iVar8 == 0) {
        if (param_7 == (int *)0x0) goto LAB_00796dca;
        pvVar7 = operator_new(0x24);
        if (pvVar7 != (void *)0x0) {
          uVar19 = 1;
          uVar9 = 1;
          goto LAB_00796ae8;
        }
LAB_00796b27:
        iVar8 = 0;
LAB_00796b29:
        *piVar10 = iVar8;
        goto LAB_00796aa7;
      }
      iVar8 = __stricmp(*(char **)(param_2 + 8),"matrix");
      piVar10 = param_7;
      if (iVar8 != 0) {
        iVar8 = __stricmp(*(char **)(param_2 + 8),"string");
        if (iVar8 == 0) {
          uVar9 = 0xe;
        }
        else {
          iVar8 = __stricmp(*(char **)(param_2 + 8),"texture");
          if (iVar8 == 0) {
            uVar9 = 0xf;
          }
          else {
            iVar8 = __stricmp(*(char **)(param_2 + 8),"pixelshader");
            if (iVar8 == 0) {
              uVar9 = 0x19;
            }
            else {
              iVar8 = __stricmp(*(char **)(param_2 + 8),"vertexshader");
              if (iVar8 != 0) {
                piVar10 = *(int **)(param_2 + 8);
                piVar12 = piVar10;
                do {
                  iVar8 = *piVar12;
                  piVar12 = (int *)((int)piVar12 + 1);
                } while ((char)iVar8 != '\0');
                uVar14 = (int)piVar12 - (int)((int)piVar10 + 1);
                iVar8 = 3;
                if ((uVar14 < 4) || (*piVar10 != 0x6c6f6f62)) {
                  if (2 < uVar14) {
                    bVar17 = true;
                    piVar12 = piVar10;
                    pcVar13 = "int";
                    do {
                      if (iVar8 == 0) break;
                      iVar8 = iVar8 + -1;
                      bVar17 = (char)*piVar12 == *pcVar13;
                      piVar12 = (int *)((int)piVar12 + 1);
                      pcVar13 = pcVar13 + 1;
                    } while (bVar17);
                    if (bVar17) {
                      piVar10 = (int *)((int)piVar10 + 3);
                      uVar9 = 4;
                      iVar8 = uVar14 - 3;
                      goto LAB_00796c64;
                    }
                  }
                  if ((uVar14 < 4) || (*piVar10 != 0x666c6168)) {
                    if (4 < uVar14) {
                      iVar8 = 5;
                      bVar17 = true;
                      piVar12 = piVar10;
                      pcVar13 = "float";
                      do {
                        if (iVar8 == 0) break;
                        iVar8 = iVar8 + -1;
                        bVar17 = (char)*piVar12 == *pcVar13;
                        piVar12 = (int *)((int)piVar12 + 1);
                        pcVar13 = pcVar13 + 1;
                      } while (bVar17);
                      if (bVar17) {
                        piVar10 = (int *)((int)piVar10 + 5);
                        uVar9 = 0xb;
                        iVar8 = uVar14 - 5;
                        goto LAB_00796c64;
                      }
                    }
                    if (uVar14 < 6) goto LAB_00796dce;
                    iVar8 = 3;
                    bVar17 = true;
                    piVar12 = piVar10;
                    psVar15 = &DAT_0087ea4c;
                    do {
                      if (iVar8 == 0) break;
                      iVar8 = iVar8 + -1;
                      bVar17 = (short)*piVar12 == *psVar15;
                      piVar12 = (int *)((int)piVar12 + 2);
                      psVar15 = psVar15 + 1;
                    } while (bVar17);
                    if (!bVar17) goto LAB_00796dce;
                    piVar10 = (int *)((int)piVar10 + 6);
                    uVar9 = 0xc;
                    iVar8 = uVar14 - 6;
                  }
                  else {
                    piVar10 = piVar10 + 1;
                    uVar9 = 10;
                    iVar8 = uVar14 - 4;
                  }
                }
                else {
                  uVar9 = 0;
                  piVar10 = piVar10 + 1;
                  iVar8 = uVar14 - 4;
                }
LAB_00796c64:
                if (iVar8 == 1) {
                  if (((char)*piVar10 < '1') || ('4' < (char)*piVar10)) {
LAB_00796dce:
                    if ((param_6 & 1) != 0) {
                      FUN_007921dc(uStack_c,param_2,0xbbc,"undeclared identifier \'%s\'",
                                   *(undefined4 *)(param_2 + 8));
                    }
                    return 1;
                  }
                  if (param_7 != (int *)0x0) {
                    pvVar7 = operator_new(0x24);
                    if (pvVar7 != (void *)0x0) {
                      cVar2 = (char)*piVar10;
                      iVar8 = 1;
                      uVar19 = 1;
                      goto LAB_00796c9f;
                    }
LAB_00796d0c:
                    iVar8 = 0;
LAB_00796d0e:
                    *param_7 = iVar8;
                    goto LAB_00796aa7;
                  }
                }
                else {
                  if (((((iVar8 != 3) || ((char)*piVar10 < '1')) || ('4' < (char)*piVar10)) ||
                      ((*(char *)((int)piVar10 + 1) != 'x' || (*(char *)((int)piVar10 + 2) < '1'))))
                     || ('4' < *(char *)((int)piVar10 + 2))) goto LAB_00796dce;
                  if (param_7 != (int *)0x0) {
                    pvVar7 = operator_new(0x24);
                    if (pvVar7 == (void *)0x0) goto LAB_00796d0c;
                    cVar2 = *(char *)((int)piVar10 + 2);
                    iVar8 = (char)*piVar10 + -0x30;
                    uVar19 = 2;
LAB_00796c9f:
                    iVar8 = FUN_0078283c(uVar19,uVar9,iVar8,cVar2 + -0x30,0);
                    goto LAB_00796d0e;
                  }
                }
                goto LAB_00796dca;
              }
              uVar9 = 0x1a;
            }
          }
        }
        piVar10 = param_7;
        if (param_7 == (int *)0x0) goto LAB_00796dca;
        pvVar7 = operator_new(0x24);
        if (pvVar7 == (void *)0x0) goto LAB_00796aa3;
        uVar19 = 3;
        goto LAB_00796baf;
      }
      if (param_7 != (int *)0x0) {
        pvVar7 = operator_new(0x24);
        if (pvVar7 == (void *)0x0) goto LAB_00796b27;
        uVar19 = 4;
        uVar9 = 2;
LAB_00796ae8:
        iVar8 = FUN_0078283c(uVar9,0xb,uVar19,4,0);
        goto LAB_00796b29;
      }
    }
LAB_00796dca:
    uVar9 = 0;
  }
  else {
    if (param_1 != 1) goto LAB_00796dce;
    iVar8 = 5;
    bVar17 = true;
    pcVar13 = *(char **)(param_2 + 8);
    pcVar16 = "NULL";
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar17 = *pcVar13 == *pcVar16;
      pcVar13 = pcVar13 + 1;
      pcVar16 = pcVar16 + 1;
    } while (bVar17);
    if (!bVar17) goto LAB_00796dce;
    if (param_7 == (int *)0x0) goto LAB_00796dca;
    pvVar7 = operator_new(0x3c);
    if (pvVar7 == (void *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_00782b9f();
    }
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x18) = 0;
      *(undefined4 *)(iVar8 + 0x14) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0x202;
      pvVar7 = operator_new(0x24);
      if (pvVar7 == (void *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0078283c(3,0xd,1,1,0x200);
      }
      *(int *)(iVar8 + 0x20) = iVar6;
      if (iVar6 != 0) {
        pvVar7 = operator_new(0x40);
        if (pvVar7 == (void *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_007832fe(5,0,param_2);
        }
        *(int *)(iVar8 + 0x24) = iVar6;
        if (iVar6 != 0) {
          *piVar10 = iVar8;
          goto LAB_00796dca;
        }
      }
    }
LAB_00796dc1:
    uVar9 = 0x8007000e;
  }
  return uVar9;
}

