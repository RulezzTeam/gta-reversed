/*
 * Decompiled function
 * Entry address: 0x809700
 * Signature: undefined FUN_00809700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00809700 @ 0x809700 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_00809700(int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x9c)) {
    uVar2 = *(byte *)(param_1 + 3) | param_2;
    if ((uVar2 & 4) != 0) {
      FUN_007f18b0(param_1 + 0x50,param_1 + 0x10,*(int *)(param_1 + 4) + 0x50);
    }
    for (puVar1 = *(undefined4 **)(param_1 + 0x90); puVar1 != (undefined4 *)(param_1 + 0x90);
        puVar1 = (undefined4 *)*puVar1) {
      (*(code *)puVar1[2])(puVar1 + -2);
    }
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf3;
    FUN_00809700(*(undefined4 *)(param_1 + 0x98),uVar2);
  }
  return;
}

