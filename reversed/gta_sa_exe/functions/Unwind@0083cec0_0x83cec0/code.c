/*
 * Decompiled function
 * Entry address: 0x83cec0
 * Signature: undefined Unwind@0083cec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083cec0(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            (*(void **)(unaff_EBP + -0x10),0xc,9,(_func_void_void_ptr *)&LAB_00590df0);
  return;
}

