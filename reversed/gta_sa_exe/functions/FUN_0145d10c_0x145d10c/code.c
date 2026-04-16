/*
 * Decompiled function
 * Entry address: 0x145d10c
 * Signature: undefined FUN_0145d10c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int * FUN_0145d10c(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1 * 0x400 + *in_ECX;
  return in_ECX;
}

