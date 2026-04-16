/*
 * Decompiled function
 * Entry address: 0x67c750
 * Signature: undefined FUN_0067c750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00677f80 @ 0x677f80 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0067c750(byte param_1)

{
  FUN_00677f80();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

