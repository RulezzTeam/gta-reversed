/*
 * Decompiled function
 * Entry address: 0x5329a0
 * Signature: undefined FUN_005329a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_005329a0(int *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)(in_ECX + 4) = *param_1;
  if (*param_1 != 0) {
    *(int *)(*param_1 + 8) = in_ECX;
  }
  *param_1 = in_ECX;
  return;
}

