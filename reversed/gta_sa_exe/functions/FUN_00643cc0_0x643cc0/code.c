/*
 * Decompiled function
 * Entry address: 0x643cc0
 * Signature: undefined FUN_00643cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00640420 @ 0x640420 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00643cc0(byte param_1)

{
  FUN_00640420();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

