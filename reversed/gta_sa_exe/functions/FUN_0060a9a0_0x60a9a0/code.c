/*
 * Decompiled function
 * Entry address: 0x60a9a0
 * Signature: undefined FUN_0060a9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006093b0 @ 0x6093b0 | (global)
 * CALLEE: FUN_005e4760 @ 0x5e4760 | (global)
 * TYPE: byte | byte
 */

void FUN_0060a9a0(byte param_1)

{
  FUN_006093b0();
  if ((param_1 & 1) != 0) {
    FUN_005e4760();
  }
  return;
}

