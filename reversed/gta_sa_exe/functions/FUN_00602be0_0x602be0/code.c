/*
 * Decompiled function
 * Entry address: 0x602be0
 * Signature: undefined FUN_00602be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004ac010 @ 0x5ff860 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_00602be0(byte param_1)

{
  thunk_FUN_004ac010();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

