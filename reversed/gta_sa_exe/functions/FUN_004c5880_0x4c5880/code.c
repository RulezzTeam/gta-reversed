/*
 * Decompiled function
 * Entry address: 0x4c5880
 * Signature: undefined FUN_004c5880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void FUN_004c5880(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 4),0x24,1,FUN_004c5620);
  return;
}

