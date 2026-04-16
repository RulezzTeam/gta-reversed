/*
 * Decompiled function
 * Entry address: 0x4d0c90
 * Signature: undefined FUN_004d0c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

int FUN_004d0c90(char param_1)

{
  int in_ECX;
  
  if (param_1 == '\0') {
    if ((*(byte *)(in_ECX + 4) >> 1 & 1) != 0) {
      return (int)*(short *)(in_ECX + 6) << 5;
    }
    return *(short *)(in_ECX + 6) * 0x14;
  }
  if ((*(byte *)(in_ECX + 4) >> 1 & 1) != 0) {
    return (int)*(short *)(in_ECX + 6) << 4;
  }
  return *(short *)(in_ECX + 6) * 10;
}

