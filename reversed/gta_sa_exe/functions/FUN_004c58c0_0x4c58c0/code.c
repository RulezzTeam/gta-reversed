/*
 * Decompiled function
 * Entry address: 0x4c58c0
 * Signature: undefined FUN_004c58c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void FUN_004c58c0(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 4),0x28,1,FUN_004c56e0);
  return;
}

