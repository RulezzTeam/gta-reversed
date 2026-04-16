/*
 * Decompiled function
 * Entry address: 0x145a62c
 * Signature: undefined FUN_0145a62c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a94c @ 0x145a94c | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0145a62c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_0145a94c();
  *param_1 = uVar1;
  return param_1;
}

