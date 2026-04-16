/*
 * Decompiled function
 * Entry address: 0x800a10
 * Signature: undefined FUN_00800a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

uint FUN_00800a10(byte *param_1)

{
  return (param_1[1] & 0xe0 | (uint)(param_1[2] >> 3)) >> 3 | (uint)param_1[3] << 8 |
         *param_1 & 0xe0;
}

