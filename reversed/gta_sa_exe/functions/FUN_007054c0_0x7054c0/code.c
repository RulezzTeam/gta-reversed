/*
 * Decompiled function
 * Entry address: 0x7054c0
 * Signature: undefined FUN_007054c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee2a0 @ 0x7ee2a0 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_007ee410 @ 0x7ee410 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007054c0(float param_1)

{
  undefined4 *in_ECX;
  float fStack_8;
  float fStack_4;
  
  FUN_007ee2a0(*in_ECX,param_1 + param_1);
  FUN_007ee1d0(*in_ECX,param_1 * 0.001);
  fStack_8 = param_1;
  fStack_4 = param_1;
  FUN_007ee410(*in_ECX,&fStack_8);
  return *in_ECX;
}

