/*
 * Decompiled function
 * Entry address: 0x460c80
 * Signature: undefined FUN_00460c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066f450 @ 0x66f450 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00460c80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0066f450(param_1,param_2,1,0x3f000000);
  in_ECX[10] = 0;
  *in_ECX = &PTR_FUN_00859c80;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  *(undefined1 *)((int)in_ECX + 0x4d) = 0;
  return;
}

