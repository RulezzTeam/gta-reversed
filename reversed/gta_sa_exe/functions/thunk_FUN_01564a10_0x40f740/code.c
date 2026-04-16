/*
 * Decompiled function
 * Entry address: 0x40f740
 * Signature: undefined thunk_FUN_01564a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: thunk_FUN_01562c90 @ 0x40f120 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

void thunk_FUN_01564a10(void)

{
  undefined2 *puVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x29) & 2) == 0) {
    return;
  }
  puVar1 = operator_new(0x30);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(byte *)((int)puVar1 + 7) = *(byte *)((int)puVar1 + 7) & 0xf8;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 6) = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 10) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0xe) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x12) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    *(undefined4 *)(puVar1 + 0x16) = 0;
  }
  thunk_FUN_01562c90(*(undefined4 *)(in_ECX + 0x2c));
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x2c));
}

