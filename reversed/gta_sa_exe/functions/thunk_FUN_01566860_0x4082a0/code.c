/*
 * Decompiled function
 * Entry address: 0x4082a0
 * Signature: undefined thunk_FUN_01566860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int thunk_FUN_01566860(int param_1)

{
  int *in_ECX;
  
  if (*(char *)(in_ECX[1] + param_1) < '\0') {
    return 0;
  }
  return param_1 * 0x7c4 + *in_ECX;
}

