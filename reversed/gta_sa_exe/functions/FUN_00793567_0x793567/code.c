/*
 * Decompiled function
 * Entry address: 0x793567
 * Signature: undefined FUN_00793567(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00782811 @ 0x782811 | (global)
 * CALLEE: FUN_00792cd0 @ 0x792cd0 | (global)
 * CALLEE: FUN_0079270f @ 0x79270f | (global)
 * CALLEE: FUN_00782878 @ 0x782878 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782904 @ 0x782904 | (global)
 * CALLEE: FUN_0079353d @ 0x79353d | (global)
 * CALLEE: FUN_007828c3 @ 0x7828c3 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_0078249a @ 0x78249a | (global)
 * CALLEE: FUN_0078219e @ 0x78219e | (global)
 * CALLEE: FUN_00782b9f @ 0x782b9f | (global)
 * CALLEE: FUN_00783256 @ 0x783256 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: uint[16] | uint[16
 * TYPE: undefined * * | undefined
 */

undefined4 FUN_00793567(int param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;
  undefined1 auStack_168 [16];
  int iStack_158;
  uint uStack_150;
  int iStack_14c;
  int aiStack_12c [30];
  int aiStack_b4 [5];
  undefined1 auStack_a0 [20];
  undefined4 uStack_8c;
  undefined1 auStack_7c [20];
  uint uStack_68;
  uint auStack_58 [16];
  int iStack_18;
  undefined **ppuStack_14;
  undefined **ppuStack_10;
  int *piStack_c;
  uint uStack_8;
  
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  uVar9 = 0;
  uVar13 = (uint)param_2;
  if (param_2 != (int *)0x0) {
    do {
      iVar3 = *(int *)(uVar13 + 8);
      if ((((iVar3 == 0) || (*(int *)(iVar3 + 4) != 0xc)) || (*(int *)(iVar3 + 0x10) == 0)) ||
         (*(int *)(*(int *)(iVar3 + 0x10) + 4) != 8)) break;
      uVar13 = *(uint *)(uVar13 + 0xc);
      uVar9 = uVar9 + 1;
    } while (uVar13 != 0);
    if ((uVar13 != 0) || (4 < uVar9)) {
      return 1;
    }
  }
  iStack_18 = 0;
  piStack_c = &DAT_0087b45c;
  ppuStack_10 = (undefined **)0x0;
  auStack_58[0xf] = in_ECX;
  do {
    pbVar12 = (byte *)piStack_c[-10];
    pbVar2 = *(byte **)(param_1 + 8);
    do {
      bVar1 = *pbVar2;
      bVar14 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_00793603:
        iVar3 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_00793608;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar14 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_00793603;
      pbVar2 = pbVar2 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00793608:
    if (iVar3 == 0) {
      auStack_58[5] = 0xffffffff;
      auStack_58[6] = 0xffffffff;
      auStack_58[7] = 0xffffffff;
      auStack_58[8] = 0xffffffff;
      auStack_58[9] = 0xffffffff;
      auStack_58[10] = 0x1d;
      auStack_58[0xb] = 0x1d;
      auStack_58[0xc] = 0x1d;
      auStack_58[0xd] = 0x1d;
      auStack_58[0xe] = 0x1d;
      auStack_58[0] = 5;
      auStack_58[1] = 5;
      auStack_58[2] = 5;
      auStack_58[3] = 5;
      auStack_58[4] = 5;
      FUN_00782811();
      FUN_00782811();
      ppuStack_14 = (undefined **)0x1;
      uStack_8 = (uint)param_2;
      piVar11 = piStack_c;
      if (param_2 == (int *)0x0) {
LAB_007936db:
        piVar11 = piStack_c;
        if (piStack_c[-9] != 0) {
          if (auStack_58[piStack_c[-8]] == 5) {
            auStack_58[piStack_c[-8]] = *(uint *)piStack_c[-7];
          }
          if (auStack_58[piVar11[-6] + 10] == 0x1d) {
            auStack_58[piVar11[-6] + 10] = *(uint *)piVar11[-5];
          }
        }
        uStack_8 = 0;
        piVar11 = piStack_c + -5;
        do {
          puVar4 = (uint *)piVar11[-2];
          puVar5 = auStack_58 + uStack_8;
          uVar13 = *puVar5;
          if (uVar13 == 5) {
            if (puVar4 != (uint *)0x0) {
              *puVar5 = *puVar4;
            }
          }
          else {
            if ((uVar13 == 0) && ((uVar9 = *puVar4, uVar9 == 1 || (uVar9 == 2)))) {
              *puVar5 = uVar9;
            }
            else {
              for (; (*puVar4 != 5 && (uVar13 != *puVar4)); puVar4 = puVar4 + 1) {
              }
            }
            if (*puVar4 == 5) break;
          }
          puVar5 = (uint *)*piVar11;
          uVar13 = auStack_58[uStack_8 + 10];
          puVar4 = puVar5;
          if (uVar13 == 0x1d) {
            if (puVar5 != (uint *)0x0) {
              uVar13 = *puVar5;
LAB_00793851:
              auStack_58[uStack_8 + 10] = uVar13;
            }
          }
          else {
            for (; (*puVar4 != 0x1d && (uVar13 != *puVar4)); puVar4 = puVar4 + 1) {
            }
            if (*puVar4 == 0x1d) {
              uVar13 = *puVar5;
              goto LAB_00793851;
            }
          }
          if (auStack_58[uStack_8 + 5] == 0xffffffff) {
            auStack_58[uStack_8 + 5] = 1;
          }
          uStack_8 = uStack_8 + 1;
          piVar11 = piVar11 + 8;
        } while (uStack_8 < 5);
        if (uStack_8 == 5) {
          FUN_00782878();
          FUN_00782878();
          break;
        }
      }
      else {
        do {
          if (piVar11[-2] == 0) break;
          iVar3 = *(int *)(*(int *)(uStack_8 + 8) + 0x10);
          iVar8 = *piVar11;
          uVar13 = auStack_58[iVar8];
          if ((uVar13 == 5) ||
             ((uVar13 == 0 && ((*(int *)(iVar3 + 0x10) == 1 || (*(int *)(iVar3 + 0x10) == 2)))))) {
            auStack_58[iVar8] = *(uint *)(iVar3 + 0x10);
            aiStack_b4[iVar8] = piVar11[1];
          }
          else {
            if (*(uint *)(iVar3 + 0x10) == 0) {
              if ((uVar13 == 0) || (uVar13 == 1)) goto LAB_00793756;
              bVar14 = uVar13 == 2;
            }
            else {
              bVar14 = *(uint *)(iVar3 + 0x10) == uVar13;
            }
            if (!bVar14) break;
          }
LAB_00793756:
          iVar8 = piVar11[2];
          uVar13 = auStack_58[iVar8 + 10];
          if (uVar13 == 0x1d) {
            auStack_58[iVar8 + 10] = *(uint *)(iVar3 + 0x14);
            aiStack_b4[iVar8] = piVar11[3];
          }
          else {
            uStack_8c = *(undefined4 *)(iVar3 + 0x14);
            uStack_68 = uVar13;
            iVar8 = FUN_00792cd0(auStack_7c,auStack_a0,auStack_58 + piVar11[2] + 10);
            if (iVar8 < 0) break;
          }
          iVar8 = *(int *)(iVar3 + 0x10);
          if (iVar8 != 0) {
            uVar13 = piVar11[4];
            if ((int)uVar13 < 0) {
              if (*(uint *)(iVar3 + 0x18) < auStack_58[~uVar13 + 5]) {
                auStack_58[~uVar13 + 5] = *(uint *)(iVar3 + 0x18);
              }
            }
            else if (*(uint *)(iVar3 + 0x18) < uVar13) break;
            if (iVar8 != 0) {
              uVar13 = piVar11[5];
              if ((int)uVar13 < 0) {
                if (*(uint *)(iVar3 + 0x1c) < auStack_58[~uVar13 + 5]) {
                  auStack_58[~uVar13 + 5] = *(uint *)(iVar3 + 0x1c);
                }
              }
              else if (*(uint *)(iVar3 + 0x1c) < uVar13) break;
            }
          }
          if (((*(byte *)(piVar11 + -1) & 0x20) != 0) && (iVar3 = FUN_0079270f(iVar3), iVar3 != 0))
          break;
          uStack_8 = *(uint *)(uStack_8 + 0xc);
          ppuStack_14 = (undefined **)((int)ppuStack_14 + 1);
          piVar11 = piVar11 + 8;
        } while (uStack_8 != 0);
        if ((uStack_8 == 0) &&
           ((&DAT_00000004 < ppuStack_14 || (piStack_c[(int)ppuStack_14 * 8 + -10] == 0))))
        goto LAB_007936db;
      }
      FUN_00782878();
      FUN_00782878();
    }
    iStack_18 = iStack_18 + 1;
    ppuStack_10 = ppuStack_10 + 0x29;
    piStack_c = piStack_c + 0x29;
  } while (ppuStack_10 < (undefined **)0x31f8);
  if (iStack_18 == 0x4e) {
    return 1;
  }
  if (param_3 != (int *)0x0) {
    iVar3 = 5;
    do {
      FUN_00782811();
      iVar8 = iStack_18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar13 = 0;
    puVar5 = &uStack_150;
    puVar4 = (uint *)(&DAT_0087b44c + iStack_18 * 0xa4);
    do {
      if (puVar4[-6] == 0) break;
      uVar9 = puVar4[-5];
      if (uVar9 != 0) {
        puVar5[-2] = auStack_58[puVar4[-4]];
        puVar5[-1] = auStack_58[puVar4[-2] + 10];
        uVar10 = *puVar4;
        if ((int)uVar10 < 0) {
          uVar10 = auStack_58[~uVar10 + 5];
        }
        *puVar5 = uVar10;
        uVar10 = puVar4[1];
        if ((int)uVar10 < 0) {
          uVar10 = auStack_58[~uVar10 + 5];
        }
        puVar5[1] = uVar10;
        puVar5[2] = uVar9 & 0xc00;
        if ((uVar13 == 0) || ((uVar9 & 0x20) == 0)) {
          puVar5[2] = uVar9 & 0xc00 | 0x200;
        }
      }
      uVar13 = uVar13 + 1;
      puVar4 = puVar4 + 8;
      puVar5 = puVar5 + 9;
    } while (uVar13 < 5);
    if ((((iStack_158 == 1) || (iStack_158 == 2)) && (iStack_14c == 1)) && (uStack_150 == 1)) {
      iStack_158 = 0;
    }
    pvVar6 = operator_new(0x40);
    if (pvVar6 == (void *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)FUN_00782904();
    }
    if (puVar7 == (undefined4 *)0x0) {
LAB_007939cb:
      FUN_0079353d(auStack_168,0x24,5,FUN_00782878);
      return 0x8007000e;
    }
    if ((&DAT_0087b438)[iVar8 * 0x29] != 0) {
      iVar3 = FUN_007828c3();
      puVar7[8] = iVar3;
      if (iVar3 == 0) {
LAB_00793b9d:
        (**(code **)*puVar7)(1);
        goto LAB_007939cb;
      }
    }
    param_2 = puVar7 + 9;
    if ((&PTR_DAT_0087b454)[iVar8 * 0x29] != (undefined *)0x0) {
      piVar11 = aiStack_12c;
      ppuStack_10 = &PTR_DAT_0087b454 + iVar8 * 0x29;
      do {
        ppuStack_14 = ppuStack_10;
        pvVar6 = operator_new(0x14);
        if (pvVar6 == (void *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00781fab(0,0,"Decls");
        }
        *param_2 = iVar3;
        if (iVar3 == 0) goto LAB_00793b9d;
        pvVar6 = operator_new(0x30);
        if (pvVar6 == (void *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0078249a(1,0,0,0);
        }
        auStack_58[0xf] = iVar3;
        if (iVar3 == 0) goto LAB_00793b9d;
        *(int *)(*param_2 + 8) = iVar3;
        pvVar6 = operator_new(0x30);
        if (pvVar6 == (void *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = FUN_0078219e(param_1);
        }
        *(int *)(iVar3 + 0x14) = iVar8;
        if (iVar8 == 0) goto LAB_00793b9d;
        *(undefined **)(iVar8 + 0x18) = *ppuStack_10;
        pvVar6 = operator_new(0x3c);
        if (pvVar6 == (void *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00782b9f();
        }
        if (iVar3 == 0) goto LAB_00793b9d;
        *(int *)(auStack_58[0xf] + 0x18) = iVar3;
        *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
        *(int *)(iVar3 + 0x14) = piVar11[1] * *piVar11;
        *(undefined4 *)(iVar3 + 0x18) = 2;
        *(undefined **)(iVar3 + 0x1c) = ppuStack_10[1];
        iVar8 = FUN_007828c3();
        *(int *)(iVar3 + 0x20) = iVar8;
        if (iVar8 == 0) goto LAB_00793b9d;
        param_2 = (int *)(*param_2 + 0xc);
        ppuStack_14 = ppuStack_14 + 8;
        piVar11 = piVar11 + 9;
        ppuStack_10 = ppuStack_14;
      } while (*ppuStack_14 != (undefined *)0x0);
    }
    *param_3 = (int)puVar7;
    FUN_0079353d(auStack_168,0x24,5,FUN_00782878);
  }
  iVar3 = iStack_18;
  iVar8 = 0;
  if (param_4 == (int *)0x0) {
    return 0;
  }
  pvVar6 = operator_new(0x14);
  if (pvVar6 != (void *)0x0) {
    iVar8 = FUN_00781fab(0,0,"Values");
  }
  if (iVar8 != 0) {
    pvVar6 = operator_new(0x40);
    if (pvVar6 == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00783256(2,*(undefined4 *)(&DAT_0087b430 + iVar3 * 0xa4),param_1);
    }
    *(int *)(iVar8 + 8) = iVar3;
    if (iVar3 != 0) {
      *param_4 = iVar8;
      return 0;
    }
  }
  if ((param_3 != (int *)0x0) && ((undefined4 *)*param_3 != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)*param_3)(1);
  }
  return 0x8007000e;
}

