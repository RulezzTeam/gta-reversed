/*
 * Decompiled function
 * Entry address: 0x4abdc0
 * Signature: undefined FUN_004abdc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined2 FUN_004abdc0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = (int)*(char *)(in_ECX + 0x24) - 4;
  return CONCAT11((char)((ushort)(&DAT_00c17154)[(uVar1 & ((int)uVar1 < 0) - 1) * 0x44] >> 8),
                  ((uint)(ushort)(&DAT_00c17154)[(uVar1 & ((int)uVar1 < 0) - 1) * 0x44] &
                  0x10 << (*(byte *)(in_ECX + 0x25) & 0x1f)) != 0);
}

