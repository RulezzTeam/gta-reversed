/*
 * Decompiled function
 * Entry address: 0x48e4c0
 * Signature: undefined FUN_0048e4c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0048e4e0 @ 0x48e4e0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0048e4c0(byte param_1)

{
  FUN_0048e4e0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

