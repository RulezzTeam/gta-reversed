/*
 * Decompiled function
 * Entry address: 0x62f310
 * Signature: undefined FUN_0062f310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_0062f310(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_0086dd2c;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  in_ECX[7] = param_4;
  *(undefined1 *)(in_ECX + 6) = param_2;
  *(undefined1 *)((int)in_ECX + 0x19) = param_3;
  return;
}

