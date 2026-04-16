/*
 * Decompiled function
 * Entry address: 0x11352b0
 * Signature: undefined FUN_011352b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00f705d0 @ 0xf705d0 | (global)
 * CALLEE: FUN_01135500 @ 0x1135500 | (global)
 * CALLEE: FUN_01135460 @ 0x1135460 | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_011352b0(int param_1)

{
  undefined4 uVar1;
  undefined *puStack_8;
  
  puStack_8 = (undefined *)0x0;
  if (param_1 == 0) {
    puStack_8 = &DAT_0149d4f8;
  }
  if (puStack_8 == (undefined *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_00f705d0(puStack_8);
    FUN_01135500(s_temp_ani_01543384);
    uVar1 = FUN_01135460();
  }
  return uVar1;
}

