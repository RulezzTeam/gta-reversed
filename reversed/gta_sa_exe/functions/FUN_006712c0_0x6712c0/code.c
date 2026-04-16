/*
 * Decompiled function
 * Entry address: 0x6712c0
 * Signature: undefined FUN_006712c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066c4c0 @ 0x66c4c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006712c0(byte param_1)

{
  FUN_0066c4c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

