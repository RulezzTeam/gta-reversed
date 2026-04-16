/*
 * Decompiled function
 * Entry address: 0x640340
 * Signature: undefined FUN_00640340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063a220 @ 0x63a220 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00640340(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0063a220(param_1,0,0,0,param_3);
  *in_ECX = &PTR_FUN_0086eadc;
  in_ECX[7] = param_2;
  return;
}

