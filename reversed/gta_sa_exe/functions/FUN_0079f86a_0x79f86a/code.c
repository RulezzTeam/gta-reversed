/*
 * Decompiled function
 * Entry address: 0x79f86a
 * Signature: undefined FUN_0079f86a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_0079f86a(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_10 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = *(int *)(param_1 + uStack_10 * 4);
      if ((iVar1 != 0) && (uStack_c = 0, *(int *)(iVar1 + 4) != 0)) {
        do {
          piVar2 = *(int **)(*(int *)(in_ECX + 0x14) +
                            *(int *)(*(int *)(iVar1 + 8) + uStack_c * 4) * 4);
          if ((*piVar2 == *(int *)(in_ECX + 0x58)) &&
             (((piVar2[8] != 0 && ((piVar2[0x14] & 0xffU) == param_3)) &&
              (param_4 == *(byte *)((int)piVar2 + 0x51))))) {
            uStack_8 = 0;
            if (param_5 != 0) {
              do {
                if (piVar2[3] ==
                    *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(param_6 + uStack_8 * 4) * 4
                                     ) + 0xc)) {
                  iVar4 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,piVar2[3],0);
                  if (iVar4 == -1) {
                    return 0x8007000e;
                  }
                  iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + iVar4 * 4);
                  *(int *)(iVar3 + 0x20) = piVar2[8];
                  *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_6 + uStack_8 * 4);
                  *(int *)(*(int *)(iVar1 + 8) + uStack_c * 4) = iVar4;
                  break;
                }
                uStack_8 = uStack_8 + 1;
              } while (uStack_8 < param_5);
            }
            if (uStack_8 == param_5) {
              FUN_007899a1();
              return 0x80004005;
            }
          }
          uStack_c = uStack_c + 1;
        } while (uStack_c < *(uint *)(iVar1 + 4));
      }
      uStack_10 = uStack_10 + 1;
    } while (uStack_10 < param_2);
  }
  return 0;
}

