/*
 * Decompiled function
 * Entry address: 0x5e3966
 * Signature: undefined FUN_005e3966(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005e3966(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (((((in_EAX & 0x600) == 0) && (in_EAX = *(uint *)(in_ECX + 0x530), in_EAX != 0x36)) &&
      (in_EAX != 0x37)) && (in_EAX != 0x3f)) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

