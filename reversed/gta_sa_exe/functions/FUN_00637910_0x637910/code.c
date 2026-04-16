/*
 * Decompiled function
 * Entry address: 0x637910
 * Signature: undefined FUN_00637910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006300c0 @ 0x6300c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637910(byte param_1)

{
  FUN_006300c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

