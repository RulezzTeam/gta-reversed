/*
 * Decompiled function
 * Entry address: 0xe3c0b0
 * Signature: undefined FUN_00e3c0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3cb90 @ 0xe3cb90 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00e3c0b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_00e3cb90();
  *param_1 = uVar1;
  return param_1;
}

