/*
 * Decompiled function
 * Entry address: 0x401000
 * Signature: undefined thunk_FUN_01562980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01562980(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = param_1[1];
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  return;
}

