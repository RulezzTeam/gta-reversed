/*
 * Decompiled function
 * Entry address: 0xf73b60
 * Signature: undefined FUN_00f73b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00f73b9d) overlaps instruction at (ram,0x00f73b99)
    */

void FUN_00f73b60(undefined4 param_1)

{
  int in_ECX;
  char in_SF;
  char in_OF;
  
  if (in_OF != in_SF) {
    *(undefined4 *)(in_ECX + 4) = param_1;
    return;
  }
  *(undefined4 *)(in_ECX + 4) = param_1;
  return;
}

