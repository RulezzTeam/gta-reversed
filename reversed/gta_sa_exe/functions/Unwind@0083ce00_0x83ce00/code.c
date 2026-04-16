/*
 * Decompiled function
 * Entry address: 0x83ce00
 * Signature: undefined Unwind@0083ce00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083ce00(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x10) + 0xf8),4,0x19,FUN_007281e0);
  return;
}

