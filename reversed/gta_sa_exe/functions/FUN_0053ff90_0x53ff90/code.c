/*
 * Decompiled function
 * Entry address: 0x53ff90
 * Signature: undefined FUN_0053ff90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_0053ff90(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    if (in_EAX < 3) {
      if (*(short *)(in_ECX + 0x22) != 0) {
        return 1;
      }
      in_EAX = 0;
      if ((*(char *)(in_ECX + 0x11c) == '\0') && (*(short *)(in_ECX + 8) != 0)) {
        return 2;
      }
    }
    else if ((in_EAX == 3) && (*(short *)(in_ECX + 0xc) != 0)) {
      return 1;
    }
  }
  return in_EAX & 0xffff0000;
}

