/*
 * Decompiled function
 * Entry address: 0x848860
 * Signature: undefined Unwind@00848860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_00848860(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            (*(void **)(unaff_EBP + -0x10),0x34,0x80,(_func_void_void_ptr *)&LAB_006e3e50);
  return;
}

