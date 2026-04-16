/*
 * Decompiled function
 * Entry address: 0x447d50
 * Signature: undefined thunk_FUN_01567910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

void thunk_FUN_01567910(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = *(char *)(in_ECX + 0x4d);
  if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x05')) {
    *(undefined1 *)(in_ECX + 0x4d) = 3;
  }
  return;
}

