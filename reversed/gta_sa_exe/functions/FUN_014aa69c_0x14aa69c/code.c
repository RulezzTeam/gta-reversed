/*
 * Decompiled function
 * Entry address: 0x14aa69c
 * Signature: undefined FUN_014aa69c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_014aa69c(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uStack_c = 0;
  }
  else {
    uStack_c = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  return uStack_c;
}

