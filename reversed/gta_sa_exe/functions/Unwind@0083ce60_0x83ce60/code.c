/*
 * Decompiled function
 * Entry address: 0x83ce60
 * Signature: undefined Unwind@0083ce60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083ce60(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(unaff_EBP + -0x10c),4,0x40,(_func_void_void_ptr *)&DAT_0043ce70);
  return;
}

