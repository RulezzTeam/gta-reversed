/*
 * Decompiled function
 * Entry address: 0x82af0d
 * Signature: undefined FUN_0082af0d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: int | int
 */

void FUN_0082af0d(int param_1)

{
  if (((*(uint *)(param_1 + 0xc) & 0x83) != 0) && ((*(uint *)(param_1 + 0xc) & 8) != 0)) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(param_1 + 8));
  }
  return;
}

