/*
 * Decompiled function
 * Entry address: 0x145ca1c
 * Signature: undefined FUN_0145ca1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_0145ca1c(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uStack_c = 0;
  }
  else {
    uStack_c = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 10;
  }
  return uStack_c;
}

