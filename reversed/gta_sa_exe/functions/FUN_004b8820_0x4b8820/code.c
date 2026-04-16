/*
 * Decompiled function
 * Entry address: 0x4b8820
 * Signature: undefined FUN_004b8820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b8840 @ 0x4b8840 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_004b8820(byte param_1)

{
  FUN_004b8840();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

