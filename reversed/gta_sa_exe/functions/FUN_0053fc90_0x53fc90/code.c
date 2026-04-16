/*
 * Decompiled function
 * Entry address: 0x53fc90
 * Signature: undefined FUN_0053fc90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 */

uint FUN_0053fc90(void)

{
  uint in_EAX;
  ushort *in_ECX;
  
  if (in_ECX[0x87] == 0) {
    in_EAX = (uint)in_ECX[0x85];
    switch(in_EAX) {
    case 0:
    case 1:
    case 2:
    case 3:
      return (uint)*in_ECX;
    }
  }
  return in_EAX & 0xffff0000;
}

