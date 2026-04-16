/*
 * Decompiled function
 * Entry address: 0x540720
 * Signature: undefined FUN_00540720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_00540720(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) != 0) ||
     (in_EAX = CONCAT31((int3)(in_EAX >> 8),*(char *)(in_ECX + 0x11a)),
     *(char *)(in_ECX + 0x11a) != '\0')) {
    return in_EAX & 0xffffff00;
  }
  if ((*(short *)(in_ECX + 0x24) != 0) && (*(short *)(in_ECX + 0x54) == 0)) {
    return 1;
  }
  return 0;
}

