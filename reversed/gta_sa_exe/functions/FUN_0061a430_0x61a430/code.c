/*
 * Decompiled function
 * Entry address: 0x61a430
 * Signature: undefined FUN_0061a430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0061a430(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 8);
  if (puVar1 != param_1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 **)(in_ECX + 8) = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = in_ECX;
    }
  }
  return;
}

