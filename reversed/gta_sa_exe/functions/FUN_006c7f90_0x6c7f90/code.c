/*
 * Decompiled function
 * Entry address: 0x6c7f90
 * Signature: undefined FUN_006c7f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c7d10 @ 0x6c7d10 | (global)
 * CALLEE: FUN_006e2d90 @ 0x6e2d90 | (global)
 * TYPE: byte | byte
 */

void FUN_006c7f90(byte param_1)

{
  FUN_006c7d10();
  if ((param_1 & 1) != 0) {
    FUN_006e2d90();
  }
  return;
}

