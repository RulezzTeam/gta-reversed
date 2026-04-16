/*
 * Decompiled function
 * Entry address: 0x5de2c0
 * Signature: undefined FUN_005de2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005de0d0 @ 0x5de0d0 | (global)
 * CALLEE: FUN_005e4760 @ 0x5e4760 | (global)
 * TYPE: byte | byte
 */

void FUN_005de2c0(byte param_1)

{
  FUN_005de0d0();
  if ((param_1 & 1) != 0) {
    FUN_005e4760();
  }
  return;
}

