/*
 * Decompiled function
 * Entry address: 0x6c4810
 * Signature: undefined FUN_006c4810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c4340 @ 0x6c4340 | (global)
 * CALLEE: FUN_006e2d90 @ 0x6e2d90 | (global)
 * TYPE: byte | byte
 */

void FUN_006c4810(byte param_1)

{
  FUN_006c4340();
  if ((param_1 & 1) != 0) {
    FUN_006e2d90();
  }
  return;
}

