/*
 * Decompiled function
 * Entry address: 0x696260
 * Signature: undefined FUN_00696260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00695dc0 @ 0x695dc0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00696260(byte param_1)

{
  FUN_00695dc0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

