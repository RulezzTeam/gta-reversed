/*
 * Decompiled function
 * Entry address: 0x7a0c35
 * Signature: undefined FUN_007a0c35(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: float[4] | float[4
 * TYPE: int[5] | int[5
 */

undefined4 FUN_007a0c35(void)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  float *pfVar10;
  int *piVar11;
  float afStack_170 [32];
  int aiStack_f0 [32];
  int aiStack_70 [8];
  float afStack_50 [4];
  int aiStack_40 [5];
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  int *piStack_20;
  uint uStack_1c;
  int *piStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  int *piStack_8;
  
  piVar7 = *(int **)(in_ECX + 8);
  pfVar10 = afStack_170;
  for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar10 = 0.0;
    pfVar10 = pfVar10 + 1;
  }
  piVar11 = aiStack_f0;
  for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  piVar11 = aiStack_70;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  piStack_20 = piVar7;
  uStack_2c = FUN_00784ecf(&DAT_00879a94,0x189,0x400000008);
  piStack_18 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    iVar4 = *(int *)(in_ECX + 0x10);
    piVar7 = *(int **)(in_ECX + 0x14);
    do {
      uVar8 = *(uint *)(*(int *)(iVar4 + *(int *)*piVar7 * 4) + 4);
      if (((uVar8 & 0x100) != 0) && ((uVar8 & 0xc0) == 0)) {
        uVar8 = ((int *)*piVar7)[2];
        if (*(uint *)(in_ECX + 0x78) < uVar8) {
LAB_007a10dc:
          FUN_007899a1();
          return 0x80004005;
        }
        aiStack_f0[uVar8 * 4] = 1;
        aiStack_f0[uVar8 * 4 + 1] = 1;
        aiStack_f0[uVar8 * 4 + 2] = 1;
        aiStack_f0[uVar8 * 4 + 3] = 1;
        aiStack_70[uVar8] = 1;
      }
      piStack_18 = (int *)((int)piStack_18 + 1);
      piVar7 = piVar7 + 1;
    } while (piStack_18 < piStack_20);
  }
  uVar8 = *(uint *)(in_ECX + 0x138);
  uVar6 = *(uint *)(in_ECX + 0x134);
  uStack_c = 0;
  if (uVar6 + uVar8 != 0) {
    do {
      if (uStack_c < uVar6) {
        puStack_24 = *(uint **)(*(int *)(in_ECX + 0x140) + uStack_c * 4);
      }
      else {
        puStack_24 = *(uint **)(*(int *)(in_ECX + 0x144) + (uStack_c - uVar6) * 4);
      }
      iStack_14 = 0;
      if ((((puStack_24 != (uint *)0x0) && (puStack_24[3] != 0)) && (*(int *)puStack_24[4] != -1))
         && ((*puStack_24 & 0xff000000) != 0)) {
        if (((*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)puStack_24[4] * 4) + 0xc) != 3) &&
            (puStack_24[3] != 4)) && (uVar6 <= uStack_c)) {
          iVar4 = 1;
          if ((uStack_c - uVar6) + 1 < uVar8) {
            uVar5 = (uStack_c - uVar6) + 1;
            uVar8 = (uStack_c - uVar6) + 1;
            do {
              iVar1 = *(int *)(*(int *)(in_ECX + 0x144) + uVar8 * 4);
              if ((iVar1 != 0) && (*(char *)(iVar1 + 3) != '\0')) break;
              iVar4 = iVar4 + 1;
              uVar5 = uVar5 + 1;
              uVar8 = uVar5;
            } while (uVar5 < *(uint *)(in_ECX + 0x138));
          }
          uVar8 = (iVar4 - uVar6) + uStack_c;
          if (uVar8 < *(uint *)(in_ECX + 0x138)) {
            iStack_14 = *(int *)(*(int *)(in_ECX + 0x144) + uVar8 * 4);
            if ((*(int *)(iStack_14 + 0xc) != 1) ||
               (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + **(int **)(iStack_14 + 0x10) * 4) + 0xc)
                != 3)) {
              iStack_14 = 0;
            }
          }
        }
        uStack_1c = *puStack_24 & 0xffffff;
        aiStack_40[4] = puStack_24[1] / uStack_1c;
        uStack_28 = 0;
        if (aiStack_40[4] != 0) {
          piStack_18 = (int *)0x0;
          puVar9 = puStack_24;
          do {
            puVar2 = puStack_24;
            aiStack_40[0] = 0;
            aiStack_40[1] = 0;
            aiStack_40[2] = 0;
            aiStack_40[3] = 0;
            puVar9 = (uint *)((int)piStack_18 + puVar9[2]);
            iVar4 = *(int *)(in_ECX + 0x14);
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) +
                                    **(int **)(iVar4 + (int)*puVar9 * 4) * 4) + 4) & 0x80) != 0) &&
               ((int *)*puVar9 < piStack_20)) {
              uStack_10 = 0;
              if (uStack_1c != 0) {
                piStack_8 = (int *)(*puStack_24 & 0xff000000);
                do {
                  uVar8 = uStack_10;
                  if (piStack_8 != (int *)0x30000000) {
                    uVar8 = *(uint *)(*(int *)(iVar4 + *(int *)(puVar2[4] + uStack_10 * 4) * 4) +
                                     0xc);
                  }
                  afStack_50[uVar8] = (float)*(double *)(*(int *)(iVar4 + *puVar9 * 4) + 0x10);
                  aiStack_40[uVar8] = 1;
                  uStack_10 = uStack_10 + 1;
                  puVar9 = puVar9 + 1;
                } while (uStack_10 < uStack_1c);
              }
              if ((iStack_14 != 0) && (uStack_10 = *(int *)(iStack_14 + 4), uStack_10 != 0)) {
                piStack_8 = *(int **)(iStack_14 + 8);
                do {
                  piVar7 = *(int **)(iVar4 + *piStack_8 * 4);
                  if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar7 * 4) + 4) & 0x80) != 0)
                     && ((int *)*piStack_8 < piStack_20)) {
                    aiStack_40[3] = 1;
                    afStack_50[3] = (float)*(double *)(piVar7 + 4);
                  }
                  piStack_8 = piStack_8 + 1;
                  uStack_10 = uStack_10 + -1;
                } while (uStack_10 != 0);
              }
              uStack_10 = 0;
              uVar8 = 0;
              do {
                uVar6 = 0;
                if (aiStack_70[uStack_10] == 0) {
                  piStack_8 = (int *)0x1;
                  do {
                    if (((*(int *)((int)aiStack_40 + uVar6) != 0) &&
                        (*(float *)((int)afStack_50 + uVar6) !=
                         *(float *)((int)afStack_170 + uVar8 + uVar6))) &&
                       (*(int *)((int)aiStack_f0 + uVar8 + uVar6) != 0)) {
                      piStack_8 = (int *)0x0;
                    }
                    uVar6 = uVar6 + 4;
                  } while (uVar6 < 0x10);
                  if (piStack_8 != (int *)0x0) break;
                }
                uVar8 = uVar8 + 0x10;
                uStack_10 = uStack_10 + 1;
              } while (uVar8 < 0x80);
              uVar8 = uStack_10;
              if (uStack_10 == 8) goto LAB_007a10dc;
              piStack_8 = (int *)0x0;
              uVar6 = 0;
              do {
                if (aiStack_40[uVar6] != 0) {
                  pfVar10 = afStack_50 + uVar6;
                  iVar4 = uVar6 + uVar8 * 4;
                  afStack_170[iVar4] = *pfVar10;
                  aiStack_f0[iVar4] = 1;
                  if ((1.0 < *pfVar10) || (*pfVar10 < -1.0)) {
                    piStack_8 = (int *)0x1;
                  }
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < 4);
              if (piStack_8 != (int *)0x0) {
                FUN_00789a10();
              }
              uVar8 = 0;
              piVar7 = piStack_18;
              if (uStack_1c != 0) {
                do {
                  uVar6 = uVar8;
                  if ((*puVar2 & 0xff000000) != 0x30000000) {
                    uVar6 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                              *(int *)(puVar2[4] + uVar8 * 4) * 4) + 0xc);
                  }
                  piStack_8 = piVar7;
                  uVar3 = FUN_00784f26(uStack_2c,uStack_10,uVar6,
                                       *(undefined8 *)
                                        (*(int *)(*(int *)(in_ECX + 0x14) +
                                                 *(int *)((int)piVar7 + puVar2[2]) * 4) + 0x10));
                  *(undefined4 *)((int)piStack_8 + puVar2[2]) = uVar3;
                  uVar8 = uVar8 + 1;
                  piStack_8 = piStack_8 + 1;
                  piVar7 = piStack_8;
                } while (uVar8 < uStack_1c);
              }
              if ((iStack_14 != 0) && (piStack_8 = (int *)0x0, *(int *)(iStack_14 + 4) != 0)) {
                do {
                  piVar7 = *(int **)(*(int *)(iStack_14 + 8) + (int)piStack_8 * 4);
                  piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + (int)piVar7 * 4);
                  if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar11 * 4) + 4) & 0x80) != 0
                      ) && (piVar7 < piStack_20)) {
                    uVar3 = FUN_00784f26(uStack_2c,uStack_10,3,*(undefined8 *)(piVar11 + 4));
                    *(undefined4 *)(*(int *)(iStack_14 + 8) + (int)piStack_8 * 4) = uVar3;
                  }
                  piStack_8 = (int *)((int)piStack_8 + 1);
                } while (piStack_8 < *(int **)(iStack_14 + 4));
              }
            }
            uStack_28 = uStack_28 + 1;
            piStack_18 = piStack_18 + uStack_1c;
            puVar9 = puVar2;
          } while (uStack_28 < (uint)aiStack_40[4]);
        }
      }
      uVar8 = *(uint *)(in_ECX + 0x138);
      uVar6 = *(uint *)(in_ECX + 0x134);
      uStack_c = uStack_c + 1;
    } while (uStack_c < uVar6 + uVar8);
  }
  piVar7 = (int *)0x0;
  if (piStack_20 != (int *)0x0) {
    do {
      piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + (int)piVar7 * 4);
      if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar11 * 4) + 4) & 0x80) != 0) {
        *piVar11 = *(int *)(in_ECX + 0x4c);
      }
      piVar7 = (int *)((int)piVar7 + 1);
    } while (piVar7 < piStack_20);
  }
  return 0;
}

