/*
 * Decompiled function
 * Entry address: 0x5c69e0
 * Signature: undefined FUN_005c69e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_005c69e0(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x13c) + 0xc) = 0;
  (**(code **)(*(int *)(param_1 + 0x14c) + 4))(param_1);
  (**(code **)(*(int *)(param_1 + 0x14c) + 8))(param_1);
  return;
}

