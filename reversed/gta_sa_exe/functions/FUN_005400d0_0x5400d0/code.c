/*
 * Decompiled function
 * Entry address: 0x5400d0
 * Signature: undefined FUN_005400d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_005400d0(void)

{
  undefined1 uVar1;
  uint in_EAX;
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) == 0) &&
     (in_EAX = CONCAT31((int3)(in_EAX >> 8),*(char *)(in_ECX + 0x119)),
     *(char *)(in_ECX + 0x119) == '\0')) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    uVar1 = (undefined1)(*(ushort *)(in_ECX + 0x10a) >> 8);
    switch(in_EAX) {
    case 0:
    case 1:
    case 3:
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 0x1e) != 0);
    case 2:
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 8) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

