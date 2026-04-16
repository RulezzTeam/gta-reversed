/*
 * Decompiled function
 * Entry address: 0x6d1c40
 * Signature: undefined FUN_006d1c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

bool FUN_006d1c40(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return false;
  }
  return param_1 == *(int *)(in_ECX + 0x460);
}

