/*
 * Decompiled function
 * Entry address: 0x663620
 * Signature: undefined FUN_00663620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065f460 @ 0x65f460 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00663620(byte param_1)

{
  FUN_0065f460();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

