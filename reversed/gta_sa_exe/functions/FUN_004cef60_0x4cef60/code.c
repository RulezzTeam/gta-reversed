/*
 * Decompiled function
 * Entry address: 0x4cef60
 * Signature: undefined FUN_004cef60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cec20 @ 0x4cec20 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_004cef60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 0xffff;
  *(undefined2 *)(in_ECX + 2) = 0xffff;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_LAB_0085c6cc;
  FUN_004cec20(param_1,param_2);
  return;
}

