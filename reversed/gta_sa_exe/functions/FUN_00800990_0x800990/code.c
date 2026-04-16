/*
 * Decompiled function
 * Entry address: 0x800990
 * Signature: undefined FUN_00800990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

uint FUN_00800990(byte *param_1)

{
  return (((param_1[3] & 0x80) * 2 | *param_1 & 0xf8) << 5 | param_1[1] & 0xf8) << 2 |
         (uint)(param_1[2] >> 3);
}

