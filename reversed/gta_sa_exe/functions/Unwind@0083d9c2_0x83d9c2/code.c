/*
 * Decompiled function
 * Entry address: 0x83d9c2
 * Signature: undefined Unwind@0083d9c2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_0083d9c2(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x28) + 0x5a0),0x1c,0xd,
             (_func_void_void_ptr *)&DAT_004411a0);
  return;
}

