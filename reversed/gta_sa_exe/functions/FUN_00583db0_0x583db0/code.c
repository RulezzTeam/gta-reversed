/*
 * Decompiled function
 * Entry address: 0x583db0
 * Signature: undefined FUN_00583db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_00583db0(uint param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  
  if (param_1 != 0xffffffff) {
    uVar2 = param_1 & 0xffff;
    if ((((short)(param_1 >> 0x10) == (&DAT_00ba8704)[uVar2 * 0x14]) &&
        (bVar1 = (&DAT_00ba8715)[uVar2 * 0x28], (bVar1 & 2) != 0)) && (uVar2 != 0xffffffff)) {
      (&DAT_00ba8715)[uVar2 * 0x28] = bVar1 ^ (param_2 << 4 ^ bVar1) & 0x10;
    }
  }
  return;
}

