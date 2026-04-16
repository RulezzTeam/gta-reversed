/*
 * Decompiled function
 * Entry address: 0x53fc50
 * Signature: undefined FUN_0053fc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_0053fc50(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    if (in_EAX < 3) {
      return (uint)*(ushort *)(in_ECX + 4);
    }
    if (in_EAX == 3) {
      return ((int)*(short *)(in_ECX + 0x16) - (int)*(short *)(in_ECX + 0x14)) / 2;
    }
  }
  return in_EAX & 0xffff0000;
}

