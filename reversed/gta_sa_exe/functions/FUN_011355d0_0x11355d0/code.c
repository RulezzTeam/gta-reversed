/*
 * Decompiled function
 * Entry address: 0x11355d0
 * Signature: undefined FUN_011355d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01135550 @ 0x1135550 | (global)
 * CALLEE: FUN_01135500 @ 0x1135500 | (global)
 * CALLEE: FUN_00f705d0 @ 0xf705d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_011355d0(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_015433ac;
  FUN_01135550();
  FUN_01135500(*(undefined4 *)(param_1 + 4));
  FUN_00f705d0(param_1);
  return in_ECX;
}

