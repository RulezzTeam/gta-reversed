/*
 * Decompiled function
 * Entry address: 0x5de310
 * Signature: undefined FUN_005de310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005de300 @ 0x5de300 | (global)
 * CALLEE: FUN_005326f0 @ 0x5326f0 | (global)
 * TYPE: byte | byte
 */

void FUN_005de310(byte param_1)

{
  FUN_005de300();
  if ((param_1 & 1) != 0) {
    FUN_005326f0();
  }
  return;
}

