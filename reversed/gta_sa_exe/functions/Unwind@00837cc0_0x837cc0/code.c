/*
 * Decompiled function
 * Entry address: 0x837cc0
 * Signature: undefined Unwind@00837cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void Unwind_00837cc0(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 4),0x99c,0x14,
             (_func_void_void_ptr *)&DAT_004634c0);
  return;
}

