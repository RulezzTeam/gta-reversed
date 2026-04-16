/*
 * Decompiled function
 * Entry address: 0x6b8950
 * Signature: undefined FUN_006b8950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b57a0 @ 0x6b57a0 | (global)
 * CALLEE: FUN_006e2d90 @ 0x6e2d90 | (global)
 * TYPE: byte | byte
 */

void FUN_006b8950(byte param_1)

{
  FUN_006b57a0();
  if ((param_1 & 1) != 0) {
    FUN_006e2d90();
  }
  return;
}

