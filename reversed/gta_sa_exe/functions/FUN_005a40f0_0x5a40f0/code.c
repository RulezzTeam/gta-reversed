/*
 * Decompiled function
 * Entry address: 0x5a40f0
 * Signature: undefined FUN_005a40f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a40e0 @ 0x5a40e0 | (global)
 * CALLEE: FUN_005a1f20 @ 0x5a1f20 | (global)
 * TYPE: byte | byte
 */

void FUN_005a40f0(byte param_1)

{
  FUN_005a40e0();
  if ((param_1 & 1) != 0) {
    FUN_005a1f20();
  }
  return;
}

