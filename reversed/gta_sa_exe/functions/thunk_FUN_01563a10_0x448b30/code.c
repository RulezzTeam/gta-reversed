/*
 * Decompiled function
 * Entry address: 0x448b30
 * Signature: undefined thunk_FUN_01563a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void thunk_FUN_01563a10(char param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (DAT_0096c024 != 0) {
    puVar1 = &DAT_0096c095;
    iVar2 = DAT_0096c024;
    do {
      if (puVar1[-1] == '\x05') {
        *puVar1 = param_1 != '\0';
      }
      puVar1 = puVar1 + 0xd8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

