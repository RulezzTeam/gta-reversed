/*
 * Decompiled function
 * Entry address: 0x53ff30
 * Signature: undefined FUN_0053ff30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053edc0 @ 0x53edc0 | (global)
 * CALLEE: FUN_0053ee20 @ 0x53ee20 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_0053ff30(void)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    switch(in_EAX) {
    case 0:
    case 3:
      if ((*(short *)(in_ECX + 0x24) != 0) && (*(short *)(in_ECX + 0x54) == 0)) {
        return 1;
      }
      return 0;
    case 1:
      uVar1 = FUN_0053edc0();
      return uVar1;
    case 2:
      uVar1 = FUN_0053ee20();
      return uVar1;
    }
  }
  return in_EAX & 0xffffff00;
}

