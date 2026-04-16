/*
 * Decompiled function
 * Entry address: 0x4c5e30
 * Signature: undefined FUN_004c5e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c5e30(void)

{
  undefined4 *in_ECX;
  
  _eh_vector_constructor_iterator_(in_ECX + 1,0x28,1,FUN_004c5690,FUN_004c56e0);
  *in_ECX = 0;
  return;
}

