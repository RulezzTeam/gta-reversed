/*
 * Decompiled function
 * Entry address: 0x5407a0
 * Signature: undefined FUN_005407a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 */

uint FUN_005407a0(void)

{
  undefined1 uVar1;
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    uVar1 = (undefined1)(*(ushort *)(in_ECX + 0x10a) >> 8);
    switch(in_EAX) {
    case 0:
    case 1:
    case 3:
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 0x20) != 0);
    case 2:
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 0x22) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

