/*
 * Decompiled function
 * Entry address: 0xe3d340
 * Signature: undefined FUN_00e3d340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d520 @ 0xe3d520 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00e3d340(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00e3d520(param_2);
  *param_1 = *puVar1;
  return param_1;
}

