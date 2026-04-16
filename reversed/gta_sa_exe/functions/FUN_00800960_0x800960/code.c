/*
 * Decompiled function
 * Entry address: 0x800960
 * Signature: undefined FUN_00800960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

uint FUN_00800960(byte *param_1)

{
  return ((*param_1 & 0xf8) << 5 | param_1[1] & 0xfc) << 3 | (uint)(param_1[2] >> 3);
}

