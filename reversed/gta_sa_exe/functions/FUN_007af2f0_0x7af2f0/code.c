/*
 * Decompiled function
 * Entry address: 0x7af2f0
 * Signature: undefined FUN_007af2f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784e17 @ 0x784e17 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 */

int FUN_007af2f0(int param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  pvVar1 = operator_new(0x38);
  if (pvVar1 == (void *)0x0) {
    iStack_8 = 0;
  }
  else {
    iStack_8 = FUN_007851ab();
  }
  if (iStack_8 == 0) {
    iVar4 = -0x7ff8fff2;
  }
  else {
    uStack_c = 0;
    if (param_3 != 0) {
      piVar2 = *(int **)(*(int *)(in_ECX + 0x98) + 0x10);
      uVar3 = param_3;
      do {
        if (*(int *)(param_1 + *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar2 * 4) + 0xc) * 4)
            != -1) {
          uStack_c = uStack_c + 1;
        }
        piVar2 = piVar2 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    iVar4 = FUN_00785202(**(uint **)(in_ECX + 0x98) & 0xff000000 | uStack_c,uStack_c * param_2,
                         uStack_c,0);
    if ((-1 < iVar4) && (iVar4 = FUN_007854e4(*(undefined4 *)(in_ECX + 0x98)), -1 < iVar4)) {
      uStack_10 = 0;
      if (param_2 != 0) {
        do {
          uVar3 = 0;
          iStack_14 = 0;
          if (param_3 != 0) {
            do {
              if (*(int *)(param_1 +
                          *(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                           *(int *)(*(int *)(*(int *)(in_ECX + 0x98) + 0x10) +
                                                   uVar3 * 4) * 4) + 0xc) * 4) != -1) {
                *(undefined4 *)(*(int *)(iStack_8 + 8) + (uStack_10 * uStack_c + iStack_14) * 4) =
                     *(undefined4 *)
                      (*(int *)(*(int *)(in_ECX + 0x98) + 8) + (uStack_10 * param_3 + uVar3) * 4);
                if (uStack_10 == 0) {
                  *(undefined4 *)(*(int *)(iStack_8 + 0x10) + iStack_14 * 4) =
                       *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x98) + 0x10) + uVar3 * 4);
                }
                iStack_14 = iStack_14 + 1;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < param_3);
          }
          uStack_10 = uStack_10 + 1;
        } while (uStack_10 < param_2);
      }
      iVar4 = FUN_00784e17(iStack_8);
      if (-1 < iVar4) {
        iStack_8 = 0;
        iVar4 = 0;
      }
    }
    if (iStack_8 != 0) {
      FUN_00784bd1(1);
    }
  }
  return iVar4;
}

