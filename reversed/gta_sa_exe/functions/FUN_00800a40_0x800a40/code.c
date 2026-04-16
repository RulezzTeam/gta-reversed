/*
 * Decompiled function
 * Entry address: 0x800a40
 * Signature: undefined FUN_00800a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

uint FUN_00800a40(byte *param_1)

{
  return (uint)CONCAT11(0xf,*param_1 & 0xf0) << 4 | param_1[1] & 0xf0 | (uint)(param_1[2] >> 4);
}

