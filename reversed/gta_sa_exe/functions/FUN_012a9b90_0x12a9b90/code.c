/*
 * Decompiled function
 * Entry address: 0x12a9b90
 * Signature: undefined FUN_012a9b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010219f0 @ 0x10219f0 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_012a9b90(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_010219f0();
  *param_1 = uVar1;
  return param_1;
}

