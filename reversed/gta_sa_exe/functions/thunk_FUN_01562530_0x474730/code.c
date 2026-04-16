/*
 * Decompiled function
 * Entry address: 0x474730
 * Signature: undefined thunk_FUN_01562530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void thunk_FUN_01562530(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00a44854;
  iVar2 = 8;
  do {
    *(undefined4 *)(puVar1 + -4) = 0xffffffff;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

