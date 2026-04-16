/*
 * Decompiled function
 * Entry address: 0x61a360
 * Signature: undefined FUN_0061a360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004011af @ 0x4011af | (global)
 * TYPE: int * | int
 */

void FUN_0061a360(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_004011af();
  return;
}

