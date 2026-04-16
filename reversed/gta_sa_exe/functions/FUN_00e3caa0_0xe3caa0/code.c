/*
 * Decompiled function
 * Entry address: 0xe3caa0
 * Signature: undefined FUN_00e3caa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00e3caa0(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uStack_c = 0;
  }
  else {
    uStack_c = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
  }
  return uStack_c;
}

