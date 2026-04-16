/*
 * Decompiled function
 * Entry address: 0x1562630
 * Signature: undefined FUN_01562630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_01562630(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *in_ECX = &PTR_FUN_0085a278;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  in_ECX[5] = param_1;
  return;
}

