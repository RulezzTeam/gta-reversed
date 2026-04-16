/*
 * Decompiled function
 * Entry address: 0x691fc0
 * Signature: undefined FUN_00691fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_0040a43c @ 0x40a43c | (global)
 * TYPE: int | int
 */

void FUN_00691fc0(void)

{
  int in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 0x1a) = 1;
  *(undefined1 *)(in_ECX + 0x1b) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  FUN_0040a43c();
  return;
}

