/*
 * Decompiled function
 * Entry address: 0x113f110
 * Signature: undefined FUN_0113f110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f1d0 @ 0x113f1d0 | (global)
 * CALLEE: FUN_0113f400 @ 0x113f400 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0113f110(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  FUN_0113f1d0(param_2,param_3);
  puVar1 = (undefined4 *)FUN_0113f400();
  *param_1 = *puVar1;
  return param_1;
}

