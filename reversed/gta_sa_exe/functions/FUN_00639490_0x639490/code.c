/*
 * Decompiled function
 * Entry address: 0x639490
 * Signature: undefined FUN_00639490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00633ef0 @ 0x633ef0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00639490(byte param_1)

{
  FUN_00633ef0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

