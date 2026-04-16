/*
 * Decompiled function
 * Entry address: 0x661bb0
 * Signature: undefined FUN_00661bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0040160b @ 0x40160b | (global)
 * TYPE: uint | uint
 */

uint FUN_00661bb0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0056e210(0xffffffff);
  if ((uVar1 == param_2) && (param_2 != 0)) {
    uVar1 = FUN_0040160b();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

