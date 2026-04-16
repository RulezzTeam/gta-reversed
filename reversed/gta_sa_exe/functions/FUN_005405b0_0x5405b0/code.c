/*
 * Decompiled function
 * Entry address: 0x5405b0
 * Signature: undefined FUN_005405b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005405b0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(short *)(in_ECX + 0x10) == 0) && (*(short *)(in_ECX + 0x40) != 0)) {
    return 1;
  }
  return 0;
}

