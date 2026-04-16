/*
 * Decompiled function
 * Entry address: 0x7deb60
 * Signature: undefined FUN_007deb60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: void * | void
 */

void FUN_007deb60(void *param_1)

{
  if (param_1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(param_1);
  }
  return;
}

