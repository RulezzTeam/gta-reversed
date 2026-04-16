/*
 * Decompiled function
 * Entry address: 0x83ced3
 * Signature: undefined Unwind@0083ced3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083ced3(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 0x6c),0x10,0x200,
             (_func_void_void_ptr *)&LAB_00590e10);
  return;
}

