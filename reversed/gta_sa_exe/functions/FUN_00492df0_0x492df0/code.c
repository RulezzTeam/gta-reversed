/*
 * Decompiled function
 * Entry address: 0x492df0
 * Signature: undefined FUN_00492df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00492d40 @ 0x492d40 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00492df0(byte param_1)

{
  FUN_00492d40();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

