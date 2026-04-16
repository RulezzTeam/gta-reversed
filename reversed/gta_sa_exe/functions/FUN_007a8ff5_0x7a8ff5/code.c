/*
 * Decompiled function
 * Entry address: 0x7a8ff5
 * Signature: undefined FUN_007a8ff5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aeeca @ 0x7aeeca | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007aee3b @ 0x7aee3b | (global)
 * CALLEE: FUN_007b00be @ 0x7b00be | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: int[8] | int[8
 */

int FUN_007a8ff5(void)

{
  uint *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  int aiStack_78 [8];
  undefined1 auStack_58 [4];
  int *piStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  uint *puStack_24;
  uint uStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  int *piStack_14;
  uint uStack_10;
  uint uStack_c;
  int *piStack_8;
  
  puVar1 = (uint *)in_ECX[0x26];
  uVar9 = *puVar1 & 0xffffff;
  puStack_18 = puVar1;
  uStack_c = uVar9;
  if (2 < uVar9) {
    puStack_1c = (uint *)FUN_007aeeca(0x10000002,puVar1,0,2,1);
    if ((((puStack_1c != (uint *)0x0) ||
         (puStack_1c = (uint *)FUN_007aeeca(0x10000003,puVar1,0,2,1), puStack_1c != (uint *)0x0)) ||
        (puStack_1c = (uint *)FUN_007aeeca(0x10000004,puVar1,0,2,1), puStack_1c != (uint *)0x0)) &&
       (**(int **)(in_ECX[5] + *(int *)puStack_1c[4] * 4) == in_ECX[0x17])) {
      puStack_38 = (undefined4 *)0x1;
      uVar11 = uStack_3c;
      if ((*puStack_1c & 0xffffff) == 0) {
LAB_007a90ce:
        uStack_3c = uVar11;
        pvVar5 = operator_new(0x38);
        if (pvVar5 == (void *)0x0) {
          uStack_10 = 0;
        }
        else {
          uStack_10 = FUN_007851ab();
        }
        if (uStack_10 != 0) {
          iVar6 = FUN_00785202(uVar9 | 0x30000000,puVar1[1],puStack_1c[3],0);
          if ((-1 < iVar6) && (iVar6 = FUN_007854e4(puVar1), -1 < iVar6)) {
            puVar8 = (undefined4 *)puStack_1c[4];
            puVar12 = *(undefined4 **)(uStack_10 + 0x10);
            for (uVar9 = *(uint *)(uStack_10 + 0xc) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar12 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar12 = puVar12 + 1;
            }
            for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar8;
              puVar8 = (undefined4 *)((int)puVar8 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            puVar8 = (undefined4 *)puStack_18[2];
            puVar12 = *(undefined4 **)(uStack_10 + 8);
            for (uVar9 = *(uint *)(uStack_10 + 4) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar12 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar12 = puVar12 + 1;
            }
            for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar8;
              puVar8 = (undefined4 *)((int)puVar8 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            *puStack_1c = 0;
            if (in_ECX[0x26] != 0) {
              FUN_00784bd1(1);
            }
            *(uint *)(in_ECX[6] + in_ECX[0x25] * 4) = uStack_10;
            in_ECX[0x26] = uStack_10;
            return 0;
          }
          FUN_00784bd1(1);
          return iVar6;
        }
        return -0x7ff8fff2;
      }
      piStack_50 = *(int **)puVar1[4];
      puVar8 = (undefined4 *)puStack_1c[2];
      uStack_3c = *puStack_1c & 0xffffff;
      do {
        if (((int *)*puVar8 != piStack_50) ||
           ((*(uint *)(*(int *)(in_ECX[5] + (int)*puVar8 * 4) + 0x20) & 0xffe00) != 0)) {
          puStack_38 = (undefined4 *)0x0;
        }
        puVar8 = puVar8 + 1;
        uStack_3c = uStack_3c - 1;
      } while (uStack_3c != 0);
      uStack_3c = 0;
      uVar11 = 0;
      if (puStack_38 != (undefined4 *)0x0) goto LAB_007a90ce;
    }
    if ((uVar9 == 3) && (0x1ff < (in_ECX[0xc] & 0xffffU))) {
      puStack_18 = (uint *)in_ECX[0x26];
      iVar6 = 3;
      bVar16 = true;
      piVar7 = (int *)puStack_18[2];
      piVar10 = (int *)puStack_18[2] + 3;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar16 = *piVar7 == *piVar10;
        piVar7 = piVar7 + 1;
        piVar10 = piVar10 + 1;
      } while (bVar16);
      if ((((bVar16) &&
           (piStack_34 = (int *)FUN_007aeeca(0x16000001,puStack_18,0,2,1),
           piStack_34 != (undefined4 *)0x0)) &&
          (puStack_38 = (undefined4 *)FUN_007aeeca(0x12000001,piStack_34,0,2,1),
          puStack_38 != (undefined4 *)0x0)) &&
         ((puStack_1c = (uint *)FUN_007aeeca(0x25000003,puStack_38,&puStack_24,2,1),
          puStack_1c != (uint *)0x0 ||
          (puStack_1c = (uint *)FUN_007aeeca(0x25000004,puStack_38,&puStack_24,2,1),
          puStack_1c != (uint *)0x0)))) {
        piVar7 = *(int **)(in_ECX[5] + *(int *)puStack_18[2] * 4);
        piStack_50 = *(int **)(in_ECX[5] + *(int *)puStack_1c[4] * 4);
        uStack_3c = *puStack_1c & 0xffffff;
        uStack_30 = uStack_3c * 4;
        iVar6 = 3;
        bVar16 = true;
        piVar10 = (int *)(puStack_1c[2] + uStack_30);
        piVar13 = (int *)puStack_18[2];
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar16 = *piVar10 == *piVar13;
          piVar10 = piVar10 + 1;
          piVar13 = piVar13 + 1;
        } while (bVar16);
        if ((bVar16) && ((*piVar7 != *piStack_50 || (piVar7[2] != piStack_50[2])))) {
          pvVar5 = operator_new(0x38);
          if (pvVar5 == (void *)0x0) {
            uStack_10 = 0;
          }
          else {
            uStack_10 = FUN_007851ab();
          }
          if (uStack_10 == 0) {
            return -0x7ff8fff2;
          }
          piStack_50 = (int *)(uStack_3c & 0xffffff);
          iVar6 = FUN_00785202((uint)piStack_50 | 0xf2000000,uStack_3c,uStack_3c,0);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_007854e4(puStack_1c);
          if (iVar6 < 0) {
            return iVar6;
          }
          puVar8 = (undefined4 *)puStack_1c[4];
          puVar12 = *(undefined4 **)(uStack_10 + 0x10);
          for (uVar9 = uStack_30 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar12 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar12 = puVar12 + 1;
          }
          for (uVar9 = uStack_30 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          puVar8 = (undefined4 *)(puStack_1c[2] + uStack_30);
          puVar12 = *(undefined4 **)(uStack_10 + 8);
          for (uVar9 = uStack_30 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar12 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar12 = puVar12 + 1;
          }
          for (uVar9 = uStack_30 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          iVar6 = (**(code **)(*in_ECX + 0x24))(uStack_10,0);
          puVar1 = puStack_1c;
          puVar8 = puStack_38;
          if (iVar6 == 0) {
            *puStack_18 = 0;
            *piStack_34 = 0;
            *puStack_38 = 0;
            *puStack_1c = 0;
            iVar6 = (**(code **)(*in_ECX + 0x34))(uStack_10,puStack_24);
            if (iVar6 == 0) {
              if (*(int *)(in_ECX[6] + (int)puStack_24 * 4) != 0) {
                FUN_00784bd1(1);
              }
              *(uint *)(in_ECX[6] + (int)puStack_24 * 4) = uStack_10;
              return 0;
            }
            *puStack_18 = 0x30000003;
            *piStack_34 = 0x16000001;
            *puVar8 = 0x12000001;
            *puVar1 = (uint)piStack_50 | 0x25000000;
          }
          FUN_00784bd1(1);
        }
      }
    }
  }
  iVar6 = in_ECX[0x26];
  iVar14 = in_ECX[5];
  piVar7 = *(int **)(iVar14 + **(int **)(iVar6 + 0x10) * 4);
  piVar10 = *(int **)(iVar6 + 8);
  piStack_34 = *(int **)(iVar14 + *piVar10 * 4);
  puStack_1c = (uint *)(uStack_c * 4);
  puStack_24 = *(uint **)(iVar14 + piVar10[uStack_c] * 4);
  aiStack_78[0] = 0;
  aiStack_78[1] = 0;
  aiStack_78[2] = 0;
  aiStack_78[3] = 0;
  aiStack_78[4] = 0;
  aiStack_78[5] = 0;
  aiStack_78[6] = 0;
  aiStack_78[7] = 0;
  iVar14 = piVar7[3];
  aiStack_78[iVar14] = iVar6;
  aiStack_78[iVar14 + 4] = iVar6;
  iStack_28 = ((uStack_c != 3) - 1 & 0xfff80000) + 0xf0000;
  piStack_54 = piVar7;
  (**(code **)(*in_ECX + 0x68))(piVar10,uStack_c,iStack_28,&puStack_40);
  (**(code **)(*in_ECX + 0x68))
            (*(int *)(in_ECX[0x26] + 8) + (int)puStack_1c,uStack_c,iStack_28,auStack_58);
  uStack_2c = 0;
  if (in_ECX[0x18] == *piVar7) {
    piStack_8 = (int *)piVar7[0xe];
  }
  else {
    piStack_8 = (int *)in_ECX[3];
  }
  iVar6 = in_ECX[0x26];
  if (*(int *)(iVar6 + 4) != 0) {
    piVar7 = *(int **)(iVar6 + 8);
    uStack_3c = *(int *)(iVar6 + 4);
    do {
      piVar10 = *(int **)(in_ECX[5] + *piVar7 * 4);
      if (in_ECX[0x18] == *piVar10) {
        if ((uint)piVar10[0xd] < piStack_8) {
          piStack_8 = (int *)piVar10[0xd];
        }
        if (uStack_2c <= (uint)piVar10[0xb]) {
          uStack_2c = piVar10[0xb] + 1;
        }
      }
      piVar7 = piVar7 + 1;
      uStack_3c = uStack_3c + -1;
    } while (uStack_3c != 0);
  }
  piStack_50 = (int *)in_ECX[0x25];
  uStack_4c = (uint)piStack_50;
  uStack_10 = (int)piStack_50 + 1;
  uStack_30 = (uint)piStack_8;
  puStack_38 = (undefined4 *)uStack_2c;
  uStack_3c = (uint)piStack_8;
  while (uStack_10 < (uint)in_ECX[3]) {
    piVar7 = *(int **)(in_ECX[6] + uStack_10 * 4);
    if ((*piVar7 == *(int *)in_ECX[0x26]) && (piVar7[3] == 1)) {
      iVar6 = in_ECX[5];
      piVar10 = *(int **)(iVar6 + *(int *)piVar7[4] * 4);
      if (((*piVar10 == *piStack_54) &&
          ((piVar10[1] == piStack_54[1] && (piVar10[2] == piStack_54[2])))) &&
         ((aiStack_78[piVar10[3]] == 0 || (aiStack_78[piVar10[3] + 4] == 0)))) {
        uStack_20 = 0;
        if (in_ECX[0x18] == *piVar10) {
          piStack_8 = (int *)piVar10[0xe];
        }
        else {
          piStack_8 = (int *)in_ECX[3];
        }
        piStack_14 = (int *)piVar7[1];
        if (piStack_14 != (int *)0x0) {
          puStack_18 = (uint *)piVar7[2];
          do {
            piVar13 = *(int **)(iVar6 + *puStack_18 * 4);
            if (in_ECX[0x18] == *piVar13) {
              if ((uint)piVar13[0xd] < piStack_8) {
                piStack_8 = (int *)piVar13[0xd];
              }
              if (uStack_20 <= (uint)piVar13[0xb]) {
                uStack_20 = piVar13[0xb] + 1;
              }
            }
            puStack_18 = puStack_18 + 1;
            piStack_14 = (int *)((int)piStack_14 + -1);
          } while (piStack_14 != (int *)0x0);
        }
        piVar13 = (int *)piVar7[2];
        piStack_14 = *(int **)(iVar6 + *piVar13 * 4);
        puStack_18 = *(uint **)(iVar6 + *(int *)((int)piVar13 + (int)puStack_1c) * 4);
        (**(code **)(*in_ECX + 0x68))(piVar13,uStack_c,iStack_28,&puStack_44);
        (**(code **)(*in_ECX + 0x68))(piVar7[2] + (int)puStack_1c,uStack_c,iStack_28,&puStack_48);
        iVar6 = piVar10[3];
        if ((((aiStack_78[iVar6] == 0) && (uStack_20 < uStack_30)) && (uStack_2c < piStack_8)) &&
           (((((puStack_44 == puStack_40 && (*piStack_14 == *piStack_34)) &&
              ((piStack_14[8] == piStack_34[8] &&
               ((piStack_14[1] == piStack_34[1] && (piStack_14[2] == piStack_34[2])))))) &&
             (puStack_48 == &DAT_00e40000)) &&
            (((*puStack_18 == *puStack_24 && (puStack_18[8] == puStack_24[8])) &&
             (puStack_18[1] == puStack_24[1])))))) {
          aiStack_78[iVar6] = (int)piVar7;
          if (uStack_2c < uStack_20) {
            uStack_2c = uStack_20;
          }
          if (piStack_8 < uStack_30) {
            uStack_30 = (uint)piStack_8;
          }
          if ((uStack_2c <= uStack_10) && (uStack_10 < uStack_30)) {
            piStack_50 = (int *)uStack_10;
          }
        }
        if ((((aiStack_78[iVar6 + 4] == 0) && (uStack_20 < uStack_3c)) &&
            ((puStack_38 < piStack_8 &&
             (((((puStack_44 == puStack_40 && (*piStack_14 == *piStack_34)) &&
                (piStack_14[8] == piStack_34[8])) &&
               ((piStack_14[1] == piStack_34[1] && (puStack_48 == &DAT_00e40000)))) &&
              (*puStack_18 == *puStack_24)))))) &&
           (((puStack_18[8] == puStack_24[8] && (puStack_18[1] == puStack_24[1])) &&
            (puStack_18[2] == puStack_24[2])))) {
          aiStack_78[iVar6 + 4] = (int)piVar7;
          if (puStack_38 < uStack_20) {
            puStack_38 = (undefined4 *)uStack_20;
          }
          if (piStack_8 < uStack_3c) {
            uStack_3c = (uint)piStack_8;
          }
          if ((puStack_38 <= uStack_10) && (uStack_10 < uStack_3c)) {
            uStack_4c = uStack_10;
          }
        }
      }
    }
    uStack_10 = uStack_10 + 1;
  }
  uVar11 = 0;
  uVar9 = 0;
  do {
    if (aiStack_78[uVar11] == 0) break;
    uVar11 = uVar11 + 1;
  } while (uVar11 < 4);
  do {
    if (aiStack_78[uVar9 + 4] == 0) break;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 4);
  uVar4 = (uint)(uVar11 < uVar9);
  piStack_8 = aiStack_78 + 4;
  if (uVar4 == 0) {
    piStack_8 = aiStack_78;
    uVar9 = uVar11;
  }
  puStack_38 = (undefined4 *)uVar9;
  uStack_30 = uVar4;
  if (uVar9 < 4) {
    piVar7 = piStack_8 + uVar9;
    for (iVar6 = 4 - uVar9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
  }
  if (uStack_c == 3) {
    if (uVar9 == 2) {
      uStack_20 = 0xf7000003;
    }
    else if (uVar9 == 3) {
      uStack_20 = 0xf8000003;
    }
    else {
      if (uVar9 != 4) {
        return 1;
      }
      uStack_20 = 0xf9000003;
    }
  }
  else {
    if (uStack_c != 4) {
      return 1;
    }
    if (uVar9 == 3) {
      uStack_20 = 0xf8000004;
    }
    else {
      if (uVar9 != 4) {
        return 1;
      }
      uStack_20 = 0xf9000004;
    }
  }
  piStack_54 = (int *)(-(uint)(uVar4 != 0) & uStack_c);
  iVar14 = (~-(uint)(uVar4 != 0) & uStack_c) * 4;
  piVar7 = (int *)(*(int *)(in_ECX[0x26] + 8) + iVar14);
  iVar6 = in_ECX[5];
  puStack_44 = *(undefined4 **)(iVar6 + *piVar7 * 4);
  uVar9 = 0;
  if (uStack_c != 0) {
    do {
      puStack_44 = *(undefined4 **)(iVar6 + *piVar7 * 4);
      if (puStack_44[3] != uVar9) {
        return 1;
      }
      uVar9 = uVar9 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar9 < uStack_c);
  }
  uVar9 = 0;
  if (in_ECX[0x3b] != 0) {
    do {
      if ((piStack_8[uVar9] != 0) &&
         ((*(byte *)(*(int *)(in_ECX[4] +
                             **(int **)(iVar6 + *(int *)(iVar14 + *(int *)(piStack_8[uVar9] + 8)) *
                                                4) * 4) + 5) & 1) == 0)) {
        return 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 4);
  }
  puStack_48 = (undefined *)0xffffffff;
  puStack_24 = (uint *)0xffffffff;
  uStack_3c = 0xffffffff;
  uVar9 = 0;
  do {
    if (piStack_8[uVar9] != 0) {
      puVar2 = *(undefined **)
                (*(int *)(iVar6 + *(int *)(iVar14 + *(int *)(piStack_8[uVar9] + 8)) * 4) + 8);
      if (uVar9 < uStack_3c) {
        uStack_3c = uVar9;
      }
      if (puVar2 < puStack_48) {
        puStack_48 = puVar2;
      }
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 4);
  uVar9 = 0;
  do {
    if (piStack_8[uVar9] != 0) {
      iVar3 = *(int *)(*(int *)(iVar6 + *(int *)(iVar14 + *(int *)(piStack_8[uVar9] + 8)) * 4) + 8);
      if (puStack_24 == (uint *)0xffffffff) {
        puStack_24 = (uint *)(iVar3 - uVar9);
      }
      else if ((int)puStack_24 + uVar9 != iVar3) break;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 4);
  piStack_34 = (int *)iVar14;
  if (uVar9 < 4) {
    puStack_24 = (uint *)(puStack_48 + -uStack_3c);
    uVar9 = 0;
    do {
      if (((piStack_8[uVar9] != 0) &&
          (iVar3 = *(int *)(iVar6 + *(int *)(iVar14 + *(int *)(piStack_8[uVar9] + 8)) * 4),
          *(int *)(iVar3 + 8) != (int)puStack_24 + uVar9)) && (*(int *)(iVar3 + 0x1c) != 0)) {
        return 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 4);
    uVar9 = 0;
    do {
      if ((piStack_8[uVar9] != 0) &&
         (iVar6 = FUN_007aee3b(*puStack_44,
                               *(undefined4 *)
                                (*(int *)(in_ECX[5] +
                                         *(int *)(iVar14 + *(int *)(piStack_8[uVar9] + 8)) * 4) + 8)
                               ,(int)puStack_24 + uVar9), iVar6 < 0)) {
        return 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 4);
  }
  uStack_10 = 0;
  do {
    if (piStack_8[uStack_10] != 0) {
      piVar7 = *(int **)(in_ECX[5] + *(int *)(iVar14 + *(int *)(piStack_8[uStack_10] + 8)) * 4);
      iVar6 = *piVar7;
      iVar3 = piVar7[2];
      uVar9 = 0;
      if (in_ECX[2] != 0) {
        do {
          piVar7 = *(int **)(in_ECX[5] + uVar9 * 4);
          if ((iVar6 == *piVar7) && (iVar3 == piVar7[2])) {
            piVar7[7] = 1;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)in_ECX[2]);
      }
    }
    uStack_10 = uStack_10 + 1;
  } while (uStack_10 < 4);
  pvVar5 = operator_new(0x38);
  if (pvVar5 == (void *)0x0) {
    puStack_18 = (uint *)0x0;
  }
  else {
    puStack_18 = (uint *)FUN_007851ab();
  }
  if (puStack_18 != (uint *)0x0) {
    iVar6 = FUN_00785202(uStack_20,((int)puStack_38 + 1U) * uStack_c,puStack_38,0);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = FUN_007854e4(in_ECX[0x26]);
    if (-1 < iVar6) {
      uStack_10 = 0;
      puVar8 = (undefined4 *)(*(int *)(in_ECX[0x26] + 8) + (int)piStack_54 * 4);
      puVar12 = *(undefined4 **)((int)puStack_18 + 8);
      for (uVar9 = (uint)puStack_1c >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      uStack_3c = 0;
      for (uVar9 = (uint)puStack_1c & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      puStack_38 = puStack_1c;
      do {
        puVar8 = (undefined4 *)piStack_8[uStack_10];
        if (puVar8 != (undefined4 *)0x0) {
          *(undefined4 *)(uStack_3c + *(int *)((int)puStack_18 + 0x10)) = *(undefined4 *)puVar8[4];
          uStack_3c = uStack_3c + 4;
          puVar12 = (undefined4 *)(puVar8[2] + (int)piStack_34);
          puVar15 = (undefined4 *)(*(int *)((int)puStack_18 + 8) + (int)puStack_38);
          for (uVar9 = (uint)puStack_1c >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar15 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
          }
          for (uVar9 = (uint)puStack_1c & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar15 = *(undefined1 *)puVar12;
            puVar12 = (undefined4 *)((int)puVar12 + 1);
            puVar15 = (undefined4 *)((int)puVar15 + 1);
          }
          *puVar8 = 0;
          puStack_38 = (undefined4 *)((int)puStack_38 + (int)puStack_1c);
        }
        uStack_10 = uStack_10 + 1;
      } while (uStack_10 < 4);
      piVar7 = (int *)uStack_4c;
      if (uStack_30 == 0) {
        piVar7 = piStack_50;
      }
      if (*(int *)((int)piVar7 * 4 + in_ECX[6]) != 0) {
        FUN_00784bd1(1);
      }
      *(uint **)((int)piVar7 * 4 + in_ECX[6]) = puStack_18;
      FUN_007b00be();
      return 0;
    }
    return iVar6;
  }
  return -0x7ff8fff2;
}

