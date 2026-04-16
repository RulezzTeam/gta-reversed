/*
 * Decompiled function
 * Entry address: 0x6198c0
 * Signature: undefined FUN_006198c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 */

undefined4 FUN_006198c0(void)

{
  if (DAT_00c1707c == (void *)0x0) {
    DAT_00c1707c = (void *)0x0;
    DAT_00c17080 = 0;
    return 1;
  }
  if (*(void **)((int)DAT_00c1707c + 0x1c) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)((int)DAT_00c1707c + 0x1c));
  }
                    /* WARNING: Subroutine does not return */
  _free(DAT_00c1707c);
}

