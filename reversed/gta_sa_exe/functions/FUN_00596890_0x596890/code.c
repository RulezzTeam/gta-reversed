/*
 * Decompiled function
 * Entry address: 0x596890
 * Signature: undefined FUN_00596890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005965e0 @ 0x5965e0 | (global)
 * CALLEE: FUN_00594c10 @ 0x594c10 | (global)
 * CALLEE: FUN_00594bf0 @ 0x594bf0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00596890(void)

{
  char cVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x30) != 0) && (DAT_00bb3dc2 != '\0')) {
    cVar1 = *(char *)(in_ECX + 0xe);
    if (cVar1 == '\0') {
      FUN_005965e0();
      *(undefined1 *)(in_ECX + 0xb9) = 1;
      return;
    }
    if (cVar1 == '\x01') {
      FUN_00594c10();
      *(undefined1 *)(in_ECX + 0xb9) = 1;
      return;
    }
    if (cVar1 == '\x02') {
      FUN_00594bf0();
    }
    *(undefined1 *)(in_ECX + 0xb9) = 1;
  }
  return;
}

