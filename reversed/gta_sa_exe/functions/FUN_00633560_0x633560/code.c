/*
 * Decompiled function
 * Entry address: 0x633560
 * Signature: undefined FUN_00633560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00633560(void)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *in_ECX = &PTR_FUN_0086e334;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  return;
}

