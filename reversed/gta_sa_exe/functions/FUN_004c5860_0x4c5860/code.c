/*
 * Decompiled function
 * Entry address: 0x4c5860
 * Signature: undefined FUN_004c5860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void FUN_004c5860(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 4),0x24,0x46,FUN_004c55d0);
  return;
}

