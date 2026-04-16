/*
 * Decompiled function
 * Entry address: 0x46a900
 * Signature: undefined thunk_FUN_0156fa50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

void thunk_FUN_0156fa50(char param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  int in_ECX;
  int iVar2;
  
  if (-1 < param_1) {
    puVar1 = (undefined1 *)(in_ECX + 4);
    iVar2 = 0x46;
    do {
      if (puVar1[-1] == param_1) {
        *puVar1 = param_2;
      }
      puVar1 = puVar1 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

