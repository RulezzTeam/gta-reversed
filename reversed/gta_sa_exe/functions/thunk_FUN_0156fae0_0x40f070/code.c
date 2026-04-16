/*
 * Decompiled function
 * Entry address: 0x40f070
 * Signature: undefined thunk_FUN_0156fae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_00416400 @ 0x416400 | (global)
 * TYPE: undefined2 * | undefined2
 */

void thunk_FUN_0156fae0(void)

{
  undefined2 *in_ECX;
  
  if (*(void **)(in_ECX + 4) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 4));
  }
  if (*(void **)(in_ECX + 8) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 8));
  }
  if (*(void **)(in_ECX + 6) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 6));
  }
  if (*(void **)(in_ECX + 10) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 10));
  }
  if (*(void **)(in_ECX + 0xc) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0xc));
  }
  if (*(void **)(in_ECX + 0x16) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x16));
  }
  if (*(void **)(in_ECX + 0x14) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x14));
  }
  FUN_00416400();
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 6) = 0;
  *(undefined4 *)(in_ECX + 10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x16) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}

