/*
 * Decompiled function
 * Entry address: 0x5b1de0
 * Signature: undefined FUN_005b1de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005b1a80 @ 0x5b1a80 | (global)
 * CALLEE: FUN_005a1f20 @ 0x5a1f20 | (global)
 * TYPE: byte | byte
 */

void FUN_005b1de0(byte param_1)

{
  FUN_005b1a80();
  if ((param_1 & 1) != 0) {
    FUN_005a1f20();
  }
  return;
}

