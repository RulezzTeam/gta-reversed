/*
 * Decompiled function
 * Entry address: 0x12a8330
 * Signature: undefined FUN_012a8330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int * FUN_012a8330(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1 * 0x14 + *in_ECX;
  return in_ECX;
}

