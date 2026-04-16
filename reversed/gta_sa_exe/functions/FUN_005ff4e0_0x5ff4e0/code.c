/*
 * Decompiled function
 * Entry address: 0x5ff4e0
 * Signature: undefined FUN_005ff4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401a42 @ 0x5ff460 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005ff4e0(byte param_1)

{
  thunk_FUN_00401a42();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

