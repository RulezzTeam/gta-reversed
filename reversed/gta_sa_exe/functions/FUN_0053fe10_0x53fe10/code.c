/*
 * Decompiled function
 * Entry address: 0x53fe10
 * Signature: undefined FUN_0053fe10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 */

uint FUN_0053fe10(void)

{
  short sVar1;
  uint in_EAX;
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) == 0) &&
     ((*(short *)(in_ECX + 0xe) == 0 || (*(short *)(in_ECX + 0x3e) != 0)))) {
    sVar1 = *(short *)(in_ECX + 10);
    in_EAX = CONCAT22((short)(in_EAX >> 0x10),sVar1);
    if ((sVar1 != 0) || (*(short *)(in_ECX + 0x3a) == 0)) {
      if ((*(short *)(in_ECX + 0xe) != 0) && (sVar1 == 0)) {
        return 1;
      }
      return 0;
    }
  }
  return in_EAX & 0xffffff00;
}

