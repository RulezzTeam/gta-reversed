/*
 * Decompiled function
 * Entry address: 0x676330
 * Signature: undefined FUN_00676330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00675260 @ 0x675260 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00676330(byte param_1)

{
  FUN_00675260();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

