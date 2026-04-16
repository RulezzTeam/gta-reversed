/*
 * Decompiled function
 * Entry address: 0x800ad0
 * Signature: undefined FUN_00800ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

uint FUN_00800ad0(byte *param_1)

{
  return ((param_1[2] | 0xffffff00) << 8 | (uint)param_1[1]) << 8 | (uint)*param_1;
}

