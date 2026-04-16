/*
 * Decompiled function
 * Entry address: 0x7e19f0
 * Signature: undefined FUN_007e19f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

int FUN_007e19f0(byte *param_1)

{
  return (((uint)*param_1 * 0x100 + (uint)param_1[1]) * 0x100 + (uint)param_1[2]) * 0x100 +
         (uint)param_1[3];
}

