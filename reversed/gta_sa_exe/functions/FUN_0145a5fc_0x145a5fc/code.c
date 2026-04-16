/*
 * Decompiled function
 * Entry address: 0x145a5fc
 * Signature: undefined FUN_0145a5fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a90c @ 0x145a90c | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0145a5fc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_0145a90c();
  *param_1 = uVar1;
  return param_1;
}

