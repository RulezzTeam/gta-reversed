/*
 * Decompiled function
 * Entry address: 0x83d104
 * Signature: undefined Unwind@0083d104(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083d104(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 0x3cac),0xbc,8,
             (_func_void_void_ptr *)&LAB_00597ff0);
  return;
}

