/*
 * Decompiled function
 * Entry address: 0x8009d0
 * Signature: undefined FUN_008009d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

uint FUN_008009d0(byte *param_1)

{
  return ((param_1[3] & 0xf0) << 4 | *param_1 & 0xf0) << 4 | param_1[1] & 0xf0 |
         (uint)(param_1[2] >> 4);
}

