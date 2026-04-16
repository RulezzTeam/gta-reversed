/*
 * Decompiled function
 * Entry address: 0x775ec5
 * Signature: undefined FUN_00775ec5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0077c8d2 @ 0x77c8d2 | (global)
 * CALLEE: FUN_007732ad @ 0x7732ad | (global)
 * CALLEE: FUN_007765fa @ 0x7765fa | (global)
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_00775982 @ 0x775982 | (global)
 * CALLEE: FUN_007857c5 @ 0x7857c5 | (global)
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int[3] | int[3
 */

void FUN_00775ec5(undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int aiStack_64 [3];
  undefined4 *puStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  void *pvStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  piStack_18 = (int *)0x0;
  piStack_10 = (int *)0x0;
  piStack_14 = (int *)0x0;
  pvStack_3c = (void *)0x0;
  puStack_40 = (undefined4 *)0x0;
  puStack_1c = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)0x0;
  iStack_4c = 0;
  iStack_38 = 0;
  uStack_c = 0;
  if ((param_2 != 0) && (*(int *)(param_2 + 4) == 0xc)) {
    uVar7 = *(int *)(param_2 + 0x18) * *(int *)(param_2 + 0x14);
    uStack_c = uVar7;
    puStack_40 = operator_new(uVar7 * 8);
    if (puStack_40 == (undefined4 *)0x0) goto LAB_00776479;
    puStack_20 = puStack_40 + uVar7;
    puStack_1c = puStack_40;
  }
  puStack_40 = puStack_1c;
  iVar1 = FUN_0077c8d2(param_1,&uStack_2c);
  if (-1 < iVar1) {
    iVar1 = FUN_007732ad(uStack_2c,&uStack_54);
    if (iVar1 < 0) {
      uStack_44 = 0xffffffff;
      uStack_24 = 0xffffffff;
      uStack_30 = 0xffffffff;
      uStack_28 = 0xffffffff;
      uStack_48 = 0xffffffff;
      iVar1 = FUN_00773e3b(param_1,0x11000001,&uStack_44,&uStack_2c,0,0);
      if ((((-1 < iVar1) &&
           (iVar1 = FUN_00773e3b(param_1,0x21000001,&uStack_24,&uStack_2c,&uStack_44,4), -1 < iVar1)
           ) && (iVar1 = FUN_00773e3b(param_1,0x11000001,&uStack_30,&uStack_24,0,8), -1 < iVar1)) &&
         ((iVar1 = FUN_00773e3b(param_1,0x22000001,&uStack_28,&uStack_30,&uStack_24,0x2000017),
          -1 < iVar1 &&
          (iVar1 = FUN_00773e3b(param_1,0x23000001,&uStack_48,&uStack_30,&uStack_24,0x2000017),
          -1 < iVar1)))) {
        uVar7 = *(uint *)(*(int *)(in_ECX + 4) + 0x18);
        uVar8 = uVar7 << 2;
        uStack_8 = uVar7;
        piStack_18 = operator_new(uVar8);
        if ((piStack_18 != (int *)0x0) &&
           ((piStack_10 = operator_new(uVar8), piStack_10 != (int *)0x0 &&
            (piStack_14 = operator_new(uVar8), piStack_14 != (int *)0x0)))) {
          piVar6 = *(int **)(in_ECX + 0x18);
          piVar9 = piStack_18;
          for (uVar7 = uVar7 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar9 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar9 = piVar9 + 1;
          }
          for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(char *)piVar9 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            piVar9 = (int *)((int)piVar9 + 1);
          }
          if (param_2 == 0) {
            puStack_1c = puStack_20;
            piVar6 = piStack_18;
            piVar9 = piStack_10;
            for (uVar7 = uStack_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *piVar9 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
            }
            for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(char *)piVar9 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            }
          }
          else {
            piVar6 = (int *)(in_ECX + 0x2c);
            iStack_4c = *piVar6;
            iVar1 = FUN_00773e3b(param_1,0x25000001,piVar6,piVar6,&uStack_28,0x2000017);
            if (iVar1 < 0) goto LAB_00776479;
            if (uStack_c == 0) {
              iVar1 = FUN_007765fa(param_2);
            }
            else {
              iVar1 = FUN_0077c8d2(param_2,puStack_1c);
            }
            if (iVar1 < 0) goto LAB_00776479;
            *piVar6 = iStack_4c;
            piVar6 = *(int **)(in_ECX + 0x18);
            piVar9 = piStack_10;
            for (uVar7 = uStack_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *piVar9 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
            }
            for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(char *)piVar9 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            }
            piVar6 = piStack_18;
            piVar9 = *(int **)(in_ECX + 0x18);
            for (uVar7 = uStack_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *piVar9 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
            }
            for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(char *)piVar9 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            }
            iStack_4c = *(int *)(in_ECX + 0x38);
            *(undefined4 *)(in_ECX + 0x38) = 0;
          }
          if (param_3 == 0) {
            puStack_20 = puStack_1c;
            piVar6 = piStack_18;
            piVar9 = piStack_14;
            for (uVar7 = uStack_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *piVar9 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
            }
            for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(char *)piVar9 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            }
          }
          else {
            puVar5 = (undefined4 *)(in_ECX + 0x2c);
            uVar3 = *puVar5;
            iVar1 = FUN_00773e3b(param_1,0x25000001,puVar5,puVar5,&uStack_48,0x2000017);
            if (iVar1 < 0) goto LAB_00776479;
            if (uStack_c == 0) {
              iVar1 = FUN_007765fa(param_3);
            }
            else {
              iVar1 = FUN_0077c8d2(param_3,puStack_20);
            }
            if (iVar1 < 0) goto LAB_00776479;
            *puVar5 = uVar3;
            piVar6 = *(int **)(in_ECX + 0x18);
            piVar9 = piStack_14;
            for (uVar7 = uStack_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *piVar9 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
            }
            for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(char *)piVar9 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            }
            piVar6 = piStack_18;
            piVar9 = *(int **)(in_ECX + 0x18);
            for (uVar7 = uStack_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
              *piVar9 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
            }
            for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(char *)piVar9 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            }
            iStack_38 = *(int *)(in_ECX + 0x38);
            *(undefined4 *)(in_ECX + 0x38) = 0;
          }
          param_3 = 0;
          param_2 = uStack_c;
          if (uStack_8 != 0) {
            uStack_34 = (int)piStack_14 - (int)piStack_10;
            piVar6 = piStack_10;
            do {
              iVar1 = *piVar6;
              piVar9 = (int *)(uStack_34 + (int)piVar6);
              if (iVar1 != *piVar9) {
                if ((iVar1 == -1) ||
                   (piVar2 = (int *)FUN_007850ce(iVar1),
                   *(int *)(*(int *)(in_ECX + 8) + 0x4c) == *piVar2)) {
                  iVar1 = *piVar9;
                  *piVar6 = iVar1;
                  *(int *)(*(int *)(in_ECX + 0x18) + param_3 * 4) = iVar1;
                }
                else if ((*piVar9 == -1) ||
                        (piVar2 = (int *)FUN_007850ce(*piVar9),
                        *(int *)(*(int *)(in_ECX + 8) + 0x4c) == *piVar2)) {
                  iVar1 = *piVar6;
                  *piVar9 = iVar1;
                  *(int *)(*(int *)(in_ECX + 0x18) + param_3 * 4) = iVar1;
                }
                else {
                  param_2 = param_2 + 1;
                }
              }
              param_3 = param_3 + 1;
              piVar6 = piVar6 + 1;
            } while (param_3 < uStack_8);
          }
          if (param_2 != 0) {
            pvStack_3c = operator_new(param_2 << 4);
            if (pvStack_3c == (void *)0x0) goto LAB_00776479;
            uVar7 = 0;
            pvVar4 = pvStack_3c;
            do {
              aiStack_64[uVar7] = (int)pvVar4;
              uVar7 = uVar7 + 1;
              pvVar4 = (void *)((int)pvVar4 + param_2 * 4);
            } while (uVar7 < 4);
            uVar7 = 0;
            puVar5 = puStack_1c;
            if (uStack_c != 0) {
              puVar5 = (undefined4 *)(aiStack_64[0] - (int)puStack_1c);
              puStack_20 = (undefined4 *)((int)puStack_20 - (int)puStack_1c);
              iVar1 = aiStack_64[1] - (int)puStack_1c;
              iStack_50 = aiStack_64[2] - (int)puStack_1c;
              uStack_34 = uStack_c;
              do {
                *(undefined4 *)((int)puVar5 + (int)puStack_1c) = uStack_28;
                *(undefined4 *)(iVar1 + (int)puStack_1c) = *puStack_1c;
                *(undefined4 *)(iStack_50 + (int)puStack_1c) =
                     *(undefined4 *)((int)puStack_20 + (int)puStack_1c);
                puStack_1c = puStack_1c + 1;
                uStack_34 = uStack_34 - 1;
                uVar7 = uStack_c;
              } while (uStack_34 != 0);
            }
            puStack_1c = puVar5;
            if (uStack_8 != 0) {
              puVar5 = (undefined4 *)(aiStack_64[1] + uVar7 * 4);
              iStack_50 = aiStack_64[0] - aiStack_64[1];
              puStack_20 = (undefined4 *)(aiStack_64[2] - aiStack_64[1]);
              uStack_34 = uStack_8;
              piVar6 = piStack_14;
              do {
                if (*(int *)(((int)piStack_10 - (int)piStack_14) + (int)piVar6) != *piVar6) {
                  *(undefined4 *)(iStack_50 + (int)puVar5) = uStack_28;
                  *puVar5 = *(undefined4 *)(((int)piStack_10 - (int)piStack_14) + (int)piVar6);
                  *(int *)((int)puStack_20 + (int)puVar5) = *piVar6;
                  puVar5 = puVar5 + 1;
                }
                piVar6 = piVar6 + 1;
                uStack_34 = uStack_34 - 1;
              } while (uStack_34 != 0);
            }
            iVar1 = FUN_00775982(param_1,puStack_58,aiStack_64[2],aiStack_64[1],aiStack_64[0],
                                 param_2);
            if (iVar1 < 0) goto LAB_00776479;
            uVar7 = uStack_c;
            puVar5 = puStack_58;
            if (param_4 != (undefined4 *)0x0) {
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                *param_4 = *puVar5;
                puVar5 = puVar5 + 1;
                param_4 = param_4 + 1;
              }
            }
            uVar7 = 0;
            if (uStack_8 != 0) {
              puVar5 = puStack_58 + uStack_c;
              uVar8 = (int)piStack_14 - (int)piStack_10;
              uStack_34 = uVar8;
              do {
                if (piStack_10[uVar7] != *(int *)(uVar8 + (int)(piStack_10 + uVar7))) {
                  uVar3 = FUN_007850ce(*(undefined4 *)(*(int *)(in_ECX + 0x18) + uVar7 * 4));
                  iVar1 = FUN_007850ce(*puVar5);
                  FUN_007857c5(uVar3);
                  *(undefined4 *)(*(int *)(in_ECX + 0x18) + uVar7 * 4) = *puVar5;
                  *(uint *)(iVar1 + 0x1c) = uVar7;
                  puVar5 = puVar5 + 1;
                  uVar8 = uStack_34;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uStack_8);
            }
          }
          if ((iStack_4c == 0) || (iStack_38 == 0)) {
            uVar3 = 0;
          }
          else {
            uVar3 = 1;
          }
          *(undefined4 *)(in_ECX + 0x38) = uVar3;
          if (iStack_4c != iStack_38) {
            FUN_00773c7b();
          }
        }
      }
    }
    else {
      puVar5 = puStack_20;
      if ((double)CONCAT44(iStack_50,uStack_54) != 0.0) {
        puVar5 = puStack_1c;
        param_3 = param_2;
      }
      if (uStack_c == 0) {
        FUN_007765fa(param_3);
      }
      else {
        FUN_0077c8d2(param_3,puVar5);
      }
    }
  }
LAB_00776479:
                    /* WARNING: Subroutine does not return */
  _free(piStack_18);
}

