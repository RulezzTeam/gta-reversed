/*
 * Decompiled function
 * Entry address: 0x7abda5
 * Signature: undefined FUN_007abda5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079092d @ 0x79092d | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * CALLEE: FUN_007b25d6 @ 0x7b25d6 | (global)
 * CALLEE: FUN_007abb88 @ 0x7abb88 | (global)
 * CALLEE: FUN_007aba8f @ 0x7aba8f | (global)
 * CALLEE: FUN_007abaf3 @ 0x7abaf3 | (global)
 * CALLEE: FUN_00780e8c @ 0x780e8c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_007abda5(uint *param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uStack_18;
  uint uStack_10;
  undefined4 *puStack_c;
  
  puStack_c = (undefined4 *)0x0;
  iVar5 = FUN_0079092d(param_1,param_2);
  if (-1 < iVar5) {
    uStack_18 = *(int *)(in_ECX + 8);
    param_2 = (int *)0x0;
    uStack_10 = 0;
    if (uStack_18 != 0) {
      piVar11 = *(int **)(in_ECX + 0x14);
      do {
        piVar2 = (int *)*piVar11;
        if ((((*(int *)(in_ECX + 0x50) != *piVar2) ||
             (piVar4 = (int *)(piVar2[2] + 1), (int *)(piVar2[2] + 1) <= param_2)) &&
            (piVar4 = param_2, *(int *)(in_ECX + 0x60) == *piVar2)) && (uStack_10 < piVar2[2] + 1U))
        {
          uStack_10 = piVar2[2] + 1U;
        }
        param_2 = piVar4;
        piVar11 = piVar11 + 1;
        uStack_18 = uStack_18 + -1;
      } while (uStack_18 != 0);
    }
    uVar10 = (int)param_2 << 5;
    puStack_c = operator_new(uVar10);
    if ((puStack_c != (undefined4 *)0x0) && (uStack_10 < 0x41)) {
      puVar9 = puStack_c;
      for (uVar10 = uVar10 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar9 = 0;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      uVar10 = 0;
      if (*(int *)(in_ECX + 8) != 0) {
        do {
          piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + uVar10 * 4);
          if ((*(int *)(in_ECX + 0x50) == *piVar11) && (piVar11[1] == -1)) {
            *(undefined8 *)(puStack_c + (piVar11[3] + piVar11[2] * 4) * 2) =
                 *(undefined8 *)(piVar11 + 4);
          }
          if (*(int *)(in_ECX + 0x30) == 0x54580100) {
            if (*(int *)(in_ECX + 0x58) == *piVar11) {
              if ((uint)piVar11[2] < 2) {
                if ((piVar11[0x14] & 0xffU) == 2) {
                  piVar11[2] = 0;
                }
                else if ((piVar11[0x14] & 0xffU) == 3) {
                  piVar11[2] = 1;
                }
                goto LAB_007abeb0;
              }
            }
            else {
LAB_007abeb0:
              if ((*(int *)(in_ECX + 0x5c) != *piVar11) || (piVar11[2] == 0)) goto LAB_007abebf;
            }
            FUN_007899a1();
            goto LAB_007ac269;
          }
LAB_007abebf:
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(in_ECX + 8));
      }
      iVar5 = FUN_007b25ab();
      if ((((-1 < iVar5) && (iVar5 = FUN_007b25d6(), piVar11 = param_2, -1 < iVar5)) &&
          (iVar5 = FUN_007b25ab(), -1 < iVar5)) && (iVar5 = FUN_007b25ab(), -1 < iVar5)) {
        param_2 = (int *)((int)piVar11 << 2);
        iVar5 = FUN_007b25ab();
        if (-1 < iVar5) {
          piVar11 = (int *)0x0;
          if (param_2 != (int *)0x0) {
            do {
              iVar5 = FUN_007abb88(*(undefined8 *)(puStack_c + (int)piVar11 * 2));
              if (iVar5 < 0) goto LAB_007ac269;
              piVar11 = (int *)((int)piVar11 + 1);
            } while (piVar11 < param_2);
          }
          iVar5 = *(int *)(in_ECX + 0xa4);
          iVar6 = FUN_007b25ab();
          iVar12 = 0;
          if (((-1 < iVar6) && (iVar6 = FUN_007b25ab(), -1 < iVar6)) &&
             (iVar6 = FUN_007b25ab(), -1 < iVar6)) {
            uStack_18 = 0;
            if (*(int *)(in_ECX + 0xc) != 0) {
              do {
                iVar6 = FUN_007b25ab();
                if (((iVar6 < 0) || (iVar6 = FUN_007b25ab(), iVar6 < 0)) ||
                   (iVar6 = FUN_007b25ab(), iVar6 < 0)) goto LAB_007ac269;
                param_2 = (int *)0x0;
                piVar11 = (int *)(*(int *)(in_ECX + 0xa0) + iVar5 * 4);
                *piVar11 = *piVar11 + 3;
                iVar6 = *(int *)(in_ECX + 0x18);
                if (*(int *)(*(int *)(iVar12 + iVar6) + 4) != 0) {
                  do {
                    iVar6 = *(int *)(*(int *)(in_ECX + 0x14) +
                                    *(int *)(*(int *)(*(int *)(iVar12 + iVar6) + 8) +
                                            (int)param_2 * 4) * 4);
                    iVar3 = *(int *)(in_ECX + 0xa4);
                    iVar7 = FUN_007b25ab();
                    if (((iVar7 < 0) ||
                        (((iVar6 = *(int *)(iVar6 + 4), iVar6 != -1 &&
                          (iVar6 = FUN_007aba8f(iVar6,iVar3), iVar6 < 0)) ||
                         (iVar6 = FUN_007abaf3(), iVar6 < 0)))) ||
                       (iVar6 = FUN_007b25ab(), iVar6 < 0)) goto LAB_007ac269;
                    piVar11 = (int *)(*(int *)(in_ECX + 0xa0) + iVar5 * 4);
                    *piVar11 = *piVar11 + *(int *)(*(int *)(in_ECX + 0xa0) + iVar3 * 4) * 2 + 3;
                    param_2 = (int *)((int)param_2 + 1);
                    iVar6 = *(int *)(in_ECX + 0x18);
                  } while (param_2 < *(int **)(*(int *)(iVar12 + iVar6) + 4));
                }
                iVar6 = *(int *)(in_ECX + 0x18);
                param_2 = (int *)0x0;
                if (*(int *)(*(int *)(iVar12 + iVar6) + 0xc) != 0) {
                  do {
                    iVar6 = *(int *)(*(int *)(in_ECX + 0x14) +
                                    *(int *)(*(int *)(*(int *)(iVar12 + iVar6) + 0x10) +
                                            (int)param_2 * 4) * 4);
                    iVar3 = *(int *)(in_ECX + 0xa4);
                    iVar7 = FUN_007b25ab();
                    if ((((iVar7 < 0) ||
                         ((iVar6 = *(int *)(iVar6 + 4), iVar6 != -1 &&
                          (iVar6 = FUN_007aba8f(iVar6,iVar3), iVar6 < 0)))) ||
                        (iVar6 = FUN_007abaf3(), iVar6 < 0)) || (iVar6 = FUN_007b25ab(), iVar6 < 0))
                    goto LAB_007ac269;
                    piVar11 = (int *)(*(int *)(in_ECX + 0xa0) + iVar5 * 4);
                    *piVar11 = *piVar11 + *(int *)(*(int *)(in_ECX + 0xa0) + iVar3 * 4) * 2 + 3;
                    param_2 = (int *)((int)param_2 + 1);
                    iVar6 = *(int *)(in_ECX + 0x18);
                  } while (param_2 < *(int **)(*(int *)(iVar12 + iVar6) + 0xc));
                }
                uStack_18 = uStack_18 + 1;
                iVar12 = iVar12 + 4;
              } while (uStack_18 < *(uint *)(in_ECX + 0xc));
            }
            iVar6 = FUN_007b25ab();
            if ((-1 < iVar6) && (iVar6 = FUN_007b25ab(), -1 < iVar6)) {
              puVar1 = (uint *)(*(int *)(in_ECX + 0xa0) + iVar5 * 4);
              *puVar1 = (*puVar1 + 4 & 0x7fff) << 0x10 | 0xfffe;
              iVar5 = FUN_007b25ab();
              if ((-1 < iVar5) &&
                 ((param_1 != (uint *)0x0 &&
                  (iVar5 = FUN_00780e8c(*(int *)(in_ECX + 0xa4) << 2,&param_2), -1 < iVar5)))) {
                uVar10 = *(uint *)(in_ECX + 0xa4);
                puVar9 = *(undefined4 **)(in_ECX + 0xa0);
                puVar8 = (undefined4 *)(**(code **)(*param_2 + 0xc))();
                for (uVar10 = uVar10 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
                  *puVar8 = *puVar9;
                  puVar9 = puVar9 + 1;
                  puVar8 = puVar8 + 1;
                }
                for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *(undefined1 *)puVar8 = *(undefined1 *)puVar9;
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                  puVar8 = (undefined4 *)((int)puVar8 + 1);
                }
                *param_1 = (uint)param_2;
              }
            }
          }
        }
      }
    }
  }
LAB_007ac269:
                    /* WARNING: Subroutine does not return */
  _free(puStack_c);
}

