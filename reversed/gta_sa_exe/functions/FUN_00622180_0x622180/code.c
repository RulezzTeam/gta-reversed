/*
 * Decompiled function
 * Entry address: 0x622180
 * Signature: undefined FUN_00622180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00622180(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_0086da1c;
  in_ECX[4] = param_2;
  in_ECX[5] = param_3;
  return;
}

