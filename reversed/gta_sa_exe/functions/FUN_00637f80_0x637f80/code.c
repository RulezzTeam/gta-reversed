/*
 * Decompiled function
 * Entry address: 0x637f80
 * Signature: undefined FUN_00637f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00631980 @ 0x631980 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637f80(byte param_1)

{
  FUN_00631980();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

