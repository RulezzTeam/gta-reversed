/*
 * Decompiled function
 * Entry address: 0x156dd60
 * Signature: undefined FUN_0156dd60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_0156dd60(int *param_1)

{
  int *in_ECX;
  
  if ((int *)in_ECX[1] == (int *)0x0) {
    *param_1 = *in_ECX;
  }
  else {
    *(int *)in_ECX[1] = *in_ECX;
  }
  if (*in_ECX != 0) {
    *(int *)(*in_ECX + 4) = in_ECX[1];
  }
  return;
}

