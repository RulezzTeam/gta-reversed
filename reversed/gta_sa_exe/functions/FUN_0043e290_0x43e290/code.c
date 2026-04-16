/*
 * Decompiled function
 * Entry address: 0x43e290
 * Signature: undefined FUN_0043e290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043e2b0 @ 0x43e2b0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_0043e290(byte param_1)

{
  FUN_0043e2b0();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

