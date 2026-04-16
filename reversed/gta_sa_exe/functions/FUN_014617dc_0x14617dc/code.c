/*
 * Decompiled function
 * Entry address: 0x14617dc
 * Signature: undefined FUN_014617dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014617dc(int param_1)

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

