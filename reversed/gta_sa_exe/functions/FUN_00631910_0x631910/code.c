/*
 * Decompiled function
 * Entry address: 0x631910
 * Signature: undefined FUN_00631910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00631910(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_0086dfc4;
  in_ECX[4] = param_2;
  return;
}

