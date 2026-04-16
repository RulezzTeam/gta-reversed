/*
 * Decompiled function
 * Entry address: 0x608b00
 * Signature: undefined FUN_00608b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: void * | void
 */

void FUN_00608b00(void)

{
  void *_Memory;
  
  if (DAT_00c0bbe8 != (void *)0x0) {
    _Memory = (void *)((int)DAT_00c0bbe8 + -4);
    _eh_vector_destructor_iterator_
              (DAT_00c0bbe8,0x14,*(int *)((int)DAT_00c0bbe8 + -4),
               (_func_void_void_ptr *)&DAT_00608780);
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  return;
}

