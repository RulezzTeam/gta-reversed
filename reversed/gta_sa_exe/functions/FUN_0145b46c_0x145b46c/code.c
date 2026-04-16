/*
 * Decompiled function
 * Entry address: 0x145b46c
 * Signature: undefined FUN_0145b46c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145b78c @ 0x145b78c | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0145b46c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0145b78c(param_2);
  *param_1 = *puVar1;
  return param_1;
}

