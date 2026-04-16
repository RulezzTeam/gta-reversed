/*
 * Decompiled function
 * Entry address: 0x5f63d0
 * Signature: undefined FUN_005f63d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040a472 @ 0x5f63f0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005f63d0(byte param_1)

{
  thunk_FUN_0040a472();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

