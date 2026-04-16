/*
 * Decompiled function
 * Entry address: 0x14721dc
 * Signature: undefined FUN_014721dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_014721dc(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uStack_c = 0;
  }
  else {
    uStack_c = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
  }
  return uStack_c;
}

