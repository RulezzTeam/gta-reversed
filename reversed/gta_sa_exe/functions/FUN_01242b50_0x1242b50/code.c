/*
 * Decompiled function
 * Entry address: 0x1242b50
 * Signature: undefined FUN_01242b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012434a0 @ 0x12434a0 | (global)
 * CALLEE: FUN_01243940 @ 0x1243940 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01242b50(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_012434a0();
  FUN_01243940(*puVar1);
  return param_1;
}

