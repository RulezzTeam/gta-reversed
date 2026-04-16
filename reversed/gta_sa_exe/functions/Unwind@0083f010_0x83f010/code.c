/*
 * Decompiled function
 * Entry address: 0x83f010
 * Signature: undefined Unwind@0083f010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083f010(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_(*(void **)(unaff_EBP + -0x10),0x98,0x80,FUN_00616b80);
  return;
}

