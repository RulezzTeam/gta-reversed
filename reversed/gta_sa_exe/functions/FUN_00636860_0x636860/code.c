/*
 * Decompiled function
 * Entry address: 0x636860
 * Signature: undefined FUN_00636860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006321f0 @ 0x6321f0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00636860(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_006321f0(param_1,param_2);
  *in_ECX = &PTR_FUN_0086e5c0;
  in_ECX[7] = 7;
  return;
}

