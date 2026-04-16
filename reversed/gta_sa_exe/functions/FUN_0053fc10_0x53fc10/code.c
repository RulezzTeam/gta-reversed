/*
 * Decompiled function
 * Entry address: 0x53fc10
 * Signature: undefined FUN_0053fc10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_0053fc10(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    if (in_EAX < 3) {
      return (uint)*(ushort *)(in_ECX + 6);
    }
    if (in_EAX == 3) {
      return ((int)*(short *)(in_ECX + 0x10) - (int)*(short *)(in_ECX + 0x12)) / 2;
    }
  }
  return in_EAX & 0xffff0000;
}

