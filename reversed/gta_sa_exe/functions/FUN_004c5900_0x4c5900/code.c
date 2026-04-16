/*
 * Decompiled function
 * Entry address: 0x4c5900
 * Signature: undefined FUN_004c5900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void FUN_004c5900(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 4),0x24,0x5c,FUN_004c5750);
  return;
}

