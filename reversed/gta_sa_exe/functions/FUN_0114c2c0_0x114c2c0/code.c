/*
 * Decompiled function
 * Entry address: 0x114c2c0
 * Signature: undefined FUN_0114c2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_0114c2c0(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uStack_c = 0;
  }
  else {
    uStack_c = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x138;
  }
  return uStack_c;
}

