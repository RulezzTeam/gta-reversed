/*
 * Decompiled function
 * Entry address: 0x49d310
 * Signature: undefined thunk_FUN_015620d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * TYPE: undefined3 | undefined3
 * TYPE: uint | uint
 */

uint thunk_FUN_015620d0(void)

{
  uint uVar1;
  undefined3 uVar2;
  
  uVar1 = FUN_00441c10();
  if (((char)uVar1 == '\0') &&
     (uVar1 = CONCAT31((int3)(uVar1 >> 8),DAT_0096914e), DAT_0096914e == '\0')) {
    uVar1 = DAT_00b7cb84 >> 1 & 0x3fff;
    uVar2 = (undefined3)(uVar1 >> 8);
    if (uVar1 < 6000) {
      return CONCAT31(uVar2,2);
    }
    if (10999 < uVar1) {
      return CONCAT31(uVar2,(11999 < uVar1) + '\x01');
    }
  }
  return uVar1 & 0xffffff00;
}

