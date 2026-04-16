/*
 * Decompiled function
 * Entry address: 0x10956b0
 * Signature: undefined FUN_010956b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_010956b0(int param_1)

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

