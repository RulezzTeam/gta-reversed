/*
 * Decompiled function
 * Entry address: 0x640640
 * Signature: undefined FUN_00640640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063b0c0 @ 0x63b0c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00640640(byte param_1)

{
  FUN_0063b0c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

