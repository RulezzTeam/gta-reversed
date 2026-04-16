/*
 * Decompiled function
 * Entry address: 0x629060
 * Signature: undefined FUN_00629060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00622110 @ 0x622110 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00629060(byte param_1)

{
  FUN_00622110();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

