/*
 * Decompiled function
 * Entry address: 0x61bd80
 * Signature: undefined FUN_0061bd80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061aeb0 @ 0x61aeb0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0061bd80(byte param_1)

{
  FUN_0061aeb0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

