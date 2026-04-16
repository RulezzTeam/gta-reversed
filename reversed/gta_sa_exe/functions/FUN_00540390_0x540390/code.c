/*
 * Decompiled function
 * Entry address: 0x540390
 * Signature: undefined FUN_00540390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053ef40 @ 0x53ef40 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined1 FUN_00540390(char param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    if ((*(short *)(in_ECX + 0x22) != 0) && (*(short *)(in_ECX + 0x52) == 0)) {
      return 1;
    }
    if (param_1 != '\0') {
      if ((*(short *)(in_ECX + 0x20) != 0) && (*(short *)(in_ECX + 0x50) == 0)) {
        return 2;
      }
      if (*(short *)(in_ECX + 0x1c) != 0) {
        return 3;
      }
      cVar1 = FUN_0053ef40();
      if (cVar1 != '\0') {
        return 4;
      }
    }
  }
  return 0;
}

