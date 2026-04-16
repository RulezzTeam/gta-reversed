/*
 * Decompiled function
 * Entry address: 0x637d90
 * Signature: undefined FUN_00637d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006314a0 @ 0x6314a0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637d90(byte param_1)

{
  FUN_006314a0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

