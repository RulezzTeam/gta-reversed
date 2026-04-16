/*
 * Decompiled function
 * Entry address: 0x5de3e0
 * Signature: undefined FUN_005de3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005de3b0 @ 0x5de3b0 | (global)
 * CALLEE: FUN_005e4760 @ 0x5e4760 | (global)
 * TYPE: byte | byte
 */

void FUN_005de3e0(byte param_1)

{
  FUN_005de3b0();
  if ((param_1 & 1) != 0) {
    FUN_005e4760();
  }
  return;
}

