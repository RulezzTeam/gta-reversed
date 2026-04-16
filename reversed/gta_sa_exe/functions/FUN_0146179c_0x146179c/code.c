/*
 * Decompiled function
 * Entry address: 0x146179c
 * Signature: undefined FUN_0146179c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0146179c(int param_1)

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

