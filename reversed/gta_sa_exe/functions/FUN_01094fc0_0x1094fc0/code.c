/*
 * Decompiled function
 * Entry address: 0x1094fc0
 * Signature: undefined FUN_01094fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01094fc0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 < 0x1f) {
    if (*(char *)(in_ECX + 8 + param_1 * 8) == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

