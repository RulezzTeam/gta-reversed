/*
 * Decompiled function
 * Entry address: 0x67d360
 * Signature: undefined FUN_0067d360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00678ee0 @ 0x678ee0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0067d360(byte param_1)

{
  FUN_00678ee0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

