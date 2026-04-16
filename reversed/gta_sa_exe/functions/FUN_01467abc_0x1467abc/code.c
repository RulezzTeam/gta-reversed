/*
 * Decompiled function
 * Entry address: 0x1467abc
 * Signature: undefined FUN_01467abc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_01467abc(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uStack_c = 0;
  }
  else {
    uStack_c = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
  }
  return uStack_c;
}

