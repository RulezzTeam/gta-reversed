/*
 * Decompiled function
 * Entry address: 0x540640
 * Signature: undefined FUN_00540640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_00540640(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) != 0) ||
     (in_EAX = CONCAT31((int3)(in_EAX >> 8),*(char *)(in_ECX + 0x11d)),
     *(char *)(in_ECX + 0x11d) != '\0')) {
    return in_EAX & 0xffffff00;
  }
  if ((*(short *)(in_ECX + 0xe) != 0) && (*(short *)(in_ECX + 0x3e) == 0)) {
    return 1;
  }
  return 0;
}

