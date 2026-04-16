/*
 * Decompiled function
 * Entry address: 0x664a30
 * Signature: undefined FUN_00664a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00661230 @ 0x661230 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00664a30(byte param_1)

{
  FUN_00661230();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

