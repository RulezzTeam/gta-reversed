/*
 * Decompiled function
 * Entry address: 0x809780
 * Signature: undefined FUN_00809780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00809780 @ 0x809780 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00809780(int param_1)

{
  undefined4 *puVar1;
  
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x9c)) {
    for (puVar1 = *(undefined4 **)(param_1 + 0x90); puVar1 != (undefined4 *)(param_1 + 0x90);
        puVar1 = (undefined4 *)*puVar1) {
      (*(code *)puVar1[2])(puVar1 + -2);
    }
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf7;
    FUN_00809780(*(undefined4 *)(param_1 + 0x98));
  }
  return;
}

