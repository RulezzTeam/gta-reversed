/*
 * Decompiled function
 * Entry address: 0x6422a0
 * Signature: undefined FUN_006422a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063be50 @ 0x63be50 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006422a0(byte param_1)

{
  FUN_0063be50();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

