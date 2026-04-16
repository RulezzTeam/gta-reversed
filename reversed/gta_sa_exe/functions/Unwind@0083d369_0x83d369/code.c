/*
 * Decompiled function
 * Entry address: 0x83d369
 * Signature: undefined Unwind@0083d369(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083d369(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 0x2408),0x14,0x200,
             (_func_void_void_ptr *)&LAB_005a3080);
  return;
}

