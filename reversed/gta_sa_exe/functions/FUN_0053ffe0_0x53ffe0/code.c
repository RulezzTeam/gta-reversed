/*
 * Decompiled function
 * Entry address: 0x53ffe0
 * Signature: undefined FUN_0053ffe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053edc0 @ 0x53edc0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0053ffe0(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    if (*(ushort *)(in_ECX + 0x10a) < 3) {
      if ((*(short *)(in_ECX + 0x22) != 0) && (*(short *)(in_ECX + 0x52) == 0)) {
        return 1;
      }
      if ((*(char *)(in_ECX + 0x11c) == '\0') && (cVar1 = FUN_0053edc0(), cVar1 != '\0')) {
        return 2;
      }
    }
    else if (((*(ushort *)(in_ECX + 0x10a) == 3) && (*(short *)(in_ECX + 0xc) != 0)) &&
            (*(short *)(in_ECX + 0x3c) == 0)) {
      return 1;
    }
  }
  return 0;
}

