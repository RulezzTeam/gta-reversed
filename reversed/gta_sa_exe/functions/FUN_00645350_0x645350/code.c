/*
 * Decompiled function
 * Entry address: 0x645350
 * Signature: undefined FUN_00645350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00643490 @ 0x643490 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00645350(byte param_1)

{
  FUN_00643490();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

