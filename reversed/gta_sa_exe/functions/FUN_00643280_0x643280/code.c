/*
 * Decompiled function
 * Entry address: 0x643280
 * Signature: undefined FUN_00643280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063ce70 @ 0x63ce70 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00643280(byte param_1)

{
  FUN_0063ce70();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

