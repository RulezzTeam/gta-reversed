/*
 * Decompiled function
 * Entry address: 0x420920
 * Signature: undefined thunk_FUN_01565640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 */

undefined4 thunk_FUN_01565640(short *param_1)

{
  short *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 1;
  }
  return 0;
}

