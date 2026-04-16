/*
 * Decompiled function
 * Entry address: 0x145fc5c
 * Signature: undefined FUN_0145fc5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145febc @ 0x145febc | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0145fc5c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_0145febc();
  *param_1 = uVar1;
  return param_1;
}

