/*
 * Decompiled function
 * Entry address: 0x540ae0
 * Signature: undefined FUN_00540ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 */

uint FUN_00540ae0(void)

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
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 8) != 0);
    case 2:
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 0x1e) != 0);
    case 3:
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 0x22) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

