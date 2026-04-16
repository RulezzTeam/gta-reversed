/*
 * Decompiled function
 * Entry address: 0x643ce0
 * Signature: undefined FUN_00643ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006404d0 @ 0x6404d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00643ce0(byte param_1)

{
  FUN_006404d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

