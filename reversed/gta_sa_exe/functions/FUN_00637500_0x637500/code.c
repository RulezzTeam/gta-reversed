/*
 * Decompiled function
 * Entry address: 0x637500
 * Signature: undefined FUN_00637500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062fb40 @ 0x62fb40 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637500(byte param_1)

{
  FUN_0062fb40();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

