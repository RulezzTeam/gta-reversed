/*
 * Decompiled function
 * Entry address: 0x6397c0
 * Signature: undefined FUN_006397c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00635900 @ 0x635900 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006397c0(byte param_1)

{
  FUN_00635900();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

