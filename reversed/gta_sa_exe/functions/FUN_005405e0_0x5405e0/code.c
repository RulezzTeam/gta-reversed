/*
 * Decompiled function
 * Entry address: 0x5405e0
 * Signature: undefined FUN_005405e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005405e0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(short *)(in_ECX + 0x12) == 0) && (*(short *)(in_ECX + 0x42) != 0)) {
    return 1;
  }
  return 0;
}

