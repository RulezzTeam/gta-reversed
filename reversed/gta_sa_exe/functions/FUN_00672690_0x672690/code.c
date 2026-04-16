/*
 * Decompiled function
 * Entry address: 0x672690
 * Signature: undefined FUN_00672690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156b180 @ 0x48e4f0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00672690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  thunk_FUN_0156b180(param_1,param_2,param_3);
  *in_ECX = &PTR_FUN_00870148;
  in_ECX[0xe] = 0;
  return;
}

