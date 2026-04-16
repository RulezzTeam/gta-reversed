/*
 * Decompiled function
 * Entry address: 0x79dd0a
 * Signature: undefined FUN_0079dd0a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00784e17 @ 0x784e17 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

int FUN_0079dd0a(void)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint uStack_10;
  uint uStack_8;
  
  uVar1 = *(uint *)(in_ECX + 0xc);
  pvVar3 = operator_new(0x38);
  uVar8 = 0;
  if (pvVar3 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_007851ab();
  }
  if (iVar4 == 0) {
    iVar5 = -0x7ff8fff2;
  }
  else {
    iVar5 = FUN_00785202(0x10000004,4,4,0);
    if (-1 < iVar5) {
      do {
        uVar6 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,uVar8,0);
        *(undefined4 *)(*(int *)(iVar4 + 8) + uVar8 * 4) = uVar6;
        iVar5 = *(int *)(*(int *)(iVar4 + 8) + uVar8 * 4);
        if (iVar5 == -1) {
          iVar5 = -0x7ff8fff2;
          goto LAB_0079ddbf;
        }
        *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4) + 0x20) = 0;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 4);
      uVar8 = 0;
      if (*(int *)(in_ECX + 8) != 0) {
        do {
          piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + uVar8 * 4);
          if (*piVar2 == *(int *)(in_ECX + 0x5c)) {
            *(uint *)(*(int *)(iVar4 + 0x10) + piVar2[3] * 4) = uVar8;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(in_ECX + 8));
      }
      iVar5 = FUN_00784e17();
      if (-1 < iVar5) {
        uStack_10 = 0;
        if (uVar1 != 0) {
          do {
            iVar5 = *(int *)(*(int *)(in_ECX + 0x18) + uStack_10 * 4);
            if ((((iVar5 != 0) && (uVar8 = *(uint *)(iVar5 + 0xc), uVar8 != 0)) &&
                (**(int **)(*(int *)(in_ECX + 0x14) + **(int **)(iVar5 + 0x10) * 4) ==
                 *(int *)(in_ECX + 0x5c))) && (uStack_8 = 0, uVar8 != 0)) {
              do {
                uVar7 = 0;
                do {
                  piVar2 = (int *)(*(int *)(iVar5 + 0x10) + uStack_8 * 4);
                  if (*piVar2 == *(int *)(uVar7 + *(int *)(iVar4 + 0x10))) {
                    *piVar2 = *(int *)(uVar7 + *(int *)(iVar4 + 8));
                  }
                  uVar7 = uVar7 + 4;
                } while (uVar7 < 0x10);
                uStack_8 = uStack_8 + 1;
              } while (uStack_8 < uVar8);
            }
            uStack_10 = uStack_10 + 1;
          } while (uStack_10 < uVar1);
        }
        return 0;
      }
    }
LAB_0079ddbf:
    FUN_00784bd1();
  }
  return iVar5;
}

