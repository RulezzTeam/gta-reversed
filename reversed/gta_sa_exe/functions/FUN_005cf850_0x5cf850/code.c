/*
 * Decompiled function
 * Entry address: 0x5cf850
 * Signature: undefined FUN_005cf850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_005cf850(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x14) = 0x31;
  (**(code **)*param_1)(param_1);
  return;
}

