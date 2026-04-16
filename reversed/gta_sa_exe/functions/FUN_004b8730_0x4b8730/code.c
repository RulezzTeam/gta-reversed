/*
 * Decompiled function
 * Entry address: 0x4b8730
 * Signature: undefined FUN_004b8730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b8750 @ 0x4b8750 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_004b8730(byte param_1)

{
  FUN_004b8750();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

