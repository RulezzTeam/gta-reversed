/*
 * Decompiled function
 * Entry address: 0x6f5dc0
 * Signature: undefined FUN_006f5dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_006f5dc0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[0x175];
    FUN_00563280(param_1);
    (**(code **)*param_1)(1);
    param_1 = puVar1;
  }
  return;
}

