/*
 * Decompiled function
 * Entry address: 0x12a8fd0
 * Signature: undefined FUN_012a8fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a9100 @ 0x12a9100 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_012a8fd0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_012a9100(param_2);
  *param_1 = *puVar1;
  return param_1;
}

