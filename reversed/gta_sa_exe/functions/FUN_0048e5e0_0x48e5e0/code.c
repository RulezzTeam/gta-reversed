/*
 * Decompiled function
 * Entry address: 0x48e5e0
 * Signature: undefined FUN_0048e5e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0048e600 @ 0x48e600 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0048e5e0(byte param_1)

{
  FUN_0048e600();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

