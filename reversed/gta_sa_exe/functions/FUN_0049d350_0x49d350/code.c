/*
 * Decompiled function
 * Entry address: 0x49d350
 * Signature: undefined FUN_0049d350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * TYPE: uint | uint
 * TYPE: char | char
 */

uint FUN_0049d350(void)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_00441c10();
  if (cVar1 != '\0') {
    return CONCAT31((uint3)(DAT_00b7cb84 >> 0x11),(char)(DAT_00b7cb84 >> 9)) & 0xffffff02 | 1;
  }
  uVar2 = FUN_00441c10();
  if ((((char)uVar2 == '\0') &&
      (uVar2 = CONCAT31((int3)(uVar2 >> 8),DAT_0096914e), DAT_0096914e == '\0')) &&
     (uVar2 = DAT_00b7cb84 >> 1 & 0x3fff, 4999 < uVar2)) {
    return CONCAT31((int3)(uVar2 >> 8),(5999 < uVar2) + '\x01');
  }
  return uVar2 & 0xffffff00;
}

