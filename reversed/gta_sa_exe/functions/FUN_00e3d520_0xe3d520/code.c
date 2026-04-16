/*
 * Decompiled function
 * Entry address: 0xe3d520
 * Signature: undefined FUN_00e3d520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int * FUN_00e3d520(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1 * 0xc + *in_ECX;
  return in_ECX;
}

