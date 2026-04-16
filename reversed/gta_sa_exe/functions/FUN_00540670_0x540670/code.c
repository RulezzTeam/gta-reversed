/*
 * Decompiled function
 * Entry address: 0x540670
 * Signature: undefined FUN_00540670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 */

uint FUN_00540670(void)

{
  undefined1 uVar1;
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    uVar1 = (undefined1)(*(ushort *)(in_ECX + 0x10a) >> 8);
    if (in_EAX < 3) {
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 0xc) != 0);
    }
    if (in_EAX == 3) {
      return (uint)CONCAT11(uVar1,*(short *)(in_ECX + 8) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

