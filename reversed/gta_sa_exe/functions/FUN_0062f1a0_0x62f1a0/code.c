/*
 * Decompiled function
 * Entry address: 0x62f1a0
 * Signature: undefined FUN_0062f1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0062f1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0063b8c0(param_1,param_2,param_3,0,1);
  *in_ECX = &PTR_FUN_0086dd00;
  *(undefined1 *)((int)in_ECX + 0x1a) = 1;
  return;
}

