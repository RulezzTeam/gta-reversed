/*
 * Decompiled function
 * Entry address: 0x6394f0
 * Signature: undefined FUN_006394f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006346a0 @ 0x6346a0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006394f0(byte param_1)

{
  FUN_006346a0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

