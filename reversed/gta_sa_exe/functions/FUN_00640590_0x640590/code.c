/*
 * Decompiled function
 * Entry address: 0x640590
 * Signature: undefined FUN_00640590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063ae00 @ 0x63ae00 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00640590(byte param_1)

{
  FUN_0063ae00();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

