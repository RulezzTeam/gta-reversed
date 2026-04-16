/*
 * Decompiled function
 * Entry address: 0x4706a0
 * Signature: undefined thunk_FUN_01565ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void thunk_FUN_01565ad0(void)

{
  undefined1 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined1 *)(in_ECX + 4);
  iVar2 = 0x52;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

