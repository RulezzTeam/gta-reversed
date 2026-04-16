/*
 * Decompiled function
 * Entry address: 0x1168550
 * Signature: undefined FUN_01168550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

ushort FUN_01168550(char *param_1)

{
  return (short)*param_1 | (short)param_1[1] << 8;
}

