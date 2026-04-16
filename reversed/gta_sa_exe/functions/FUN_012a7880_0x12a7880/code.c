/*
 * Decompiled function
 * Entry address: 0x12a7880
 * Signature: undefined FUN_012a7880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_012a7880(void)

{
  int in_ECX;
  undefined4 uStack_c;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uStack_c = 0;
  }
  else {
    uStack_c = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x14;
  }
  return uStack_c;
}

