/*
 * Decompiled function
 * Entry address: 0x6c22a0
 * Signature: undefined FUN_006c22a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_006c22a0(uint param_1)

{
  int in_ECX;
  
  if (0xfa < param_1) {
    *(undefined1 *)(in_ECX + 4) = 0xfa;
    return;
  }
  *(char *)(in_ECX + 4) = (char)param_1;
  return;
}

