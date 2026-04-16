/*
 * Decompiled function
 * Entry address: 0x5ca6e0
 * Signature: undefined FUN_005ca6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ca490 @ 0x5ca490 | (global)
 * CALLEE: FUN_005ca630 @ 0x5ca630 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_005ca6e0(int param_1)

{
  FUN_005ca490();
  FUN_005ca630();
  (*(code *)**(undefined4 **)(param_1 + 0x198))(param_1);
  (*(code *)**(undefined4 **)(param_1 + 0x188))(param_1);
  **(undefined4 **)(param_1 + 400) = *(undefined4 *)(*(int *)(param_1 + 0x188) + 4);
  return;
}

