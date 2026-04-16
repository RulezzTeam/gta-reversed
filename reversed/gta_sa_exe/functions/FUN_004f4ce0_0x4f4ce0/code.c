/*
 * Decompiled function
 * Entry address: 0x4f4ce0
 * Signature: undefined FUN_004f4ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_004f4ce0(void)

{
  int in_ECX;
  
  if (((*(short *)(in_ECX + 0x45c) != 0) && (*(short *)(in_ECX + 0x45c) != -1)) &&
     ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0x28)) {
    return 1;
  }
  return 0;
}

