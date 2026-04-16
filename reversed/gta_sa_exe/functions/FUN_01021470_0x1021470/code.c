/*
 * Decompiled function
 * Entry address: 0x1021470
 * Signature: undefined FUN_01021470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x115cfbe | (global)
 * TYPE: void * | void
 */

void * FUN_01021470(void)

{
  void *in_ECX;
  
  _eh_vector_constructor_iterator_(in_ECX,0x14,2,FUN_010214c0,~<>);
  *(undefined4 *)((int)in_ECX + 0x28) = 0;
  return in_ECX;
}

