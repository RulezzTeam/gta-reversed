/*
 * Decompiled function
 * Entry address: 0x7a2caa
 * Signature: undefined FUN_007a2caa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a2b4b @ 0x7a2b4b | (global)
 * CALLEE: FUN_007a2a55 @ 0x7a2a55 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_0078572c @ 0x78572c | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int[5] | int[5
 */

int FUN_007a2caa(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  int aiStack_50 [5];
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  int *piStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  uStack_10 = 0;
  if (param_2 != 0) {
    piStack_c = param_1;
    do {
      puVar2 = (uint *)*piStack_c;
      if (puVar2 != (uint *)0x0) {
        uStack_24 = *puVar2;
        uVar9 = uStack_24 & 0xffffff;
        uStack_1c = uVar9;
        FUN_007a2b4b(param_3,4,puVar2,&uStack_18,&uStack_28,&iStack_14,1,1);
        if (iStack_14 == 0) {
          if (uVar9 == 2) {
            uVar9 = puVar2[2];
            iStack_20 = FUN_007a2a55(*(undefined4 *)(in_ECX + 0x140),*(undefined4 *)(in_ECX + 0x134)
                                     ,uVar9 + 8,1,0);
            iStack_30 = FUN_007a2a55(*(undefined4 *)(in_ECX + 0x140),*(undefined4 *)(in_ECX + 0x134)
                                     ,uVar9 + 0xc,1,0);
            if ((((iStack_20 != 0) && (iStack_30 != 0)) &&
                (FUN_007a2b4b(param_3,4,iStack_20,&uStack_18,&uStack_28,&iStack_2c,1,1),
                iStack_2c != 0)) &&
               (FUN_007a2b4b(param_3,4,iStack_30,&uStack_18,&uStack_28,&iStack_14,1,1),
               uVar9 = uStack_1c, iStack_2c == iStack_14)) goto LAB_007a2dcb;
          }
        }
        else if (uVar9 != 2) {
LAB_007a2dcb:
          if (iStack_14 != 0) {
            uVar8 = 0;
            iStack_8 = 0;
            if (uVar9 == 3) {
              if (((uStack_24 & 0xff000000) == 0x4c000000) ||
                 ((uStack_24 & 0xff000000) == 0x48000000)) {
                uStack_28 = 1;
                piVar5 = (int *)(puVar2[2] + 0xc);
                do {
                  iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + *piVar5 * 4);
                  if (*(uint *)(iVar7 + 0xc) != uVar8) {
                    uStack_28 = 0;
                  }
                  iVar7 = *(int *)(iVar7 + 0x20);
                  if ((iVar7 != 0) && (iVar7 != 0x60000)) goto LAB_007a3144;
                  uVar8 = uVar8 + 1;
                  piVar5 = piVar5 + 1;
                } while (uVar8 < 3);
                if (uStack_28 != 0) {
                  if ((*(uint *)(in_ECX + 0x30) & 0xffff) < 0x102) {
                    FUN_007899a1();
                    return -0x7fffbffb;
                  }
                  pvVar6 = operator_new(0x38);
                  if (pvVar6 == (void *)0x0) {
                    iStack_8 = 0;
                  }
                  else {
                    iStack_8 = FUN_007851ab();
                  }
                  if (iStack_8 == 0) {
LAB_007a3165:
                    iVar7 = -0x7ff8fff2;
                  }
                  else {
                    iVar7 = FUN_00785202(0xe6000003,6,4,0);
                    if (-1 < iVar7) goto LAB_007a2f69;
                  }
                  goto LAB_007a30f7;
                }
              }
            }
            else if ((uVar9 == 2) && ((uStack_24 & 0xff000000) == 0x44000000)) {
              uVar9 = 0;
              bVar4 = true;
              aiStack_50[2] = 3;
              aiStack_50[3] = 0;
              aiStack_50[0] = 1;
              aiStack_50[1] = 2;
              uStack_28 = 1;
              do {
                iVar7 = iStack_20;
                if (uVar9 != 0) {
                  iVar7 = iStack_30;
                }
                iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + **(int **)(iVar7 + 8) * 4);
                iVar3 = *(int *)(iVar7 + 0xc);
                if (iVar3 != aiStack_50[uVar9 + 2]) {
                  uStack_28 = 0;
                }
                if (iVar3 != aiStack_50[uVar9]) {
                  bVar4 = false;
                }
                if (*(int *)(iVar7 + 0x20) != 0) {
LAB_007a3144:
                  FUN_007899a1();
                  return -0x7fffbffb;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 2);
              if ((uStack_28 != 0) || (bVar4)) {
                pvVar6 = operator_new(0x38);
                if (pvVar6 == (void *)0x0) {
                  iStack_8 = 0;
                }
                else {
                  iStack_8 = FUN_007851ab();
                }
                if (iStack_8 == 0) goto LAB_007a3165;
                iVar7 = FUN_00785202((-(uint)bVar4 & 0x1000000) + 0xe7000002,4,4,0);
                if (iVar7 < 0) goto LAB_007a30f7;
LAB_007a2f69:
                uVar9 = 0;
                do {
                  *(undefined4 *)(uVar9 + *(int *)(iStack_8 + 0x10)) =
                       *(undefined4 *)(uVar9 + *(int *)(*piStack_c + 0x10));
                  uVar9 = uVar9 + 4;
                } while (uVar9 < 0x10);
                piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + **(int **)(*piStack_c + 8) * 4);
                uStack_34 = *(undefined4 *)
                             (*(int *)(in_ECX + 0x14) + *(int *)(*(int *)(iStack_14 + 8) + 0xc) * 4)
                ;
                uVar9 = uStack_18;
                if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar5 * 4) + 5) & 4) == 0) {
                  for (; (uVar9 < 4 && (*(int *)(param_3 + uVar9 * 4) != 0)); uVar9 = uVar9 + 1) {
                  }
                  if (uVar9 == 4) goto LAB_007a2fc7;
                  piVar5[2] = uVar9;
                }
                else {
                  uVar9 = piVar5[2];
                  uStack_28 = uVar9;
                  if ((3 < uVar9) || (*(int *)(param_3 + uVar9 * 4) != 0)) {
LAB_007a2fc7:
                    iVar7 = -0x7fffbffb;
                    goto LAB_007a30f7;
                  }
                }
                uStack_28 = uVar9;
                iStack_3c = FUN_00784f26(*(undefined4 *)(in_ECX + 0x58),uVar9,0,0);
                if (iStack_3c == -1) goto LAB_007a3165;
                iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + iStack_3c * 4);
                FUN_0078572c();
                *(uint *)(iVar7 + 0x50) = uVar9 << 8 | 3;
                *(uint *)(iVar7 + 8) = uVar9;
                uVar8 = 0;
                if (uStack_1c != 0) {
                  uStack_24 = uStack_1c << 2;
                  do {
                    aiStack_50[4] = FUN_00784f26(*(undefined4 *)(in_ECX + 0x58),uStack_18,uVar8,0);
                    if (aiStack_50[4] == -1) goto LAB_007a3165;
                    iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + aiStack_50[4] * 4);
                    iStack_38 = *(int *)(*(int *)(in_ECX + 0x14) +
                                        *(int *)(uStack_1c * 4 + *(int *)(*piStack_c + 8)) * 4);
                    FUN_0078572c();
                    *(uint *)(iVar7 + 8) = uStack_18;
                    *(uint *)(iVar7 + 0xc) = uVar8;
                    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iStack_38 + 0x20);
                    *(int *)(*(int *)(iStack_8 + 8) + uVar8 * 4) = iStack_3c;
                    uVar1 = uStack_24 + 4;
                    uVar8 = uVar8 + 1;
                    *(int *)(uStack_24 + *(int *)(iStack_8 + 8)) = aiStack_50[4];
                    uVar9 = uStack_28;
                    uStack_24 = uVar1;
                  } while (uVar8 < uStack_1c);
                }
                piVar5 = piStack_c;
                *(int *)(param_3 + uVar9 * 4) = iStack_8;
                if (*piStack_c != 0) {
                  FUN_00784bd1();
                }
                *piVar5 = 0;
                iStack_8 = 0;
              }
            }
          }
        }
      }
      uStack_10 = uStack_10 + 1;
      piStack_c = piStack_c + 1;
    } while (uStack_10 < param_2);
  }
  iVar7 = 0;
LAB_007a30f7:
  if (iStack_8 != 0) {
    FUN_00784bd1();
  }
  return iVar7;
}

