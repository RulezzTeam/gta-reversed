/*
 * Decompiled function
 * Entry address: 0x45a160
 * Signature: undefined thunk_FUN_015688f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_015688f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0097d884;
  while (((void *)*puVar1 == (void *)0x0 || (*(char *)(puVar1 + 2) != '\0'))) {
    puVar1 = puVar1 + 4;
    if (0x97f633 < (int)puVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _free((void *)*puVar1);
}

