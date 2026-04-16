/*
 * Decompiled function
 * Entry address: 0x1094f60
 * Signature: undefined FUN_01094f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_01094f60(int param_1)

{
  int in_ECX;
  
  if (param_1 < 0x1f) {
    if (*(char *)(in_ECX + 8 + param_1 * 8) == '\0') {
      param_1 = -1;
    }
    else {
      param_1 = param_1 + 1;
    }
  }
  else {
    param_1 = -1;
  }
  return param_1;
}

