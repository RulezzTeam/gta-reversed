/*
 * Decompiled function
 * Entry address: 0x7a316c
 * Signature: undefined FUN_007a316c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a2a55 @ 0x7a2a55 | (global)
 * CALLEE: FUN_007a2b4b @ 0x7a2b4b | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_0078572c @ 0x78572c | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint[4] | uint[4
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_007a316c(int *param_1,uint param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint auStack_88 [6];
  uint auStack_70 [6];
  uint uStack_58;
  uint auStack_4c [4];
  uint auStack_3c [4];
  int iStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int *piStack_1c;
  uint *puStack_18;
  int *piStack_14;
  uint uStack_10;
  int *piStack_c;
  uint uStack_8;
  
  uStack_28 = 0;
  auStack_4c[0] = 0;
  auStack_4c[1] = 0;
  auStack_4c[2] = 0;
  if (param_2 != 0) {
    piStack_1c = param_1;
    do {
      puVar1 = (uint *)*piStack_1c;
      if (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1 & 0xffffff;
        uVar6 = *puVar1 & 0xff000000;
        uVar3 = uVar2;
        if (uVar6 == 0x40000000) {
          uVar3 = 1;
        }
        if ((uVar3 == param_4) && (uVar6 != 0x34000000)) {
          uStack_10 = 0;
          uStack_8 = 0;
          if (param_4 != 0) {
            piStack_c = (int *)(puVar1[2] + uVar2 * 4);
            do {
              piVar4 = (int *)FUN_007a2a55(*(undefined4 *)(in_ECX + 0x140),
                                           *(undefined4 *)(in_ECX + 0x134),piStack_c,1,0);
              uVar3 = uStack_8;
              piStack_14 = piVar4;
              auStack_88[uStack_8 + 3] = (uint)piVar4;
              if ((piVar4 == (int *)0x0) || (*piVar4 != 0x30000003)) {
                uStack_10 = 1;
              }
              else {
                FUN_007a2b4b(*(undefined4 *)(in_ECX + 0x140),*(undefined4 *)(in_ECX + 0x134),
                             piStack_14,auStack_70 + uVar3 + 0xd,auStack_70 + uVar3,
                             auStack_88 + uVar3,0,0);
                puStack_18 = auStack_70 + uVar3 + 6;
                FUN_007a2b4b(param_3,4,piStack_14,puStack_18,auStack_70 + uVar3 + 3,auStack_3c + 3,1
                             ,0);
                if (((auStack_88[uVar3] == 0) || (*puStack_18 != uStack_58)) || (auStack_3c[3] == 0)
                   ) {
                  uStack_10 = 1;
                }
              }
              uStack_8 = uStack_8 + 1;
              piStack_c = piStack_c + 1;
            } while (uStack_8 < param_4);
            if (uStack_10 != 0) goto LAB_007a36c5;
          }
          uStack_8 = 0;
          if (param_4 != 0) {
            do {
              uVar3 = uStack_8;
              puStack_18 = *(uint **)(in_ECX + 0x88);
              if (puStack_18 < *(uint **)(in_ECX + 0x138)) {
                piStack_14 = (int *)(*(int *)(in_ECX + 0x144) + (int)puStack_18 * 4);
                do {
                  piStack_c = (int *)*piStack_14;
                  if (((piStack_c != (int *)0x0) &&
                      (puVar1 = (uint *)*piStack_1c, puVar1 != (uint *)0x0)) && (*piStack_c != 0)) {
                    uStack_10 = *puVar1 & 0xffffff;
                    uStack_20 = puVar1[1];
                    if (*puVar1 == 0xef000003) {
                      uStack_20 = 6;
                    }
                    if (uStack_10 < uStack_20) {
                      uVar2 = piStack_c[1];
                      do {
                        uStack_24 = 0;
                        if (uVar2 != 0) {
                          iVar7 = *(int *)(puVar1[2] + uStack_10 * 4);
                          piVar4 = (int *)piStack_c[2];
                          do {
                            if ((*piVar4 == iVar7) ||
                               (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar4 * 4) + 0x24) ==
                                iVar7)) goto LAB_007a370a;
                            uStack_24 = uStack_24 + 1;
                            uVar2 = piStack_c[1];
                            piVar4 = piVar4 + 1;
                          } while (uStack_24 < uVar2);
                        }
                        uStack_10 = uStack_10 + 1;
                      } while (uStack_10 < uStack_20);
                    }
                  }
                  piStack_14 = piStack_14 + 1;
                  puStack_18 = (uint *)((int)puStack_18 + 1);
                } while (puStack_18 < *(uint **)(in_ECX + 0x138));
              }
              if ((uStack_8 != 0) &&
                 ((auStack_70[uStack_8 + 0xc] <= uStack_58 ||
                  (auStack_70[uStack_8 + 0xd] != auStack_70[uStack_8 + 0xc] + 1))))
              goto LAB_007a3770;
              if ((*(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                    *(int *)(*(int *)(auStack_88[uStack_8 + 3] + 8) +
                                            auStack_70[uStack_8] * 4) * 4) + 0x20) != 0) ||
                 ((iVar7 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                            *(int *)(*(int *)(auStack_88[uStack_8 + 3] + 8) +
                                                    auStack_70[uStack_8 + 3] * 4) * 4) + 0x20),
                  iVar7 != 0 && (iVar7 != 0x60000)))) goto LAB_007a370a;
              pvVar5 = operator_new(0x38);
              if (pvVar5 == (void *)0x0) {
                uVar2 = 0;
              }
              else {
                uVar2 = FUN_007851ab();
              }
              auStack_70[uVar3 + 9] = uVar2;
              if (uVar2 == 0) {
                iVar7 = -0x7ff8fff2;
                goto LAB_007a36da;
              }
              if (uStack_8 == param_4 - 1) {
                if (*(int *)*piStack_1c == -0x10fffffd) {
                  if (param_4 != 3) {
LAB_007a3750:
                    iVar7 = 1;
                    goto LAB_007a36da;
                  }
                  uVar9 = 4;
                  uVar8 = 9;
                  iVar7 = -0x15fffffd;
                }
                else if (*(int *)*piStack_1c == -0x11fffffd) {
                  if (param_4 != 3) goto LAB_007a3750;
                  uVar9 = 4;
                  uVar8 = 6;
                  iVar7 = -0x16fffffd;
                }
                else {
                  uVar9 = 4;
                  uVar8 = 6;
                  if (param_4 != 1) {
                    iVar7 = ((param_4 != 3) - 1 & 0x2000000) + 0xe3000003;
                    goto LAB_007a3494;
                  }
                  iVar7 = -0x14fffffd;
                }
              }
              else {
                uVar9 = 0;
                iVar7 = ((param_4 != 3) - 1 & 0x2000000) + 0xe2000003;
LAB_007a3494:
                uVar8 = 6;
              }
              iVar7 = FUN_00785202(iVar7,uVar8,uVar9);
              if (iVar7 < 0) goto LAB_007a36da;
              uStack_8 = uStack_8 + 1;
            } while (uStack_8 < param_4);
          }
          uStack_8 = 0;
          if (param_4 != 0) {
            do {
              piStack_14 = (int *)0x0;
              uVar3 = auStack_70[uStack_8 + 9];
              uStack_24 = auStack_88[uStack_8 + 3];
              uStack_10 = auStack_88[uStack_8];
              uStack_20 = auStack_70[uStack_8 + 3] << 2;
              puStack_18 = (uint *)(auStack_70[uStack_8] << 2);
              uVar2 = 0xc;
              do {
                *(undefined4 *)((uVar2 - 0xc) + *(int *)(uVar3 + 8)) =
                     *(undefined4 *)((int)puStack_18 + *(int *)(uStack_24 + 8));
                *(undefined4 *)(uVar2 + *(int *)(uVar3 + 8)) =
                     *(undefined4 *)(uStack_20 + *(int *)(uStack_24 + 8));
                auStack_4c[3] =
                     *(undefined4 *)
                      (*(int *)(in_ECX + 0x14) + *(int *)((uVar2 - 0xc) + *(int *)(uVar3 + 8)) * 4);
                iStack_2c = *(int *)(*(int *)(in_ECX + 0x14) +
                                    *(int *)(uVar2 + *(int *)(uVar3 + 8)) * 4);
                iVar7 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x58),0,0,0);
                piStack_c = *(int **)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
                *(int *)(uVar2 + *(int *)(uVar3 + 8)) = iVar7;
                FUN_0078572c();
                iStack_2c = *(int *)(iStack_2c + 0x20);
                FUN_0078572c();
                piStack_c[3] = (int)piStack_14;
                piStack_c[8] = iStack_2c;
                if ((*(int *)*piStack_1c == -0x10fffffd) && (uStack_8 == param_4 - 1)) {
                  *(undefined4 *)(uVar2 + 0xc + *(int *)(uVar3 + 8)) =
                       *(undefined4 *)(uVar2 + 0xc + ((int *)*piStack_1c)[2]);
                }
                piStack_14 = (int *)((int)piStack_14 + 1);
                puStack_18 = puStack_18 + 1;
                uStack_20 = uStack_20 + 4;
                uVar2 = uVar2 + 4;
              } while (uVar2 < 0x18);
              uStack_8 = uStack_8 + 1;
            } while (uStack_8 < param_4);
          }
          uVar3 = auStack_70[param_4 + 8];
          uVar2 = 0;
          do {
            *(undefined4 *)(uVar2 + *(int *)(uVar3 + 0x10)) =
                 *(undefined4 *)(uVar2 + *(int *)(*piStack_1c + 0x10));
            uVar2 = uVar2 + 4;
          } while (uVar2 < 0x10);
          uVar3 = 0;
          if (param_4 != 0) {
            do {
              if (*(int *)(param_3 + auStack_70[uVar3 + 0xd] * 4) != 0) goto LAB_007a3713;
              uVar3 = uVar3 + 1;
            } while (uVar3 < param_4);
          }
          piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + **(int **)(*piStack_1c + 8) * 4);
          uVar3 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar4 * 4) + 4);
          if ((uVar3 & 0x40) == 0) {
LAB_007a370a:
            FUN_007899a1();
LAB_007a3713:
            iVar7 = -0x7fffbffb;
            goto LAB_007a36da;
          }
          if ((uVar3 & 0x420) == 0) {
            piVar4[2] = auStack_70[param_4 + 0xc];
          }
          else if (auStack_70[param_4 + 0xc] != piVar4[2]) {
LAB_007a3770:
            FUN_007899a1();
            goto LAB_007a3713;
          }
          uStack_8 = 0;
          piVar4 = piStack_1c;
          if (param_4 != 0) {
            do {
              iVar7 = uStack_8 + 0xd;
              uVar3 = auStack_70[uStack_8 + 9];
              auStack_70[uStack_8 + 9] = 0;
              *(uint *)(param_3 + auStack_70[iVar7] * 4) = uVar3;
              if (*piVar4 != 0) {
                FUN_00784bd1();
                piVar4 = piStack_1c;
              }
              *piVar4 = 0;
              uStack_8 = uStack_8 + 1;
            } while (uStack_8 < param_4);
          }
        }
      }
LAB_007a36c5:
      uStack_28 = uStack_28 + 1;
      piStack_1c = piStack_1c + 1;
    } while (uStack_28 < param_2);
  }
  iVar7 = 0;
LAB_007a36da:
  uVar3 = 0;
  do {
    if (auStack_70[uVar3 + 9] != 0) {
      FUN_00784bd1();
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  return iVar7;
}

