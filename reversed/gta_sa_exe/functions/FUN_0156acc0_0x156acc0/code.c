/*
 * Decompiled function
 * Entry address: 0x156acc0
 * Signature: undefined FUN_0156acc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_0156acc0(int param_1)

{
  int *in_ECX;
  
  if (*(char *)(in_ECX[1] + param_1) < '\0') {
    return 0;
  }
  return param_1 * 0x44 + *in_ECX;
}

