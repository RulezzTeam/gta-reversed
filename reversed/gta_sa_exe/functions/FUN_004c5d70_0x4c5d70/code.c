/*
 * Decompiled function
 * Entry address: 0x4c5d70
 * Signature: undefined FUN_004c5d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c5d70(void)

{
  undefined4 *in_ECX;
  
  _eh_vector_constructor_iterator_(in_ECX + 1,0x24,1,FUN_004c55e0,FUN_004c5620);
  *in_ECX = 0;
  return;
}

