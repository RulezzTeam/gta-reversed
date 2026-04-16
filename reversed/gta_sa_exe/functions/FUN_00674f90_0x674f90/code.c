/*
 * Decompiled function
 * Entry address: 0x674f90
 * Signature: undefined FUN_00674f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401ac8 @ 0x674ed0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_00674f90(byte param_1)

{
  thunk_FUN_00401ac8();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

