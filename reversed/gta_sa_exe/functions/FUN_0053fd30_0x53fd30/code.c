/*
 * Decompiled function
 * Entry address: 0x53fd30
 * Signature: undefined FUN_0053fd30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_0053fd30(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    switch(in_EAX) {
    case 0:
    case 1:
    case 2:
    case 3:
      return (uint)*(ushort *)(in_ECX + 2);
    }
  }
  return in_EAX & 0xffff0000;
}

