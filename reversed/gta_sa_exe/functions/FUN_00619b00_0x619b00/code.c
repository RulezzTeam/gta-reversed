/*
 * Decompiled function
 * Entry address: 0x619b00
 * Signature: undefined FUN_00619b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc17060, 4) | (global)
 * CALLEE: FUN_007451d0 @ 0x7451d0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00619b00(undefined4 param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x420;
  if (DAT_00c1705c != 0) {
    (*DAT_00c17060)(0x1d,&uStack_4);
  }
  FUN_007451d0(param_1);
  return;
}

