/*
 * Decompiled function
 * Entry address: 0x145d07c
 * Signature: undefined FUN_0145d07c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d10c @ 0x145d10c | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0145d07c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0145d10c(param_2);
  *param_1 = *puVar1;
  return param_1;
}

