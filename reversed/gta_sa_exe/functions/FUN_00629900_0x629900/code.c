/*
 * Decompiled function
 * Entry address: 0x629900
 * Signature: undefined FUN_00629900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00622c20 @ 0x622c20 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00629900(byte param_1)

{
  FUN_00622c20();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

