/*
 * Decompiled function
 * Entry address: 0x1097510
 * Signature: undefined FUN_01097510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01097710 @ 0x1097710 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_01097510(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_01097710();
  *param_1 = uVar1;
  return param_1;
}

