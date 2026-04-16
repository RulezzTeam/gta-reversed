/*
 * Decompiled function
 * Entry address: 0x8082e0
 * Signature: undefined FUN_008082e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008019b0 @ 0x801b70 | (global)
 */

undefined4 FUN_008082e0(void)

{
  DAT_00c9a6e4 = thunk_FUN_008019b0(0x3c,DAT_008e26ac,4,DAT_008e26b0,&DAT_00c9a6c0,0x40000);
  if (DAT_00c9a6e4 == 0) {
    return 0;
  }
  DAT_00c9a6ec = 0;
  return 1;
}

