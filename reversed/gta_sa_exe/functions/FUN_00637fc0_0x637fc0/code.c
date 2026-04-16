/*
 * Decompiled function
 * Entry address: 0x637fc0
 * Signature: undefined FUN_00637fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00631d00 @ 0x631d00 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637fc0(byte param_1)

{
  FUN_00631d00();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

