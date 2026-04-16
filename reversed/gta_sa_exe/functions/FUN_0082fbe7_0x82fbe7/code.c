/*
 * Decompiled function
 * Entry address: 0x82fbe7
 * Signature: undefined FUN_0082fbe7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: int | int
 */

void FUN_0082fbe7(int param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(param_1 + 4));
  }
  return;
}

