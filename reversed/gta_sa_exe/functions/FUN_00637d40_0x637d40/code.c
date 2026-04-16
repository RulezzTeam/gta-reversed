/*
 * Decompiled function
 * Entry address: 0x637d40
 * Signature: undefined FUN_00637d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00631320 @ 0x631320 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637d40(byte param_1)

{
  FUN_00631320();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

