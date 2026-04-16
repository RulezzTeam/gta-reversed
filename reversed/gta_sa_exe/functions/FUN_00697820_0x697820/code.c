/*
 * Decompiled function
 * Entry address: 0x697820
 * Signature: undefined FUN_00697820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00696e80 @ 0x696e80 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00697820(byte param_1)

{
  FUN_00696e80();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

