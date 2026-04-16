/*
 * Decompiled function
 * Entry address: 0x1461efc
 * Signature: undefined FUN_01461efc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_01461efc(int param_1)

{
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 0x1b0)) {
    *(int *)(in_ECX + 0x1b4) = param_1;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}

