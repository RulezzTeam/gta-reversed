/*
 * Decompiled function
 * Entry address: 0x59eb50
 * Signature: undefined FUN_0059eb50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059eab0 @ 0x59eab0 | (global)
 * CALLEE: FUN_005326f0 @ 0x5326f0 | (global)
 * TYPE: byte | byte
 */

void FUN_0059eb50(byte param_1)

{
  FUN_0059eab0();
  if ((param_1 & 1) != 0) {
    FUN_005326f0();
  }
  return;
}

