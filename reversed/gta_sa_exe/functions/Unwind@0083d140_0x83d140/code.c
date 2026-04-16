/*
 * Decompiled function
 * Entry address: 0x83d140
 * Signature: undefined Unwind@0083d140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083d140(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_(*(void **)(unaff_EBP + -0x10),0x794,8,FUN_00591360);
  return;
}

