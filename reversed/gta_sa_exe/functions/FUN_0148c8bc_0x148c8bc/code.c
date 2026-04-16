/*
 * Decompiled function
 * Entry address: 0x148c8bc
 * Signature: undefined FUN_0148c8bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

ushort FUN_0148c8bc(char *param_1)

{
  return (short)*param_1 | (short)param_1[1] << 8;
}

