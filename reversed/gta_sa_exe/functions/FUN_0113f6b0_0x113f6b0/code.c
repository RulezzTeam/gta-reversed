/*
 * Decompiled function
 * Entry address: 0x113f6b0
 * Signature: undefined FUN_0113f6b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f6e0 @ 0x113f6e0 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0113f6b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_0113f6e0(param_3);
  return in_ECX;
}

