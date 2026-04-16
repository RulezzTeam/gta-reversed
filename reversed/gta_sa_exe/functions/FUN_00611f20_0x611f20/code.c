/*
 * Decompiled function
 * Entry address: 0x611f20
 * Signature: undefined FUN_00611f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00611f20(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == -1) {
    if (param_2 == -1) {
      return in_ECX + 0x28;
    }
    if (param_2 == 0) {
      return in_ECX + 0x18;
    }
    if (param_2 == 1) {
      return in_ECX;
    }
  }
  else if (param_1 == 0) {
    if (param_2 == -1) {
      return in_ECX + 0x30;
    }
    if (param_2 == 1) {
      return in_ECX + 8;
    }
  }
  else if (param_1 == 1) {
    if (param_2 == -1) {
      return in_ECX + 0x38;
    }
    if (param_2 == 0) {
      return in_ECX + 0x20;
    }
    if (param_2 == 1) {
      iVar1 = 2;
    }
  }
  return in_ECX + iVar1 * 8;
}

