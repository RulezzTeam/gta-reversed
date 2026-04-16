/*
 * Decompiled function
 * Entry address: 0x4efaa0
 * Signature: undefined FUN_004efaa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004efaa0(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 0x87f4);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,2,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_004ef070);
                    /* WARNING: Subroutine does not return */
    _free((void *)((int)pvVar1 + -4));
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x87f8));
}

