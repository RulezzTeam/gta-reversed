/*
 * Decompiled function
 * Entry address: 0x4cefc0
 * Signature: undefined FUN_004cefc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ced50 @ 0x4ced50 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_004cefc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[6] = 0x3f800000;
  in_ECX[9] = 0x3f800000;
  in_ECX[4] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[10] = 0;
  *(undefined2 *)((int)in_ECX + 0x2e) = 0;
  in_ECX[0xc] = 0;
  *in_ECX = &PTR_FUN_0085c6d0;
  *(undefined2 *)((int)in_ECX + 0xe) = 0xffff;
  *(undefined2 *)(in_ECX + 0xb) = 0xffff;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  FUN_004ced50(param_1,param_2);
  return;
}

