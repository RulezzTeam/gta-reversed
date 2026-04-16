/*
 * Decompiled function
 * Entry address: 0x805820
 * Signature: undefined FUN_00805820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008050c0 @ 0x8050c0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_00805820(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_008050c0(iVar2,param_1);
      iVar2 = iVar2 + 0x28;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9bc60 + DAT_00c97b24),param_1);
  }
  return;
}

