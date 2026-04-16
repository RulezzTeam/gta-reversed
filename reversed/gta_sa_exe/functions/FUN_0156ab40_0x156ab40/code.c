/*
 * Decompiled function
 * Entry address: 0x156ab40
 * Signature: undefined FUN_0156ab40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 */

undefined4 FUN_0156ab40(short *param_1)

{
  short *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 0;
  }
  return 1;
}

