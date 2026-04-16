/*
 * Decompiled function
 * Entry address: 0x4d5e60
 * Signature: undefined FUN_004d5e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005322d0 @ 0x5322d0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 */

void FUN_004d5e60(void)

{
  void *_Memory;
  
  _Memory = DAT_00b5f848;
  if (DAT_00b5f848 != (void *)0x0) {
    FUN_005322d0();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return;
}

