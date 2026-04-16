/*
 * Decompiled function
 * Entry address: 0x8064d0
 * Signature: undefined FUN_008064d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_008064d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = (**(code **)(DAT_00c97b24 + 0x13c))(iVar3,param_2,&DAT_01040409);
  if (iVar2 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x20) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    iVar2 = iVar2 - iVar3;
    *(undefined4 *)(param_1 + 0x24) = param_2;
    if (*(int *)(param_1 + 0x14) != 0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar2;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar2;
    }
    if (iVar4 != 0) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 8 + *(int *)(param_1 + 8));
        if (iVar1 != 0) {
          *(int *)(iVar3 + 8 + *(int *)(param_1 + 8)) = iVar1 + iVar2;
        }
        iVar1 = *(int *)(iVar3 + 0xc + *(int *)(param_1 + 8));
        if (iVar1 != 0) {
          *(int *)(iVar3 + 0xc + *(int *)(param_1 + 8)) = iVar1 + iVar2;
        }
        iVar1 = *(int *)(iVar3 + 0x10 + *(int *)(param_1 + 8));
        if (iVar1 != 0) {
          *(int *)(iVar3 + 0x10 + *(int *)(param_1 + 8)) = iVar1 + iVar2;
        }
        iVar1 = *(int *)(iVar3 + 0x14 + *(int *)(param_1 + 8));
        if (iVar1 != 0) {
          *(int *)(iVar3 + 0x14 + *(int *)(param_1 + 8)) = iVar1 + iVar2;
        }
        iVar1 = *(int *)(iVar3 + 0x18 + *(int *)(param_1 + 8));
        if (iVar1 != 0) {
          *(int *)(iVar3 + 0x18 + *(int *)(param_1 + 8)) = iVar1 + iVar2;
        }
        iVar1 = *(int *)(iVar3 + 0x1c + *(int *)(param_1 + 8));
        if (iVar1 != 0) {
          *(int *)(iVar3 + 0x1c + *(int *)(param_1 + 8)) = iVar1 + iVar2;
        }
        iVar3 = iVar3 + 0x28;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    return 1;
  }
  uStack_8 = 1;
  uStack_4 = FUN_008088d0(0x80000013,param_2);
  FUN_00808820(&uStack_8);
  return 0;
}

