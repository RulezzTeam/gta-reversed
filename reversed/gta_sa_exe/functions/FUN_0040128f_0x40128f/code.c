/*
 * Decompiled function
 * Entry address: 0x40128f
 * Signature: undefined FUN_0040128f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005485f8 @ 0x5485f8 | (global)
 * TYPE: int | int
 */

void FUN_0040128f(void)

{
  int unaff_ESI;
  
  *(uint *)(unaff_ESI + 0x40) = *(uint *)(unaff_ESI + 0x40) & 0xfffffeff;
  FUN_005485f8();
  return;
}

