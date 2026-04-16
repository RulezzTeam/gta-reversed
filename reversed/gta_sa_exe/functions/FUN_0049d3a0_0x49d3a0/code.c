/*
 * Decompiled function
 * Entry address: 0x49d3a0
 * Signature: undefined FUN_0049d3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * TYPE: undefined3 | undefined3
 * TYPE: uint | uint
 * TYPE: char | char
 */

uint FUN_0049d3a0(void)

{
  char cVar1;
  uint uVar2;
  undefined3 uVar3;
  
  cVar1 = FUN_00441c10();
  if (cVar1 != '\0') {
    return CONCAT31((uint3)(DAT_00b7cb84 >> 0x11),(char)(DAT_00b7cb84 >> 9)) & 0xffffff02 | 1;
  }
  uVar2 = FUN_00441c10();
  if (((char)uVar2 == '\0') &&
     (uVar2 = CONCAT31((int3)(uVar2 >> 8),DAT_0096914e), DAT_0096914e == '\0')) {
    uVar2 = DAT_00b7cb84 >> 1 & 0x3fff;
    uVar3 = (undefined3)(uVar2 >> 8);
    if (uVar2 < 6000) {
      return CONCAT31(uVar3,2);
    }
    if (10999 < uVar2) {
      return CONCAT31(uVar3,(11999 < uVar2) + '\x01');
    }
  }
  return uVar2 & 0xffffff00;
}

