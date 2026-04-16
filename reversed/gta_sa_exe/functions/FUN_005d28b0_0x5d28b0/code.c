/*
 * Decompiled function
 * Entry address: 0x5d28b0
 * Signature: undefined FUN_005d28b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void FUN_005d28b0(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 0x14),0x1c,0xd,(_func_void_void_ptr *)&DAT_004411a0);
  return;
}

