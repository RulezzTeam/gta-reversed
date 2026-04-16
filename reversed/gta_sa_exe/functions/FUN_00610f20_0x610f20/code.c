/*
 * Decompiled function
 * Entry address: 0x610f20
 * Signature: undefined FUN_00610f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00610f20(undefined4 *param_1)

{
  FUN_00563280(param_1);
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  return;
}

