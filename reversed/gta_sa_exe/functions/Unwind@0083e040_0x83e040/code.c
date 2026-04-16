/*
 * Decompiled function
 * Entry address: 0x83e040
 * Signature: undefined Unwind@0083e040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083e040(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0x20c),0x40,8,FUN_006389f0);
  return;
}

