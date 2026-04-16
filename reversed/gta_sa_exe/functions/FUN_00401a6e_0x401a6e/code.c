/*
 * Decompiled function
 * Entry address: 0x401a6e
 * Signature: undefined FUN_00401a6e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004fc8fe @ 0x4fc8fe | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00401a6e(void)

{
  undefined1 in_AL;
  int unaff_ESI;
  
  *(undefined1 *)(unaff_ESI + 0xaa) = in_AL;
  FUN_004fc8fe();
  return;
}

