/*
 * Decompiled function
 * Entry address: 0x114c830
 * Signature: undefined FUN_0114c830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0114c8d0 @ 0x114c8d0 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0114c830(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0114c8d0(param_2);
  *param_1 = *puVar1;
  return param_1;
}

