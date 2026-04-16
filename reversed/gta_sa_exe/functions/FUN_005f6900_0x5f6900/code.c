/*
 * Decompiled function
 * Entry address: 0x5f6900
 * Signature: undefined FUN_005f6900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6920 @ 0x5f6920 | (global)
 * CALLEE: FUN_0069d990 @ 0x69d990 | (global)
 * TYPE: byte | byte
 */

void FUN_005f6900(byte param_1)

{
  FUN_005f6920();
  if ((param_1 & 1) != 0) {
    FUN_0069d990();
  }
  return;
}

