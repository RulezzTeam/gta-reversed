/*
 * Decompiled function
 * Entry address: 0x663500
 * Signature: undefined FUN_00663500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00667ca0 @ 0x667ca0 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

undefined4 FUN_00663500(int *param_1)

{
  int in_ECX;
  
  FUN_00667ca0(param_1);
  FUN_005dec00(1);
  (**(code **)(*param_1 + 0x5c))();
  FUN_005dec00(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*param_1 + 0x5c))();
  return 1;
}

