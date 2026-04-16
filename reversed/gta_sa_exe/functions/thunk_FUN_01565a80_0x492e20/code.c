/*
 * Decompiled function
 * Entry address: 0x492e20
 * Signature: undefined thunk_FUN_01565a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006536b0 @ 0x6536b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01565a80(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_006536b0(0,param_1,&uStack_c,1);
  *in_ECX = &PTR_FUN_0085a358;
  return;
}

