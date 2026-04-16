/*
 * Decompiled function
 * Entry address: 0x5406b0
 * Signature: undefined FUN_005406b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 */

uint FUN_005406b0(void)

{
  short sVar1;
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    if (in_EAX < 3) {
      if (*(short *)(in_ECX + 0xc) == 0) {
        return 0;
      }
      sVar1 = *(short *)(in_ECX + 0x3c);
    }
    else {
      if (in_EAX != 3) goto LAB_005406f4;
      if (*(short *)(in_ECX + 8) == 0) {
        return 0;
      }
      sVar1 = *(short *)(in_ECX + 0x38);
    }
    if (sVar1 != 0) {
      return 0;
    }
    return 1;
  }
LAB_005406f4:
  return in_EAX & 0xffffff00;
}

