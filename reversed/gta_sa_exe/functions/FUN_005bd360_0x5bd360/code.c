/*
 * Decompiled function
 * Entry address: 0x5bd360
 * Signature: undefined FUN_005bd360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

char FUN_005bd360(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_1;
  if (bVar1 == 0x48) {
    return '\0';
  }
  if (bVar1 == 0x4c) {
    return '\x01';
  }
  if (bVar1 == 0x47) {
    return '\x02';
  }
  if (bVar1 == 0x42) {
    return '\x03';
  }
  uVar2 = (uint)bVar1;
  if (uVar2 == 0x484c) {
    return '\x04';
  }
  if (uVar2 == 0x4c4c) {
    return '\x05';
  }
  return (uVar2 != 0x474c) + '\x06';
}

