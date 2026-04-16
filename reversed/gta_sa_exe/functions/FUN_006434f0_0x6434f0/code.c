/*
 * Decompiled function
 * Entry address: 0x6434f0
 * Signature: undefined FUN_006434f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063d100 @ 0x63d100 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006434f0(byte param_1)

{
  FUN_0063d100();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

