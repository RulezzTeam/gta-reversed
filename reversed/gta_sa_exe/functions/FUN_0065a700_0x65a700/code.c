/*
 * Decompiled function
 * Entry address: 0x65a700
 * Signature: undefined FUN_0065a700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006598b0 @ 0x6598b0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0065a700(byte param_1)

{
  FUN_006598b0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

