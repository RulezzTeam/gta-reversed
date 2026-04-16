/*
 * Decompiled function
 * Entry address: 0x464c00
 * Signature: undefined thunk_FUN_01561990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void thunk_FUN_01561990(int *param_1)

{
  int *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = 0;
  if (*param_1 != 0) {
    *(int **)(*param_1 + 4) = in_ECX;
  }
  *param_1 = (int)in_ECX;
  return;
}

