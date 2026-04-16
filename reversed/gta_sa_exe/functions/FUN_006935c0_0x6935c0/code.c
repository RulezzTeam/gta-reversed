/*
 * Decompiled function
 * Entry address: 0x6935c0
 * Signature: undefined FUN_006935c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00691630 @ 0x6935e0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006935c0(byte param_1)

{
  thunk_FUN_00691630();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

