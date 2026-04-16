/*
 * Decompiled function
 * Entry address: 0x6426e0
 * Signature: undefined FUN_006426e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063c460 @ 0x63c460 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006426e0(byte param_1)

{
  FUN_0063c460();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

