/*
 * Decompiled function
 * Entry address: 0x49d610
 * Signature: undefined FUN_0049d610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_00403ae2 @ 0x403ae2 | (global)
 * TYPE: uint | uint
 */

uint FUN_0049d610(void)

{
  uint uVar1;
  
  uVar1 = FUN_006d1080();
  if (uVar1 != 3) {
    uVar1 = FUN_006d1080();
    if (uVar1 != 5) {
      uVar1 = FUN_00403ae2();
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}

