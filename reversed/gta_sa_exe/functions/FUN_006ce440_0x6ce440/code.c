/*
 * Decompiled function
 * Entry address: 0x6ce440
 * Signature: undefined FUN_006ce440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006cdc30 @ 0x6cdc30 | (global)
 * CALLEE: FUN_006e2d90 @ 0x6e2d90 | (global)
 * TYPE: byte | byte
 */

void FUN_006ce440(byte param_1)

{
  FUN_006cdc30();
  if ((param_1 & 1) != 0) {
    FUN_006e2d90();
  }
  return;
}

