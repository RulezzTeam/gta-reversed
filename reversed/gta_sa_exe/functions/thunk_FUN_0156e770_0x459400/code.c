/*
 * Decompiled function
 * Entry address: 0x459400
 * Signature: undefined thunk_FUN_0156e770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_0156e770(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0097d884;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free((void *)*puVar1);
    }
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < 0x97f634);
  return;
}

