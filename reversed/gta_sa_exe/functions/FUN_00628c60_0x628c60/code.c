/*
 * Decompiled function
 * Entry address: 0x628c60
 * Signature: undefined FUN_00628c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00622010 @ 0x622010 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00628c60(byte param_1)

{
  FUN_00622010();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

