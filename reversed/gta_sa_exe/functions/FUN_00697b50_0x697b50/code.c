/*
 * Decompiled function
 * Entry address: 0x697b50
 * Signature: undefined FUN_00697b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00697230 @ 0x697230 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00697b50(byte param_1)

{
  FUN_00697230();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

