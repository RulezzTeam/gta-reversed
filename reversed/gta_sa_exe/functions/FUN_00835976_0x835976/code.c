/*
 * Decompiled function
 * Entry address: 0x835976
 * Signature: undefined FUN_00835976(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: FUN_008357a7 @ 0x8357a7 | (global)
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00835976(void)

{
  undefined4 uVar1;
  
  __lock(6);
  uVar1 = FUN_008357a7();
  FUN_0082ad12(6);
  return uVar1;
}

