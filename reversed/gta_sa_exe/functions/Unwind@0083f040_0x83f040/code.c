/*
 * Decompiled function
 * Entry address: 0x83f040
 * Signature: undefined Unwind@0083f040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083f040(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            (*(void **)(unaff_EBP + -0x10),0x58,0x20,(_func_void_void_ptr *)&LAB_00617860);
  return;
}

