/*
 * Decompiled function
 * Entry address: 0xe3c5f0
 * Signature: undefined FUN_00e3c5f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c8f0 @ 0xe3c8f0 | (global)
 * CALLEE: FUN_0108b520 @ 0x108b520 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00e3c5f0(void)

{
  undefined4 *in_ECX;
  
  FUN_00e3c8f0();
  *in_ECX = &PTR_FUN_01539c04;
  FUN_0108b520();
  return in_ECX;
}

