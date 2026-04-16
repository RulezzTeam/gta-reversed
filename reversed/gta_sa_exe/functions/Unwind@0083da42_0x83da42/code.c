/*
 * Decompiled function
 * Entry address: 0x83da42
 * Signature: undefined Unwind@0083da42(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083da42(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 0x5a0),0x1c,0xd,
             (_func_void_void_ptr *)&DAT_004411a0);
  return;
}

