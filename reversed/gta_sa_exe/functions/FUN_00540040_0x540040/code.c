/*
 * Decompiled function
 * Entry address: 0x540040
 * Signature: undefined FUN_00540040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_00540040(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    switch(in_EAX) {
    case 0:
    case 1:
      return (uint)*(ushort *)(in_ECX + 0xc);
    case 2:
      return (uint)*(ushort *)(in_ECX + 0x1e);
    case 3:
      return (uint)*(ushort *)(in_ECX + 8);
    }
  }
  return in_EAX & 0xffff0000;
}

