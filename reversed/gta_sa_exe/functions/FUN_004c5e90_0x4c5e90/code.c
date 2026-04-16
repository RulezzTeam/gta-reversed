/*
 * Decompiled function
 * Entry address: 0x4c5e90
 * Signature: undefined FUN_004c5e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c5e90(void)

{
  undefined4 *in_ECX;
  
  _eh_vector_constructor_iterator_(in_ECX + 1,0x28,0x33,FUN_004c5760,FUN_004c5790);
  *in_ECX = 0;
  return;
}

