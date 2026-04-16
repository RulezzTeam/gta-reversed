/*
 * Decompiled function
 * Entry address: 0x684f60
 * Signature: undefined FUN_00684f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00683a40 @ 0x683a40 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00684f60(byte param_1)

{
  FUN_00683a40();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

