/*
 * Decompiled function
 * Entry address: 0x690b80
 * Signature: undefined FUN_00690b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_004037a8 @ 0x4037a8 | (global)
 * TYPE: int | int
 */

void FUN_00690b80(void)

{
  int in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  FUN_004037a8();
  return;
}

