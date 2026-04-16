/*
 * Decompiled function
 * Entry address: 0x664aa0
 * Signature: undefined FUN_00664aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00661af0 @ 0x661af0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00664aa0(byte param_1)

{
  FUN_00661af0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

