/*
 * Decompiled function
 * Entry address: 0x83d3d0
 * Signature: undefined Unwind@0083d3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083d3d0(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 8),0x48,0x80,
             (_func_void_void_ptr *)&LAB_005a2ea0);
  return;
}

