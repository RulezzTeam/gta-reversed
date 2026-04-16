/*
 * Decompiled function
 * Entry address: 0x83c6d3
 * Signature: undefined Unwind@0083c6d3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083c6d3(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 0x960),4,4,(_func_void_void_ptr *)&DAT_005097c0)
  ;
  return;
}

