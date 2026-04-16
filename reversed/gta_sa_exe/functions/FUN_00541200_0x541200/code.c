/*
 * Decompiled function
 * Entry address: 0x541200
 * Signature: undefined FUN_00541200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_00541200(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(short *)(in_ECX + 0x14) != 0) && (*(short *)(in_ECX + 0x44) == 0)) {
    return 1;
  }
  return 0;
}

