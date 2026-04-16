/*
 * Decompiled function
 * Entry address: 0x53530f
 * Signature: undefined FUN_0053530f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

undefined * FUN_0053530f(void)

{
  char in_AL;
  int in_ECX;
  
  if (-1 < in_AL) {
    return &DAT_00c1cc78 + in_AL * 0x30;
  }
  return *(undefined **)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
}

