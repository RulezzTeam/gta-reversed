/*
 * Decompiled function
 * Entry address: 0x79fb55
 * Signature: undefined FUN_0079fb55(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_0078572c @ 0x78572c | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_0079f745 @ 0x79f745 | (global)
 * CALLEE: FUN_0079f86a @ 0x79f86a | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 * TYPE: void * | void
 */

int FUN_0079fb55(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  uint auStack_5c [6];
  int aiStack_44 [4];
  int aiStack_34 [4];
  int *piStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  uint *puStack_14;
  int *piStack_10;
  uint *puStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  puVar3 = auStack_5c;
  for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if ((undefined4 *)((int)param_4 + param_6) != (undefined4 *)0x0) {
    puStack_18 = (undefined4 *)(param_5 + (int)param_4 * -4);
    do {
      if (puStack_8 < param_4) {
        puVar3 = *(uint **)(param_3 + (int)puStack_8 * 4);
      }
      else {
        puVar3 = (uint *)*puStack_18;
      }
      if (((puVar3 != (uint *)0x0) && (uVar10 = *puVar3 & 0xff000000, uVar10 != 0)) &&
         (((uVar10 != 0x40000000 &&
           (((((uVar10 != 0x44000000 && (uVar10 != 0x48000000)) && (uVar10 != 0x4c000000)) &&
             ((uVar10 != 0x34000000 && (uVar10 != 0xee000000)))) && (uVar10 != 0xef000000)))) ||
          (param_4 <= puStack_8)))) {
        puStack_1c = (undefined4 *)puVar3[1];
        puStack_14 = (undefined4 *)0x0;
        if (puStack_1c != (undefined4 *)0x0) {
          piVar11 = (int *)puVar3[2];
          do {
            piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar11 * 4);
            if (*piVar5 == *(int *)(in_ECX + 0x58)) {
              if (5 < *(byte *)((int)piVar5 + 0x51)) break;
              if ((char)piVar5[0x14] == '\x03') {
                puVar3 = auStack_5c + *(byte *)((int)piVar5 + 0x51);
                if (puStack_8 < param_4) {
                  if (*puVar3 < piVar5[3] + 1U) {
                    *puVar3 = piVar5[3] + 1U;
                  }
                }
                else if ((*puVar3 < piVar5[3] + 1U) && (piVar5[8] != 0)) {
                  *puVar3 = piVar5[3] + 1U;
                }
              }
            }
            puStack_14 = (uint *)((int)puStack_14 + 1);
            piVar11 = piVar11 + 1;
          } while (puStack_14 < puStack_1c);
        }
      }
      puStack_8 = (undefined4 *)((int)puStack_8 + 1);
      puStack_18 = puStack_18 + 1;
    } while (puStack_8 < (undefined4 *)((int)param_4 + param_6));
  }
  puStack_14 = (uint *)0x0;
  do {
    puStack_c = puStack_14;
    if ((*(uint *)(in_ECX + 0x30) & 0xffff) != 0x104) {
      puStack_c = (uint *)(2 - (int)puStack_14);
    }
    if (((puStack_c == (uint *)0x1) || (puStack_c == (uint *)0x0)) &&
       (puStack_8 = (undefined4 *)0x0, param_4 != (undefined4 *)0x0)) {
      puStack_1c = (undefined4 *)(param_3 + (int)param_4 * -4);
      do {
        if ((undefined4 *)0x1ff < puStack_8) goto LAB_007a0045;
        if (puStack_8 < param_4) {
          puVar3 = *(uint **)(param_3 + (int)puStack_8 * 4);
        }
        else {
          puVar3 = (uint *)*puStack_1c;
        }
        if (puVar3 != (uint *)0x0) {
          uVar10 = *puVar3 & 0xff000000;
          if ((((uVar10 == 0x40000000) || (uVar10 == 0x44000000)) ||
              ((uVar10 == 0x48000000 || ((uVar10 == 0x4c000000 || (uVar10 == 0x34000000)))))) ||
             ((uVar10 == 0xee000000 || (uVar10 == 0xef000000)))) {
            uVar4 = *puVar3 & 0xffffff;
            if (uVar10 == 0x34000000) {
              uVar4 = 0;
            }
            puVar6 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + ((int *)puVar3[2])[uVar4] * 4);
            piVar11 = (int *)0x0;
            if (uVar4 != 0) {
              piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)puVar3[2] * 4);
            }
            piStack_24 = (int *)*puVar6;
            if (((piStack_24 == *(int **)(in_ECX + 0x58)) &&
                ((*(uint *)(in_ECX + 0x30) & 0xffff) != 0x104)) && (puStack_c == (uint *)0x1)) {
              piStack_10 = (int *)(uint)*(byte *)((int)puVar6 + 0x51);
              if ((int *)0x5 < piStack_10) goto LAB_007a01b2;
              if (piVar11 != (int *)0x0) {
                if ((*(ushort *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar11 * 4) + 4) & 0x420) == 0
                   ) {
                  piVar11[2] = (int)piStack_10;
                }
                else if (piStack_10 != (int *)piVar11[2]) goto LAB_007a021f;
              }
              piVar5 = (int *)(in_ECX + 0x1e0 + (int)piStack_10 * 4);
              if ((*piVar5 != -1) ||
                 (piStack_24 = (int *)(param_1 + (int)piStack_10 * 4), *piStack_24 != 0)) {
LAB_007a021f:
                FUN_007899a1();
                return -0x7fffbffb;
              }
              if (piVar11 != (int *)0x0) {
                *(int *)(in_ECX + 0x1c8 + (int)piStack_10 * 4) = *piVar11;
                *piVar5 = *(int *)puVar3[2];
                iVar9 = FUN_00784f26(*piVar11,piVar11[2],piVar11[3],*(undefined8 *)(piVar11 + 4));
                uVar10 = 0;
                if ((*puVar3 & 0xffffff) != 0) {
                  do {
                    *(int *)(puVar3[2] + uVar10 * 4) = iVar9;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < (*puVar3 & 0xffffff));
                }
                iStack_20 = *(int *)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
                FUN_0078572c();
                *(int **)(iStack_20 + 8) = piStack_10;
                piVar11[10] = 1;
                *(undefined4 *)(iStack_20 + 0x28) = 0;
              }
              *piStack_24 = (int)puVar3;
            }
            else {
              if (puStack_c != (uint *)0x0) goto LAB_0079ffd1;
              if (piVar11 == (int *)0x0) {
LAB_0079fee9:
                piVar5 = (int *)0x0;
                bVar12 = *(int *)(in_ECX + 0x88) == 0;
                if (*(int *)(in_ECX + 0x88) != 0) {
                  piStack_10 = (int *)(in_ECX + 0x1e0);
                  do {
                    if ((*(int *)(param_1 + (int)piVar5 * 4) == 0) &&
                       ((*piStack_10 == *(int *)puVar3[2] || (*piStack_10 == -1)))) break;
                    piStack_10 = piStack_10 + 1;
                    piVar5 = (int *)((int)piVar5 + 1);
                  } while (piVar5 < *(int **)(in_ECX + 0x88));
                  bVar12 = piVar5 == *(int **)(in_ECX + 0x88);
                }
                if (bVar12) goto LAB_007a0045;
                piStack_10 = piVar5;
                if (piVar11 != (int *)0x0) {
                  if (((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x104) ||
                     (piStack_24 == *(int **)(in_ECX + 0x58))) {
                    *(int *)(in_ECX + 0x1c8 + (int)piVar5 * 4) = *piVar11;
                    *(undefined4 *)(in_ECX + 0x1e0 + (int)piVar5 * 4) = *(undefined4 *)puVar3[2];
                  }
                  iVar9 = FUN_00784f26(*piVar11,piVar11[2],piVar11[3],*(undefined8 *)(piVar11 + 4));
                  uVar10 = 0;
                  if ((*puVar3 & 0xffffff) != 0) {
                    do {
                      *(int *)(puVar3[2] + uVar10 * 4) = iVar9;
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < (*puVar3 & 0xffffff));
                  }
                  piStack_24 = *(int **)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
                  FUN_0078572c();
                  piStack_24[2] = (int)piStack_10;
                  piVar11[10] = 1;
                  piStack_24[10] = 0;
                  piVar5 = piStack_10;
                }
              }
              else {
                iStack_20 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar11 * 4);
                piVar5 = (int *)piVar11[2];
                if ((int *)0x5 < piVar5) goto LAB_007a01b2;
                if ((*(ushort *)(iStack_20 + 4) & 0x420) == 0) goto LAB_0079fee9;
                puVar6 = (undefined4 *)(in_ECX + 0x1e0 + (int)piVar5 * 4);
                piStack_24 = (int *)*puVar6;
                if ((piStack_24 == (int *)0xffffffff) && (*(int *)(param_1 + (int)piVar5 * 4) == 0))
                {
                  *(int *)(in_ECX + 0x1c8 + (int)piVar5 * 4) = *piVar11;
                  *puVar6 = *(undefined4 *)puVar3[2];
                }
                else {
                  if (piStack_24 != *(int **)puVar3[2]) goto LAB_007a0045;
                  if (*(int *)(param_1 + (int)piVar5 * 4) != 0) goto LAB_007a021f;
                }
              }
              *(uint **)(param_1 + (int)piVar5 * 4) = puVar3;
            }
            *(undefined4 *)(param_3 + (int)puStack_8 * 4) = 0;
          }
        }
LAB_0079ffd1:
        puStack_8 = (undefined4 *)((int)puStack_8 + 1);
        puStack_1c = puStack_1c + 1;
      } while (puStack_8 < param_4);
    }
    if ((puStack_c == (uint *)0x2) && (puStack_8 = (undefined4 *)0x0, *(int *)(in_ECX + 0x7c) != 0))
    {
      puVar3 = auStack_5c;
      puStack_c = puVar3;
      do {
        puStack_c = puVar3;
        if (*puVar3 != 0) {
          if ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x104) {
            puVar6 = (undefined4 *)0x0;
            do {
              puVar2 = puVar6;
              if (*(int *)(param_1 + (int)puVar6 * 4) == 0) break;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar2 = puStack_18;
            } while (puVar6 < &DAT_00000006);
            puStack_18 = puVar2;
            if (puVar6 == (undefined4 *)&DAT_00000006) {
LAB_007a0045:
              FUN_007899a1();
              return -0x7fffbffb;
            }
          }
          else {
            puStack_18 = puStack_8;
          }
          pvVar7 = operator_new(0x38);
          if (pvVar7 == (void *)0x0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_007851ab();
          }
          if (iVar9 == 0) {
            return -0x7ff8fff2;
          }
          uVar10 = *puVar3;
          iVar8 = FUN_00785202(uVar10 & 0xffffff | 0xe1000000,uVar10,uVar10,0);
          if (iVar8 < 0) goto LAB_007a028f;
          uVar10 = 0;
          if (*puStack_c != 0) {
            do {
              iVar8 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),puStack_18,uVar10,0);
              aiStack_34[uVar10] = iVar8;
              if (iVar8 == -1) goto LAB_007a0265;
              *(int *)(*(int *)(iVar9 + 0x10) + uVar10 * 4) = iVar8;
              iVar8 = *(int *)(*(int *)(in_ECX + 0x14) + iVar8 * 4);
              *(undefined4 *)(iVar8 + 0x20) = 0;
              *(undefined4 *)(iVar8 + 0x24) = 0xffffffff;
              *(uint *)(iVar8 + 0x50) = (int)puStack_8 << 8 | 3;
              uVar10 = uVar10 + 1;
            } while (uVar10 < *puStack_c);
          }
          uVar10 = *puStack_c;
          iVar8 = FUN_0079f745(param_3,param_4,3,puStack_8,uVar10,aiStack_34);
          if ((iVar8 < 0) ||
             (iVar8 = FUN_0079f86a(param_5,param_6,3,puStack_8,uVar10,aiStack_34), iVar8 < 0))
          goto LAB_007a028f;
          uVar10 = 0;
          if (*puStack_c != 0) {
            do {
              iVar8 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x58),puStack_8,uVar10,0);
              aiStack_44[uVar10] = iVar8;
              if (iVar8 == -1) goto LAB_007a0265;
              iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar8 * 4);
              *(undefined4 *)(iVar1 + 0x20) = 0;
              *(uint *)(iVar1 + 0x50) = (int)puStack_8 << 8 | 3;
              *(int *)(*(int *)(iVar9 + 8) + uVar10 * 4) = iVar8;
              uVar10 = uVar10 + 1;
            } while (uVar10 < *puStack_c);
          }
          piVar11 = (int *)(param_1 + (int)puStack_18 * 4);
          if (*piVar11 != 0) {
            FUN_007899a1();
            iVar8 = -0x7fffbffb;
            goto LAB_007a028f;
          }
          *piVar11 = iVar9;
        }
        puStack_8 = (undefined4 *)((int)puStack_8 + 1);
        puVar3 = puStack_c + 1;
        puStack_c = puVar3;
      } while (puStack_8 < *(undefined4 **)(in_ECX + 0x7c));
    }
LAB_007a01b2:
    puStack_14 = (uint *)((int)puStack_14 + 1);
    if ((uint *)0x2 < puStack_14) {
      puStack_8 = (undefined4 *)0x0;
      if (*(int *)(in_ECX + 0x7c) != 0) {
        do {
          piVar11 = (int *)(param_1 + (int)puStack_8 * 4);
          if (*piVar11 == 0) {
            pvVar7 = operator_new(0x38);
            if (pvVar7 == (void *)0x0) {
              iVar9 = 0;
            }
            else {
              iVar9 = FUN_007851ab();
            }
            *piVar11 = iVar9;
            if (iVar9 == 0) {
              return -0x7ff8fff2;
            }
            FUN_00785202(0,0,0,0);
          }
          puStack_8 = (undefined4 *)((int)puStack_8 + 1);
        } while (puStack_8 < *(uint *)(in_ECX + 0x7c));
      }
      puVar6 = (undefined4 *)0x0;
      *param_2 = *(int *)(in_ECX + 0x7c);
      if (param_4 != (undefined4 *)0x0) {
        do {
          piVar11 = (int *)(param_3 + (int)puVar6 * 4);
          piVar5 = (int *)*piVar11;
          if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
            *(int **)(param_1 + *param_2 * 4) = piVar5;
            *param_2 = *param_2 + 1;
            *piVar11 = 0;
          }
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        } while (puVar6 < param_4);
      }
      return 0;
    }
  } while( true );
LAB_007a0265:
  iVar8 = -0x7ff8fff2;
LAB_007a028f:
  FUN_00784bd1();
  return iVar8;
}

