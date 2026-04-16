/*
 * Decompiled function
 * Entry address: 0x4abdf0
 * Signature: undefined FUN_004abdf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_004abdf0(void)

{
  uint uVar1;
  int in_ECX;
  
  if (((char)*(byte *)(in_ECX + 0x25) < '\x03') &&
     (uVar1 = (int)*(char *)(in_ECX + 0x24) - 4,
     (0x1000 << (*(byte *)(in_ECX + 0x25) & 0x1f) &
     (uint)(ushort)(&DAT_00c17154)[(uVar1 & ((int)uVar1 < 0) - 1) * 0x44]) != 0)) {
    return 1;
  }
  return 0;
}

