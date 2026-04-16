/*
 * Decompiled function
 * Entry address: 0x49d400
 * Signature: undefined FUN_0049d400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined3 | undefined3
 * TYPE: uint | uint
 */

undefined4 FUN_0049d400(void)

{
  uint uVar1;
  undefined3 uVar2;
  
  uVar1 = DAT_00b7cb84 >> 1 & 0x3fff;
  uVar2 = (undefined3)(uVar1 >> 8);
  if (uVar1 < 12000) {
    return CONCAT31(uVar2,2);
  }
  return CONCAT31(uVar2,'\x01' - (uVar1 < 0x3c18));
}

