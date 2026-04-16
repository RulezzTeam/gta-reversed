/*
 * Decompiled function
 * Entry address: 0x12a9100
 * Signature: undefined FUN_012a9100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int * FUN_012a9100(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1 * 0x104 + *in_ECX;
  return in_ECX;
}

