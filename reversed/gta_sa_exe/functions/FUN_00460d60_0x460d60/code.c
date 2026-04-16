/*
 * Decompiled function
 * Entry address: 0x460d60
 * Signature: undefined FUN_00460d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00460d80 @ 0x460d80 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00460d60(byte param_1)

{
  FUN_00460d80();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

