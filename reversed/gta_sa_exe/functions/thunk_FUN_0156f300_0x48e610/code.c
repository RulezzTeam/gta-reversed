/*
 * Decompiled function
 * Entry address: 0x48e610
 * Signature: undefined thunk_FUN_0156f300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066f450 @ 0x66f450 | (global)
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0156f300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0066f450(param_1,param_2,param_3,0x3f000000);
  *in_ECX = &PTR_FUN_0085a23c;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = 0;
  return;
}

