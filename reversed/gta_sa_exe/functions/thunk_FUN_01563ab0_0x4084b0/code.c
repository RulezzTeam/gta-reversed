/*
 * Decompiled function
 * Entry address: 0x4084b0
 * Signature: undefined thunk_FUN_01563ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f4f0 @ 0x72f4f0 | (global)
 * CALLEE: FUN_005322d0 @ 0x5322d0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 */

void thunk_FUN_01563ab0(void)

{
  void *_Memory;
  
  FUN_0072f4f0(DAT_008e4cac);
  _Memory = DAT_008e48d0;
  DAT_008e4ca8 = 0;
  if (DAT_008e48d0 != (void *)0x0) {
    FUN_005322d0();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return;
}

