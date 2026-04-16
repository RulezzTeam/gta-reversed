/*
 * Decompiled function
 * Entry address: 0x41cc10
 * Signature: undefined thunk_FUN_015638f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int thunk_FUN_015638f0(int param_1)

{
  int *in_ECX;
  
  if (*(char *)(in_ECX[1] + param_1) < '\0') {
    return 0;
  }
  return param_1 * 0xa18 + *in_ECX;
}

