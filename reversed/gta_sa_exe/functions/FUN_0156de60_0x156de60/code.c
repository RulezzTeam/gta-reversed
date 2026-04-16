/*
 * Decompiled function
 * Entry address: 0x156de60
 * Signature: undefined FUN_0156de60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0156de60(int param_1)

{
  int *in_ECX;
  
  if (*(char *)(in_ECX[1] + param_1) < '\0') {
    return 0;
  }
  return param_1 * 0x19c + *in_ECX;
}

