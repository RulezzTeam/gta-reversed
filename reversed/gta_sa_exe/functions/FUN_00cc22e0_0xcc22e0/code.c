/*
 * Decompiled function
 * Entry address: 0xcc22e0
 * Signature: undefined FUN_00cc22e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc27f0 @ 0xcc27f0 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00cc22e0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_00cc27f0();
  *param_1 = uVar1;
  return param_1;
}

