/*
 * Decompiled function
 * Entry address: 0x12a7ad0
 * Signature: undefined FUN_012a7ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a8330 @ 0x12a8330 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_012a7ad0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_012a8330(param_2);
  *param_1 = *puVar1;
  return param_1;
}

