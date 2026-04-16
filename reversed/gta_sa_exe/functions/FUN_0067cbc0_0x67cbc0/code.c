/*
 * Decompiled function
 * Entry address: 0x67cbc0
 * Signature: undefined FUN_0067cbc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00678a90 @ 0x678a90 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0067cbc0(byte param_1)

{
  FUN_00678a90();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

