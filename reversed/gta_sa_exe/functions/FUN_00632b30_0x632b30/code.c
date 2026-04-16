/*
 * Decompiled function
 * Entry address: 0x632b30
 * Signature: undefined FUN_00632b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00632b30(void)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *in_ECX = &PTR_FUN_0086e1dc;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  return;
}

