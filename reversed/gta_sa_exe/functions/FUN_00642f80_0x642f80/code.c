/*
 * Decompiled function
 * Entry address: 0x642f80
 * Signature: undefined FUN_00642f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063ca40 @ 0x63ca40 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00642f80(byte param_1)

{
  FUN_0063ca40();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

