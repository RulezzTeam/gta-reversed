/*
 * Decompiled function
 * Entry address: 0x78a0c2
 * Signature: undefined FUN_0078a0c2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007858e9 @ 0x7858e9 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00784f82 @ 0x784f82 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0078a0c2(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piStack_20;
  int *piStack_1c;
  uint uStack_18;
  void *pvStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uVar8 = 0;
  pvStack_14 = (void *)0x0;
  FUN_0078937f();
  uStack_8 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar5 = *(int **)(*(int *)(in_ECX + 0x14) + uVar8 * 4);
      if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar5 * 4) + 4) & 0x10) == 0) {
        piVar5[7] = uVar8;
      }
      else {
        iVar3 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,0,0);
        piVar5[7] = iVar3;
        if (iVar3 == -1) goto LAB_0078a19c;
        uStack_8 = uStack_8 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(in_ECX + 8));
    if (uStack_8 != 0) {
      FUN_00789901();
      pvStack_14 = operator_new(uStack_8 << 2);
      if (pvStack_14 != (void *)0x0) {
        uVar8 = 0;
        uStack_8 = 0;
        if (*(int *)(in_ECX + 8) != 0) {
          do {
            if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) +
                                   **(int **)(*(int *)(in_ECX + 0x14) + uVar8 * 4) * 4) + 4) & 0x10)
                != 0) {
              *(uint *)((int)pvStack_14 + uStack_8 * 4) = uVar8;
              uStack_8 = uStack_8 + 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(in_ECX + 8));
        }
        FUN_007858e9(FUN_00785847,pvStack_14,uStack_8,in_ECX);
        uStack_18 = 0;
        if (uStack_8 != 0) {
          do {
            piVar5 = (int *)((int)pvStack_14 + uStack_18 * 4);
            piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar5 * 4);
            uStack_10 = 1;
            piStack_1c = piVar5;
            uVar8 = uStack_18;
            while (uVar8 = uVar8 + 1, uVar8 < uStack_8) {
              piStack_1c = piStack_1c + 1;
              piVar1 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_1c * 4);
              if (((*piVar6 != *piVar1) || (piVar6[1] != piVar1[1])) || (piVar6[2] != piVar1[2]))
              break;
              uStack_10 = uStack_10 + 1;
            }
            iVar3 = FUN_00784f82(uStack_10 & 0xffffff | 0x10000000,0xffffffff,0xffffffff);
            if (iVar3 == -1) break;
            iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + iVar3 * 4);
            uStack_c = 0;
            piStack_20 = piVar5;
            if (uStack_10 != 0) {
              do {
                iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + *piStack_20 * 4);
                iVar2 = *(int *)(iVar7 + 0x1c);
                iVar7 = *(int *)(iVar7 + 0x2c);
                while (iVar7 != -1) {
                  iVar7 = *(int *)(*(int *)(in_ECX + 0x18) + iVar7 * 4);
                  if (((*(int *)(iVar7 + 0x34) != 0) &&
                      (*(int *)(*(int *)(iVar7 + 0x34) + 4) == 0xc)) &&
                     (iVar4 = FUN_007854e4(), iVar4 < 0)) goto LAB_0078a19c;
                  iVar4 = FUN_00785545();
                  if (iVar4 == 0) break;
                  uVar8 = 0;
                  if (*(uint *)(iVar7 + 0xc) != 0) {
                    piVar6 = *(int **)(iVar7 + 0x10);
                    do {
                      if (iVar2 == *piVar6) break;
                      uVar8 = uVar8 + 1;
                      piVar6 = piVar6 + 1;
                    } while (uVar8 < *(uint *)(iVar7 + 0xc));
                  }
                  iVar2 = *(int *)(*(int *)(iVar7 + 8) + uVar8 * 4);
                  iVar7 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar2 * 4) + 0x2c);
                }
                if (*(int *)(iVar3 + 0x34) != 0) break;
                uStack_c = uStack_c + 1;
                piStack_20 = piStack_20 + 1;
              } while (uStack_c < uStack_10);
            }
            uStack_c = 0;
            if (uStack_10 != 0) {
              do {
                iVar7 = uStack_c * 4;
                uStack_c = uStack_c + 1;
                *(undefined4 *)(iVar7 + *(int *)(iVar3 + 8)) =
                     *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar5 * 4) + 0x1c);
                *(int *)(iVar7 + *(int *)(iVar3 + 0x10)) = *piVar5;
                piVar5 = piVar5 + 1;
              } while (uStack_c < uStack_10);
            }
            uStack_18 = uStack_18 + uStack_10;
          } while (uStack_18 < uStack_8);
        }
      }
    }
  }
LAB_0078a19c:
                    /* WARNING: Subroutine does not return */
  _free(pvStack_14);
}

