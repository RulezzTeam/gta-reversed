/*
 * Decompiled function
 * Entry address: 0x7c8b10
 * Signature: undefined FUN_007c8b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_007c8b10(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return 1;
}

