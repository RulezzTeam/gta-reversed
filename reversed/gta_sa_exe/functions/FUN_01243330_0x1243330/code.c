/*
 * Decompiled function
 * Entry address: 0x1243330
 * Signature: undefined FUN_01243330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012439c0 @ 0x12439c0 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_01243330(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_c [8];
  
  puVar1 = (undefined4 *)FUN_012439c0(auStack_c,param_2);
  *param_1 = *puVar1;
  return param_1;
}

