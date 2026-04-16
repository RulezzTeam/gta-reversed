/*
 * Decompiled function
 * Entry address: 0x800a70
 * Signature: undefined FUN_00800a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

uint FUN_00800a70(byte *param_1)

{
  return ((param_1[2] & 0xfc) << 6 | param_1[1] & 0xf8) << 2 | (uint)(*param_1 >> 3);
}

