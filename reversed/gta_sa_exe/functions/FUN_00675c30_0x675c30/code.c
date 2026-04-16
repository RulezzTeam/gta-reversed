/*
 * Decompiled function
 * Entry address: 0x675c30
 * Signature: undefined FUN_00675c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_00675c30(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *in_ECX = &PTR_FUN_00870314;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  in_ECX[2] = param_1;
  in_ECX[5] = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x2a) = 0;
  in_ECX[3] = param_2;
  *(undefined1 *)(in_ECX + 4) = param_3;
  in_ECX[6] = 0xffffffff;
  return;
}

