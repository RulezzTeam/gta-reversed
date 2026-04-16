/*
 * Decompiled function
 * Entry address: 0x11d3380
 * Signature: undefined FUN_011d3380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00f73bf0 @ 0xf73bf0 | (global)
 * CALLEE: FUN_012a35c0 @ 0x12a35c0 | (global)
 * CALLEE: FUN_00f73b60 @ 0xf73b60 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_011d3380(void)

{
  undefined4 *in_ECX;
  
  FUN_00f73bf0();
  *in_ECX = &PTR_FUN_0154a780;
  FUN_012a35c0();
  FUN_00f73b60(in_ECX + 2);
  return in_ECX;
}

