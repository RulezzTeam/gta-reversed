/*
 * Decompiled function
 * Entry address: 0x671730
 * Signature: undefined FUN_00671730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066eb70 @ 0x66eb70 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00671730(byte param_1)

{
  FUN_0066eb70();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

