/*
 * Decompiled function
 * Entry address: 0x14aa63c
 * Signature: undefined FUN_014aa63c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aa86c @ 0x14aa86c | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_014aa63c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_014aa86c();
  *param_1 = uVar1;
  return param_1;
}

