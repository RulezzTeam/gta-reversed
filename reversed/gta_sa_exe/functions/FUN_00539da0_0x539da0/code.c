/*
 * Decompiled function
 * Entry address: 0x539da0
 * Signature: undefined FUN_00539da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_00538bc0 @ 0x538bc0 | (global)
 * TYPE: void * | void
 */

void FUN_00539da0(void)

{
  void *in_ECX;
  
  _eh_vector_constructor_iterator_
            (in_ECX,0x28,0x3c,(_func_void_void_ptr *)&LAB_00539d90,
             (_func_void_void_ptr *)&DAT_00538ba0);
  FUN_00538bc0();
  return;
}

