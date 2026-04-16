/*
 * Decompiled function
 * Entry address: 0x420950
 * Signature: undefined thunk_FUN_0156ab40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 */

undefined4 thunk_FUN_0156ab40(short *param_1)

{
  short *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 0;
  }
  return 1;
}

