/*
 * Decompiled function
 * Entry address: 0x800bd0
 * Signature: undefined FUN_00800bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

uint FUN_00800bd0(byte *param_1)

{
  return ((uint)param_1[1] * 0x3b + (uint)param_1[2] * 0xb + (uint)*param_1 * 0x1e) / 100 |
         (uint)param_1[3] << 8;
}

