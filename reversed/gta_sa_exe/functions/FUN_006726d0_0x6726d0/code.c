/*
 * Decompiled function
 * Entry address: 0x6726d0
 * Signature: undefined FUN_006726d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006726f0 @ 0x6726f0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006726d0(byte param_1)

{
  FUN_006726f0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

