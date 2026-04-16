/*
 * Decompiled function
 * Entry address: 0x113e710
 * Signature: undefined FUN_0113e710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_0113e710(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_012432b0();
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  return in_ECX;
}

