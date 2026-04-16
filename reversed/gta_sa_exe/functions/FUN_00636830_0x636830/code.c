/*
 * Decompiled function
 * Entry address: 0x636830
 * Signature: undefined FUN_00636830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00636850 @ 0x636850 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00636830(byte param_1)

{
  FUN_00636850();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

