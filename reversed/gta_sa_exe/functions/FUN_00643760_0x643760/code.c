/*
 * Decompiled function
 * Entry address: 0x643760
 * Signature: undefined FUN_00643760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063d730 @ 0x63d730 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00643760(byte param_1)

{
  FUN_0063d730();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

