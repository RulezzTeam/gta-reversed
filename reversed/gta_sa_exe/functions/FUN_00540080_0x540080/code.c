/*
 * Decompiled function
 * Entry address: 0x540080
 * Signature: undefined FUN_00540080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00540080(void)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    switch(in_EAX) {
    case 0:
    case 1:
    case 2:
      return (uint)*(ushort *)(in_ECX + 0x1c);
    case 3:
      uVar1 = (int)*(short *)(in_ECX + 6) << 1;
      return uVar1 & ((int)uVar1 < 0) - 1;
    }
  }
  return in_EAX & 0xffff0000;
}

