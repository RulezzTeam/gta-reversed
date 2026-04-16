/*
 * Decompiled function
 * Entry address: 0x677f50
 * Signature: undefined FUN_00677f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00677f50(void)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_008703e0;
  return;
}

