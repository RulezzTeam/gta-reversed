/*
 * Decompiled function
 * Entry address: 0x5f8900
 * Signature: undefined FUN_005f8900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b320 @ 0x63b320 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00635450 @ 0x635450 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_006389f0 @ 0x6389f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_0063b3c0 @ 0x63b3c0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: ? @ (unique, 0x100005fb, 4) | (global)
 * CALLEE: FUN_004211c0 @ 0x4211c0 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int[16] | int[16
 * TYPE: short | short
 * TYPE: byte | byte
 */

undefined4 FUN_005f8900(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_10c;
  int aiStack_cc [16];
  int iStack_8c;
  int aiStack_68 [7];
  undefined1 auStack_4c [64];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e12d;
  pvStack_c = ExceptionList;
  sVar2 = *(short *)(param_1 + 0xe);
  iVar9 = *(int *)(param_2 + 0x2cc);
  iVar3 = *(int *)(param_2 + 0x28);
  if ((iVar3 != 0) && (iVar4 = *(int *)(param_1 + 0x14), iVar4 != 0)) {
    bVar1 = *(byte *)(iVar4 + 0x488);
    iVar12 = 0;
    piVar7 = aiStack_68;
    for (iVar10 = 7; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    piVar7 = (int *)(param_2 + 0xc);
    iVar10 = 7;
    do {
      iVar11 = *piVar7;
      if ((iVar11 != 0) && (*(char *)(iVar11 + 0x484) == '\x02')) {
        aiStack_68[iVar12] = iVar11;
        iVar12 = iVar12 + 1;
      }
      piVar7 = piVar7 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    piVar14 = aiStack_68 + iVar12;
    piVar7 = (int *)(param_2 + 0xc);
    iVar10 = 7;
    do {
      iVar12 = *piVar7;
      if ((iVar12 != 0) && (*(char *)(iVar12 + 0x484) != '\x02')) {
        *piVar14 = iVar12;
        piVar14 = piVar14 + 1;
      }
      piVar7 = piVar7 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iStack_11c = 0;
    iStack_118 = 0;
    iVar10 = iVar3;
    ExceptionList = &pvStack_c;
    do {
      iVar12 = aiStack_68[iStack_118];
      iStack_118 = iStack_118 + 1;
      if (iVar12 != 0) {
        if (iStack_11c < (int)(uint)bVar1) {
          if ((((sVar2 == 0x5e9) && (-1 < iVar9)) && (iVar9 < 0x40)) &&
             ((&DAT_00c17900)[iVar9 * 0x10] != 0)) {
            uStack_10c = 0;
            iVar13 = 0;
            piVar7 = (int *)(param_2 + 0xc);
            iVar11 = 7;
            do {
              if (*piVar7 != 0) {
                iVar13 = iVar13 + 1;
              }
              piVar7 = piVar7 + 1;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            if (((iVar13 == 1) && (*(int *)(iVar4 + 0x590) != 9)) && (*(int *)(iVar4 + 0x594) != 2))
            {
              uStack_10c = 1;
              iVar11 = *(int *)(iVar4 + 0x464);
              if ((iVar11 != 0) && (iVar11 != iVar12)) {
                iVar13 = 0;
                piVar7 = (int *)(param_2 + 0xc);
                do {
                  if (*piVar7 == iVar11) goto LAB_005f8abe;
                  iVar13 = iVar13 + 1;
                  piVar7 = piVar7 + 1;
                } while (iVar13 < 7);
                if ((*(int *)(param_2 + 0x28) == iVar11) ||
                   ((*(uint *)(iVar11 + 0x46c) & 0x20000000) != 0)) {
LAB_005f8abe:
                  uStack_10c = 0;
                }
              }
            }
            FUN_00632bd0();
            iStack_4 = 0;
            iVar11 = FUN_0061a5a0(0x24);
            iStack_4._0_1_ = 1;
            if (iVar11 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = FUN_0063b320(iVar4,iVar10,uStack_10c,6);
            }
            iStack_4._0_1_ = 0;
            FUN_00632d10(uVar8);
            iVar10 = FUN_0061a5a0(0x1c);
            iStack_4._0_1_ = 2;
            if (iVar10 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = FUN_00635450(iVar9);
            }
            iStack_4._0_1_ = 0;
            FUN_00632d10(uVar8);
            FUN_0061a390();
            iStack_4._0_1_ = 3;
            FUN_005f7540(iVar12,auStack_4c,param_2 + 0x3c,0xffffffff,0);
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            FUN_0061a3a0();
            iStack_4 = 0xffffffff;
            FUN_006389f0();
            iStack_11c = iStack_11c + 1;
            iVar10 = iVar12;
          }
          else {
            uStack_114 = 0;
            iVar13 = 0;
            piVar7 = (int *)(param_2 + 0xc);
            iVar11 = 7;
            do {
              if (*piVar7 != 0) {
                iVar13 = iVar13 + 1;
              }
              piVar7 = piVar7 + 1;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            if (((iVar13 == 1) && (*(int *)(iVar4 + 0x590) != 9)) && (*(int *)(iVar4 + 0x594) != 2))
            {
              uStack_114 = 1;
              iVar11 = *(int *)(iVar4 + 0x464);
              if ((iVar11 != 0) && (iVar11 != iVar12)) {
                iVar13 = 0;
                piVar7 = (int *)(param_2 + 0xc);
                do {
                  if (*piVar7 == iVar11) goto LAB_005f8c3e;
                  iVar13 = iVar13 + 1;
                  piVar7 = piVar7 + 1;
                } while (iVar13 < 7);
                if ((*(int *)(param_2 + 0x28) == iVar11) ||
                   ((*(uint *)(iVar11 + 0x46c) & 0x20000000) != 0)) {
LAB_005f8c3e:
                  uStack_114 = 0;
                }
              }
            }
            FUN_0063b320(iVar4,iVar10,uStack_114,6);
            iStack_4 = 4;
            FUN_0061a390();
            piVar14 = (int *)(param_2 + 0x3c);
            iStack_4._0_1_ = 5;
            iVar10 = 0;
            piVar7 = piVar14;
            do {
              if (*piVar7 == iVar12) {
                if ((int *)piVar14[iVar10 * 5 + 1] != (int *)0x0) {
                  iVar11 = (**(code **)(*(int *)piVar14[iVar10 * 5 + 1] + 0x10))();
                  iVar13 = (**(code **)(iStack_8c + 0x10))();
                  if (iVar11 != iVar13) {
                    puVar5 = (undefined4 *)piVar14[iVar10 * 5 + 1];
                    iVar11 = (**(code **)(iStack_8c + 4))();
                    piVar14[iVar10 * 5 + 1] = iVar11;
                    piVar14[iVar10 * 5 + 2] = -1;
                    if (puVar5 != (undefined4 *)0x0) {
                      (**(code **)*puVar5)(1);
                    }
                    break;
                  }
                }
                if (piVar14[iVar10 * 5 + 1] == 0) {
                  iVar11 = (**(code **)(iStack_8c + 4))();
                  piVar14[iVar10 * 5 + 1] = iVar11;
                  piVar14[iVar10 * 5 + 2] = -1;
                }
                break;
              }
              iVar10 = iVar10 + 1;
              piVar7 = piVar7 + 5;
            } while (iVar10 < 8);
            iStack_4._0_1_ = 4;
            FUN_0061a3a0();
            if ((*(uint *)(iVar12 + 0x474) & 0x2000000) == 0) {
              *(uint *)(iVar12 + 0x474) = *(uint *)(iVar12 + 0x474) | 0x2000000;
              FUN_00632bd0();
              iStack_4._0_1_ = 6;
              iVar10 = FUN_0061a5a0(0x60);
              iStack_4._0_1_ = 7;
              if (iVar10 == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = FUN_0063c340(iVar4,0,1);
              }
              iStack_4 = CONCAT31(iStack_4._1_3_,6);
              FUN_00632d10(uVar8);
              piVar14 = (int *)(param_2 + 0x21c);
              iVar10 = 0;
              piVar7 = piVar14;
              do {
                if (*piVar7 == iVar12) {
                  piVar7 = *(int **)(param_2 + 0x220 + iVar10 * 0x14);
                  if (piVar7 != (int *)0x0) {
                    uVar8 = (**(code **)(*piVar7 + 4))();
                    FUN_00632d10(uVar8);
                  }
                  break;
                }
                iVar10 = iVar10 + 1;
                piVar7 = piVar7 + 5;
              } while (iVar10 < 8);
              iVar10 = 0;
              piVar7 = piVar14;
              do {
                if (*piVar7 == iVar12) {
                  piVar7 = *(int **)(param_2 + 0x220 + iVar10 * 0x14);
                  if (piVar7 != (int *)0x0) {
                    iVar11 = (**(code **)(aiStack_cc[0] + 0x10))();
                    iVar13 = (**(code **)(*piVar7 + 0x10))();
                    if (iVar13 != iVar11) {
                      puVar5 = (undefined4 *)piVar14[iVar10 * 5 + 1];
                      iVar11 = (**(code **)(aiStack_cc[0] + 4))();
                      piVar14[iVar10 * 5 + 1] = iVar11;
                      piVar14[iVar10 * 5 + 2] = -1;
                      if (puVar5 != (undefined4 *)0x0) {
                        (**(code **)*puVar5)(1);
                      }
                      break;
                    }
                  }
                  if (piVar14[iVar10 * 5 + 1] == 0) {
                    iVar11 = (**(code **)(aiStack_cc[0] + 4))();
                    piVar14[iVar10 * 5 + 1] = iVar11;
                    piVar14[iVar10 * 5 + 2] = -1;
                  }
                  break;
                }
                iVar10 = iVar10 + 1;
                piVar7 = piVar7 + 5;
              } while (iVar10 < 8);
              iStack_4 = CONCAT31(iStack_4._1_3_,4);
              FUN_006389f0();
            }
            iStack_4 = 0xffffffff;
            FUN_0063b3c0();
            iStack_11c = iStack_11c + 1;
            iVar10 = iVar12;
          }
        }
        else {
          FUN_0061a3b0();
          iStack_4 = 8;
          FUN_0061a390();
          piVar14 = (int *)(param_2 + 0x3c);
          iStack_4._0_1_ = 9;
          iVar11 = 0;
          piVar7 = piVar14;
          do {
            if (*piVar7 == iVar12) {
              piVar7 = *(int **)(param_2 + 0x40 + iVar11 * 0x14);
              if (piVar7 != (int *)0x0) {
                iVar12 = (**(code **)(*piVar7 + 0x10))();
                iVar13 = (*(code *)&LAB_00421240)();
                if (iVar12 != iVar13) {
                  puVar5 = (undefined4 *)piVar14[iVar11 * 5 + 1];
                  iVar12 = FUN_004211c0();
                  piVar14[iVar11 * 5 + 1] = iVar12;
                  piVar14[iVar11 * 5 + 2] = -1;
                  if (puVar5 != (undefined4 *)0x0) {
                    (**(code **)*puVar5)(1);
                  }
                  break;
                }
              }
              if (piVar14[iVar11 * 5 + 1] == 0) {
                iVar12 = FUN_004211c0();
                piVar14[iVar11 * 5 + 1] = iVar12;
                piVar14[iVar11 * 5 + 2] = -1;
              }
              break;
            }
            iVar11 = iVar11 + 1;
            piVar7 = piVar7 + 5;
          } while (iVar11 < 8);
          iStack_4 = CONCAT31(iStack_4._1_3_,8);
          FUN_0061a3a0();
          iStack_4 = 0xffffffff;
          FUN_0061a3d0();
        }
      }
    } while (iStack_118 < 7);
    cVar6 = FUN_005df8f0();
    if ((cVar6 == '\0') && ((*(uint *)(iVar3 + 0x474) & 0x2000000) == 0)) {
      *(uint *)(iVar3 + 0x474) = *(uint *)(iVar3 + 0x474) | 0x2000000;
      FUN_00632bd0();
      iStack_4 = 10;
      iVar9 = FUN_0061a5a0(0x60);
      iStack_4._0_1_ = 0xb;
      if (iVar9 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_0063c340(iVar4,0,1);
      }
      iStack_4 = CONCAT31(iStack_4._1_3_,10);
      FUN_00632d10(uVar8);
      iVar9 = 0;
      piVar7 = (int *)(param_2 + 0x21c);
      do {
        if (*piVar7 == iVar3) {
          piVar7 = *(int **)(param_2 + 0x220 + iVar9 * 0x14);
          if (piVar7 != (int *)0x0) {
            uVar8 = (**(code **)(*piVar7 + 4))();
            FUN_00632d10(uVar8);
          }
          break;
        }
        iVar9 = iVar9 + 1;
        piVar7 = piVar7 + 5;
      } while (iVar9 < 8);
      FUN_005f7540(iVar3,aiStack_cc,(int *)(param_2 + 0x21c),0xffffffff,0);
      iStack_4 = 0xffffffff;
      FUN_006389f0();
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

