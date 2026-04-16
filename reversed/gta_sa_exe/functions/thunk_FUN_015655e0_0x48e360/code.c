/*
 * Decompiled function
 * Entry address: 0x48e360
 * Signature: undefined thunk_FUN_015655e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_015655e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_0085a1dc;
  in_ECX[3] = param_2;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  return;
}

