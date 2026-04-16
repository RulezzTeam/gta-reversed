/*
 * Decompiled function
 * Entry address: 0x800c20
 * Signature: undefined FUN_00800c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

int FUN_00800c20(byte *param_1)

{
  return ((((uint)param_1[1] * 0x3b + (uint)param_1[2] * 0xb + (uint)*param_1 * 0x1e) *
          (uint)param_1[3]) / 0x639c) * 0xff;
}

