/*
 * Decompiled function
 * Entry address: 0x454200
 * Signature: undefined FUN_00454200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 */

void FUN_00454200(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 8),0x34,0x32,FUN_00453fb0);
  return;
}

