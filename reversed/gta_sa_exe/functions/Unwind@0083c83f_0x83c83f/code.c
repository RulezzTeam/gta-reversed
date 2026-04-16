/*
 * Decompiled function
 * Entry address: 0x83c83f
 * Signature: undefined Unwind@0083c83f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083c83f(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 0xcf4),0x10,5,
             (_func_void_void_ptr *)&DAT_00509800);
  return;
}

