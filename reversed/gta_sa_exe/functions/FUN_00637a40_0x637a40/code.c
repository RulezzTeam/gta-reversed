/*
 * Decompiled function
 * Entry address: 0x637a40
 * Signature: undefined FUN_00637a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006311b0 @ 0x6311b0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637a40(byte param_1)

{
  FUN_006311b0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

