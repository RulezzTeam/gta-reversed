/*
 * Decompiled function
 * Entry address: 0x1155d20
 * Signature: undefined FUN_01155d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01154381 @ 0x1154381 | (global)
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

uint FUN_01155d20(void)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = (byte *)FUN_01154381();
  if (pbVar1 == (byte *)0xffffffff) {
    uVar2 = 0xffffff00;
  }
  else {
    for (; pbVar1 != (byte *)0x0; pbVar1 = *(byte **)(pbVar1 + 0xe)) {
      if (((char)*pbVar1 != 0xff) && (pbVar1[1] == 0)) {
        return (uint)*pbVar1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

