/*
 * Decompiled function
 * Entry address: 0x1561250
 * Signature: undefined FUN_01561250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: char | char
 */

uint FUN_01561250(uint param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if (param_2 == '\b') {
    uVar1 = (uint)(ushort)(&DAT_00c098d0)[param_1] << 0x10 | param_1;
  }
  return uVar1;
}

