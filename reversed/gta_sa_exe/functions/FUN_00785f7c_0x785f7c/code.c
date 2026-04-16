/*
 * Decompiled function
 * Entry address: 0x785f7c
 * Signature: undefined FUN_00785f7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: uint[5] | uint[5
 * TYPE: undefined8 | undefined8
 */

undefined4 FUN_00785f7c(uint *param_1,uint param_2,int param_3,int param_4)

{
  double dVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  float10 fVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint in_ECX;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  byte bVar22;
  ushort uVar21;
  float10 fVar23;
  undefined8 uStack_44;
  uint auStack_3c [5];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int *piStack_1c;
  int *piStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  int *piStack_8;
  
  uStack_c = *param_1;
  iVar8 = *(int *)(in_ECX + 0x14);
  uVar19 = *(uint *)(*(int *)(iVar8 + param_3 * 4) + 0x1c);
  uVar13 = *(uint *)(*(int *)(iVar8 + param_4 * 4) + 0x1c);
  piVar10 = *(int **)(iVar8 + param_2 * 4);
  piStack_1c = *(int **)(iVar8 + uVar19 * 4);
  piStack_18 = *(int **)(iVar8 + uVar13 * 4);
  piStack_8 = piVar10;
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar10 * 4) + 4) & 1) == 0) {
    return 0;
  }
  uVar14 = piStack_1c[6];
  uVar18 = piStack_18[6];
  uVar9 = uVar14 & 0x1f;
  uStack_14 = uVar18 & 0x1f;
  uStack_10 = uVar9;
  uVar15 = piVar10[6];
  uVar12 = uVar18 & uVar14 & 0x20 | uVar15;
  uStack_20 = uVar15 & 0x40;
  piVar10[6] = uVar12;
  if (((uVar15 & 0xe000000) == 0) &&
     (((uVar15 = uStack_c & 0xff000000, uVar15 == 0x20000000 || (uVar15 == 0x21000000)) ||
      (uVar15 == 0x24000000)))) {
    uVar16 = piStack_18[6] | piStack_1c[6];
    uVar15 = 0x8000000;
    if ((((uVar16 & 0x8000000) != 0) || (uVar15 = 0x4000000, (uVar16 & 0x4000000) != 0)) ||
       (uVar15 = 0x2000000, (uVar16 & 0x2000000) != 0)) {
      piVar10[6] = uVar12 | uVar15;
    }
  }
  if ((((piStack_18[6] | piStack_1c[6]) & 0x40U) != 0) &&
     (((uVar15 = uStack_c & 0xff000000, uVar15 == 0x20000000 || (uVar15 == 0x21000000)) ||
      ((uVar15 == 0x24000000 || ((uVar15 == 0x25000000 || (uVar15 == 0x26000000)))))))) {
    piVar10[6] = piVar10[6] | 0x40;
  }
  uStack_c = uStack_c & 0xff000000;
  if (uStack_c == 0x20000000) {
    uVar15 = uVar9 | 8;
    uVar12 = uVar14 & 8;
LAB_00786210:
    uVar12 = uVar15 & uStack_14 | uVar12;
LAB_00786215:
    piVar10[6] = piVar10[6] | uVar12;
  }
  else {
    if (uStack_c == 0x21000000) {
      uVar15 = uVar9 | 4;
      uVar12 = uVar14 & 4;
      goto LAB_00786210;
    }
    if ((uStack_c != 0x22000000) && (uStack_c != 0x23000000)) {
      if (uStack_c != 0x24000000) {
        if (uStack_c == 0x25000000) {
          piVar10[6] = piVar10[6] | uStack_14 & uVar9 & 3;
          if ((((uVar14 & 4) != 0) && ((uVar18 & 4) != 0)) ||
             (((uVar14 & 8) != 0 && ((uVar18 & 8) != 0)))) {
            piVar10[6] = piVar10[6] | 4;
          }
          if ((((uVar14 & 4) != 0) && ((uVar18 & 8) != 0)) ||
             (((uVar14 & 8) != 0 && ((uVar18 & 4) != 0)))) {
            piVar10[6] = piVar10[6] | 8;
          }
          if (piStack_1c == piStack_18) {
            piVar10[6] = piVar10[6] | 4;
          }
          else if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_1c * 4) + 4) & 2) == 0)
                  || (puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piStack_1c[0xb] * 4),
                     (*puVar3 & 0xff000000) != 0x11000000)) {
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_18 * 4) + 4) & 2) != 0) &&
               ((puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piStack_18[0xb] * 4),
                (*puVar3 & 0xff000000) == 0x11000000 && (uVar15 = 0, puVar3[3] != 0)))) {
              puVar6 = (uint *)puVar3[4];
              do {
                if (*puVar6 == uVar13) break;
                uVar15 = uVar15 + 1;
                puVar6 = puVar6 + 1;
              } while (uVar15 < puVar3[3]);
              if (uVar15 < puVar3[3]) {
                bVar20 = *(uint *)(puVar3[2] + uVar15 * 4) == uVar19;
                goto LAB_007861da;
              }
            }
          }
          else {
            uVar15 = 0;
            if (puVar3[3] != 0) {
              puVar6 = (uint *)puVar3[4];
              do {
                if (*puVar6 == uVar19) break;
                uVar15 = uVar15 + 1;
                puVar6 = puVar6 + 1;
              } while (uVar15 < puVar3[3]);
            }
            if (uVar15 < puVar3[3]) {
              bVar20 = *(uint *)(puVar3[2] + uVar15 * 4) == uVar13;
LAB_007861da:
              if (bVar20) {
                piVar10[6] = piVar10[6] | 8;
              }
            }
          }
        }
        goto LAB_00786218;
      }
      uVar12 = uStack_14 & uVar9 & 0xe;
      goto LAB_00786215;
    }
    piVar10[6] = piVar10[6] | 0x2000017;
  }
LAB_00786218:
  auStack_3c[4] = in_ECX;
  if (uStack_20 == 0) {
    if (((uVar14 & 4) == 0) || ((uVar18 & 8) == 0)) {
LAB_0078627a:
      if ((((uVar14 & 8) != 0) && ((uVar18 & 4) != 0)) &&
         ((uVar15 = uVar19, uStack_c == 0x20000000 || (uVar15 = uVar13, uStack_c == 0x21000000))))
      goto LAB_00786c69;
      goto LAB_00786298;
    }
    uVar15 = uVar13;
    if ((uStack_c == 0x20000000) || (uVar15 = uVar19, uStack_c == 0x21000000)) goto LAB_00786c69;
    if (uStack_c != 0x22000000) {
      if (uStack_c != 0x23000000) goto LAB_0078627a;
      goto LAB_0078624d;
    }
    goto LAB_0078679b;
  }
LAB_00786298:
  iVar8 = *(int *)(in_ECX + 0x10);
  uVar18 = *(uint *)(*(int *)(iVar8 + *piStack_1c * 4) + 4);
  uVar15 = uVar18 & 0x80;
  uStack_28 = uVar18;
  if ((((uVar15 == 0) || (piStack_1c[1] != -1)) ||
      ((*(byte *)(*(int *)(iVar8 + *piStack_18 * 4) + 4) & 0x80) == 0)) || (piStack_18[1] != -1)) {
    if ((uStack_20 != 0) ||
       (((uVar15 == 0 || (piStack_1c[1] != -1)) &&
        (((*(byte *)(*(int *)(iVar8 + *piStack_18 * 4) + 4) & 0x80) == 0 || (piStack_18[1] != -1))))
       )) {
      if (piStack_1c == piStack_18) {
        uVar15 = uVar19;
        if ((uStack_c == 0x20000000) || (uStack_c == 0x21000000)) goto LAB_00786c69;
        if (uStack_c == 0x22000000) {
          bVar20 = uStack_20 == 0;
LAB_007867b5:
          if (!bVar20) {
            return 0;
          }
          goto LAB_0078679b;
        }
        if (uStack_c == 0x23000000) {
          if (uStack_20 != 0) {
            return 0;
          }
          goto LAB_0078624d;
        }
        if ((uStack_c == 0x25000000) && ((uVar14 & 1) != 0)) goto LAB_00786c69;
      }
      if (uStack_20 != 0) {
        return 0;
      }
      if (uStack_c == 0x24000000) {
        if (((*(byte *)(*(int *)(iVar8 + *piStack_18 * 4) + 4) & 2) != 0) &&
           (puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piStack_18[0xb] * 4),
           (*puVar3 & 0xff000000) == 0x11000000)) {
          uVar14 = puVar3[3];
          uVar15 = 0;
          if (uVar14 != 0) {
            puVar6 = (uint *)puVar3[4];
            do {
              if (*puVar6 == uVar13) break;
              uVar15 = uVar15 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar15 < uVar14);
          }
          if ((uVar15 < uVar14) && (uVar19 == *(uint *)(puVar3[2] + uVar15 * 4))) goto LAB_0078679b;
        }
        if (((uVar18 & 2) != 0) &&
           (puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piStack_1c[0xb] * 4),
           (*puVar3 & 0xff000000) == 0x11000000)) {
          uVar14 = puVar3[3];
          uVar15 = 0;
          if (uVar14 != 0) {
            puVar6 = (uint *)puVar3[4];
            do {
              if (*puVar6 == uVar19) break;
              uVar15 = uVar15 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar15 < uVar14);
          }
          if ((uVar15 < uVar14) && (uVar13 == *(uint *)(puVar3[2] + uVar15 * 4))) goto LAB_0078679b;
        }
        piStack_1c = (int *)0x0;
        do {
          uStack_10 = uVar19;
          uStack_20 = uVar13;
          if (((uint)piStack_1c & 4) != 0) {
            uStack_10 = uVar13;
            uStack_20 = uVar19;
          }
          if (((uint)piStack_1c & 2) == 0) {
LAB_00786862:
            iVar8 = *(int *)(in_ECX + 0x14);
            piVar2 = *(int **)(iVar8 + uStack_10 * 4);
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 2) != 0) &&
               (puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar2[0xb] * 4),
               (*puVar3 & 0xff000000) == 0x24000000)) {
              uVar14 = puVar3[3];
              uVar15 = 0;
              if (uVar14 != 0) {
                puVar6 = (uint *)puVar3[4];
                do {
                  if (uStack_10 == *puVar6) {
                    uVar18 = puVar3[2];
                    if (((uint)piStack_1c & 1) == 0) {
                      iVar17 = *(int *)(uVar18 + (uVar14 + uVar15) * 4);
                      iVar7 = *(int *)(uVar18 + uVar15 * 4);
                    }
                    else {
                      iVar17 = *(int *)(uVar18 + uVar15 * 4);
                      iVar7 = *(int *)(uVar18 + (uVar14 + uVar15) * 4);
                    }
                    uStack_28 = *(uint *)(*(int *)(iVar8 + iVar17 * 4) + 0x1c);
                    uStack_44 = (ulonglong)*(uint *)(*(int *)(iVar8 + iVar7 * 4) + 0x1c) << 0x20;
                    uVar18 = uStack_28;
                    break;
                  }
                  uVar15 = uVar15 + 1;
                  puVar6 = puVar6 + 1;
                  uVar18 = uStack_28;
                } while (uVar15 < uVar14);
              }
              if (((uint)piStack_1c & 2) == 0) {
                piVar2 = *(int **)(iVar8 + uVar18 * 4);
                if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 2) == 0) ||
                   (puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar2[0xb] * 4),
                   (*puVar3 & 0xff000000) != 0x11000000)) goto LAB_0078694d;
                uVar14 = 0;
                if (puVar3[3] != 0) {
                  puVar6 = (uint *)puVar3[4];
                  do {
                    if (uVar18 == *puVar6) {
                      uVar18 = *(uint *)(*(int *)(iVar8 + *(int *)(puVar3[2] + uVar14 * 4) * 4) +
                                        0x1c);
                      uStack_28 = uVar18;
                      break;
                    }
                    uVar14 = uVar14 + 1;
                    puVar6 = puVar6 + 1;
                  } while (uVar14 < puVar3[3]);
                }
              }
              if (uStack_20 == uVar18) {
                piVar10[7] = uStack_44._4_4_;
                return 0;
              }
            }
          }
          else {
            piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + uStack_20 * 4);
            if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 2) != 0) &&
               (puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar2[0xb] * 4),
               (*puVar3 & 0xff000000) == 0x11000000)) {
              piStack_18 = (int *)0x0;
              if (puVar3[3] != 0) {
                puVar6 = (uint *)puVar3[4];
                do {
                  if (uStack_20 == *puVar6) {
                    uStack_20 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                                  *(int *)(puVar3[2] + (int)piStack_18 * 4) * 4) +
                                         0x1c);
                    break;
                  }
                  piStack_18 = (int *)((int)piStack_18 + 1);
                  puVar6 = puVar6 + 1;
                } while (piStack_18 < (int *)puVar3[3]);
              }
              goto LAB_00786862;
            }
          }
LAB_0078694d:
          piStack_1c = (int *)((int)piStack_1c + 1);
        } while (piStack_1c < &DAT_00000008);
      }
      if (uStack_c == 0x25000000) {
        auStack_3c[0] = uVar19;
        auStack_3c[1] = uVar13;
        uStack_20 = 0;
        uStack_24 = 0;
        auStack_3c[3] = 0;
        auStack_3c[2] = 0;
        uStack_28 = 0;
        do {
          iVar8 = *(int *)((int)auStack_3c + uStack_28);
          piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + iVar8 * 4);
          bVar22 = *(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4);
          while ((bVar22 & 2) != 0) {
            puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar2[0xb] * 4);
            if ((*puVar3 & 0xff000000) == 0x11000000) {
              puVar6 = &uStack_24;
            }
            else {
              if ((*puVar3 & 0xff000000) != 0x12000000) break;
              puVar6 = auStack_3c + 2;
            }
            *(uint *)((int)puVar6 + uStack_28) = (uint)(*(uint *)((int)puVar6 + uStack_28) == 0);
            auStack_3c[4] = puVar3[3];
            uVar14 = 0;
            if (auStack_3c[4] != 0) {
              piVar10 = (int *)puVar3[4];
              do {
                if (*piVar10 == iVar8) {
                  iVar8 = *(int *)(puVar3[2] + uVar14 * 4);
                  break;
                }
                uVar14 = uVar14 + 1;
                piVar10 = piVar10 + 1;
              } while (uVar14 < auStack_3c[4]);
            }
            if (auStack_3c[4] <= uVar14) {
              return 0x80004005;
            }
            piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + iVar8 * 4);
            piVar10 = piStack_8;
            bVar22 = *(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4);
          }
          *(int *)((int)auStack_3c + uStack_28) = iVar8;
          uStack_28 = uStack_28 + 4;
        } while (uStack_28 < 8);
        if ((auStack_3c[0] == auStack_3c[1]) && (auStack_3c[2] != auStack_3c[3])) {
          if (uStack_24 == uStack_20) goto LAB_0078624d;
          fVar23 = (float10)-1.0;
          goto LAB_0078624f;
        }
      }
      iVar8 = *(int *)(in_ECX + 0x14);
      piVar2 = *(int **)(iVar8 + uVar19 * 4);
      if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 2) == 0) {
        return 0;
      }
      piVar4 = *(int **)(iVar8 + uVar13 * 4);
      if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar4 * 4) + 4) & 2) == 0) {
        return 0;
      }
      if (((uStack_c == 0x25000000) || (uStack_c == 0x22000000)) || (uStack_c == 0x23000000)) {
        puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar2[0xb] * 4);
        puVar6 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar4[0xb] * 4);
        if (((*puVar3 & 0xff000000) == 0x11000000) && ((*puVar6 & 0xff000000) == 0x11000000)) {
          uStack_20 = 0;
          if (param_1[3] != 0) {
            piVar10 = (int *)param_1[4];
            do {
              if (param_2 == *piVar10) break;
              uStack_20 = uStack_20 + 1;
              piVar10 = piVar10 + 1;
            } while (uStack_20 < param_1[3]);
          }
          param_2 = 0;
          if (puVar3[3] != 0) {
            puVar11 = (uint *)puVar3[4];
            do {
              if (uVar19 == *puVar11) break;
              param_2 = param_2 + 1;
              puVar11 = puVar11 + 1;
            } while (param_2 < puVar3[3]);
          }
          uVar19 = 0;
          if (puVar6[3] != 0) {
            puVar11 = (uint *)puVar6[4];
            do {
              if (uVar13 == *puVar11) break;
              uVar19 = uVar19 + 1;
              puVar11 = puVar11 + 1;
            } while (uVar19 < puVar6[3]);
          }
          if (uStack_c == 0x25000000) {
            iVar17 = *(int *)(puVar3[2] + param_2 * 4);
            iVar7 = *(int *)(puVar6[2] + uVar19 * 4);
          }
          else {
            iVar17 = *(int *)(puVar6[2] + uVar19 * 4);
            iVar7 = *(int *)(puVar3[2] + param_2 * 4);
          }
          *(undefined4 *)(param_1[2] + uStack_20 * 4) =
               *(undefined4 *)(*(int *)(iVar8 + iVar17 * 4) + 0x1c);
          *(undefined4 *)(param_1[2] + (param_1[3] + uStack_20) * 4) =
               *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4) + 0x1c);
          return 0;
        }
      }
      if (((uStack_c == 0x22000000) && ((uStack_14 & 1) != 0)) &&
         (puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar2[0xb] * 4),
         (*puVar3 & 0xff000000) == 0x11000000)) {
        param_1 = (uint *)0x0;
        if (puVar3[3] != 0) {
          puVar6 = (uint *)puVar3[4];
          do {
            if (*puVar6 == uVar19) break;
            param_1 = (uint *)((int)param_1 + 1);
            puVar6 = puVar6 + 1;
          } while (param_1 < puVar3[3]);
        }
        uVar15 = uVar13;
        if (*(uint *)(puVar3[2] + (int)param_1 * 4) == uVar13) goto LAB_00786c69;
      }
      if (uStack_c != 0x25000000) {
        return 0;
      }
      if (uVar19 != uVar13) {
        return 0;
      }
      puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar2[0xb] * 4);
      if ((*puVar3 & 0xff000000) != 0x16000000) {
        return 0;
      }
      uVar13 = 0;
      if (puVar3[3] == 0) {
        return 0;
      }
      puVar6 = (uint *)puVar3[4];
      while (*puVar6 != uVar19) {
        uVar13 = uVar13 + 1;
        puVar6 = puVar6 + 1;
        if (puVar3[3] <= uVar13) {
          return 0;
        }
      }
      iVar8 = *(int *)(iVar8 + *(int *)(puVar3[2] + uVar13 * 4) * 4);
LAB_00786c66:
      uVar15 = *(uint *)(iVar8 + 0x1c);
      goto LAB_00786c69;
    }
    if ((uVar15 == 0) || (piStack_1c[1] != -1)) {
      dVar1 = *(double *)(piStack_18 + 4);
      param_1 = (uint *)uVar19;
    }
    else {
      dVar1 = *(double *)(piStack_1c + 4);
      uVar9 = uStack_14;
      param_1 = (uint *)uVar13;
    }
    fVar23 = (float10)dVar1;
    if (uStack_c == 0x20000000) {
      if (((float10)1.0 <= fVar23) && ((uVar9 & 1) != 0)) goto LAB_00786677;
      if (fVar23 < (float10)0.0 == (fVar23 == (float10)0.0)) {
        return 0;
      }
      if ((uVar9 & 4) == 0) {
        return 0;
      }
    }
    else if (uStack_c == 0x21000000) {
      if ((fVar23 < (float10)1.0) || ((uVar9 & 1) == 0)) {
        if (fVar23 < (float10)0.0 == (fVar23 == (float10)0.0)) {
          return 0;
        }
        uVar9 = uVar9 & 4;
LAB_007865a0:
        if (uVar9 == 0) {
          return 0;
        }
LAB_00786677:
        piVar10[7] = (int)param_1;
        return 0;
      }
    }
    else {
      if (uStack_c == 0x22000000) {
        fVar5 = (float10)0.0;
        if (param_1 == (uint *)uVar13) {
          if ((fVar23 < fVar5) && ((uVar9 & 4) != 0)) {
LAB_0078624d:
            fVar23 = (float10)1;
            goto LAB_0078624f;
          }
          if (((fVar23 < (float10)0.0) || ((uVar9 & 8) == 0)) &&
             ((fVar23 < (float10)1.0 || ((uVar9 & 1) == 0)))) {
            bVar22 = (byte)((ushort)((ushort)(NAN(fVar23) || NAN((float10)0.0)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar23 == (float10)0.0) << 0xe) >> 8);
LAB_00786592:
            if ((POPCOUNT(bVar22) & 1U) == 0) {
              return 0;
            }
            uVar9 = uVar9 & 1;
            goto LAB_007865a0;
          }
        }
        else if ((fVar23 < fVar5 == (fVar23 == fVar5)) || ((uVar9 & 4) == 0)) {
          if ((fVar23 <= (float10)0.0) || ((uVar9 & 8) == 0)) {
            uVar21 = (ushort)(fVar23 < (float10)1.0) << 8 | (ushort)(fVar23 == (float10)1.0) << 0xe;
LAB_00786620:
            if (uVar21 != 0) {
              return 0;
            }
            if ((uVar9 & 1) == 0) {
              return 0;
            }
          }
          goto LAB_0078624d;
        }
      }
      else {
        if (uStack_c != 0x23000000) {
          if (uStack_c == 0x24000000) {
            if (fVar23 != (float10)0.0) {
              return 0;
            }
            goto LAB_00786677;
          }
          if (uStack_c != 0x25000000) {
            if (uStack_c != 0x26000000) {
              return 0;
            }
            if (fVar23 != (float10)0.0) {
              return 0;
            }
            bVar20 = param_1 == (uint *)uVar19;
            goto LAB_007867b5;
          }
          if (fVar23 == (float10)0.0) goto LAB_0078679b;
          if (fVar23 == (float10)1.0) goto LAB_00786677;
          if (fVar23 != (float10)0.5) {
            return 0;
          }
          piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + (int)param_1 * 4);
          if ((*(byte *)(*(int *)(iVar8 + *piVar2 * 4) + 4) & 2) == 0) {
            return 0;
          }
          puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar2[0xb] * 4);
          if ((*puVar3 & 0xff000000) != 0x24000000) {
            return 0;
          }
          uVar19 = puVar3[3];
          uVar13 = 0;
          if (uVar19 != 0) {
            puVar6 = (uint *)puVar3[4];
            do {
              if ((uint *)*puVar6 == param_1) break;
              uVar13 = uVar13 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar13 < uVar19);
          }
          if (uVar19 <= uVar13) {
            return 0;
          }
          iVar8 = *(int *)(puVar3[2] + uVar13 * 4);
          if (iVar8 != *(int *)(puVar3[2] + (uVar19 + uVar13) * 4)) {
            return 0;
          }
          iVar8 = *(int *)(*(int *)(in_ECX + 0x14) + iVar8 * 4);
          goto LAB_00786c66;
        }
        fVar5 = (float10)0.0;
        if (param_1 == (uint *)uVar13) {
          if ((fVar23 >= fVar5) || ((uVar9 & 4) == 0)) {
            if ((fVar23 < (float10)0.0) || ((uVar9 & 8) == 0)) {
              uVar21 = (ushort)(fVar23 < (float10)1.0) << 8;
              goto LAB_00786620;
            }
            goto LAB_0078624d;
          }
        }
        else {
          if ((fVar23 < fVar5 != (fVar23 == fVar5)) && ((uVar9 & 4) != 0)) goto LAB_0078624d;
          if (((fVar23 <= (float10)0.0) || ((uVar9 & 8) == 0)) &&
             ((fVar23 <= (float10)1.0 || ((uVar9 & 1) == 0)))) {
            bVar22 = (byte)((ushort)((ushort)(NAN(fVar23) || NAN((float10)1.0)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar23 == (float10)1.0) << 0xe) >> 8);
            goto LAB_00786592;
          }
        }
      }
LAB_0078679b:
      fVar23 = (float10)0;
    }
  }
  else {
    fVar23 = (float10)*(double *)(piStack_1c + 4);
    dVar1 = *(double *)(piStack_18 + 4);
    if (uStack_c == 0x20000000) {
      if ((float10)dVar1 <= fVar23) {
LAB_00786388:
        fVar23 = (float10)dVar1;
      }
    }
    else {
      if (uStack_c != 0x21000000) {
        if (uStack_c == 0x22000000) {
          if (fVar23 < (float10)dVar1) goto LAB_0078624d;
        }
        else {
          if (uStack_c != 0x23000000) {
            if (uStack_c == 0x24000000) {
              fVar23 = fVar23 + (float10)dVar1;
            }
            else if (uStack_c == 0x25000000) {
              fVar23 = fVar23 * (float10)dVar1;
            }
            else {
              if (uStack_c != 0x26000000) {
                return 0;
              }
              fVar23 = (float10)fpatan(fVar23,(float10)dVar1);
            }
            goto LAB_0078624f;
          }
          if ((float10)dVar1 <= fVar23) goto LAB_0078624d;
        }
        goto LAB_0078679b;
      }
      if (fVar23 < (float10)dVar1) goto LAB_00786388;
    }
  }
LAB_0078624f:
  uVar15 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,(double)fVar23);
  piVar10 = piStack_8;
LAB_00786c69:
  piVar10[7] = uVar15;
  return 0;
}

