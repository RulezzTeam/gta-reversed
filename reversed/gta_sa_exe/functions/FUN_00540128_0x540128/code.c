/*
 * Decompiled function
 * Entry address: 0x540128
 * Signature: undefined FUN_00540128(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053edc0 @ 0x53edc0 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00540128(void)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  bool in_ZF;
  
  if ((in_ZF) &&
     (in_EAX = CONCAT31((int3)(in_EAX >> 8),*(char *)(in_ECX + 0x119)),
     *(char *)(in_ECX + 0x119) == '\0')) {
    in_EAX = (uint)*(ushort *)(in_ECX + 0x10a);
    switch(in_EAX) {
    case 0:
    case 1:
    case 3:
      if ((*(short *)(in_ECX + 0x1e) != 0) && (*(short *)(in_ECX + 0x4e) == 0)) {
        return 1;
      }
      return 0;
    case 2:
      uVar1 = FUN_0053edc0();
      return uVar1;
    }
  }
  return in_EAX & 0xffffff00;
}

