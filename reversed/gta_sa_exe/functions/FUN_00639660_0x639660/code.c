/*
 * Decompiled function
 * Entry address: 0x639660
 * Signature: undefined FUN_00639660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006348e0 @ 0x6348e0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00639660(byte param_1)

{
  FUN_006348e0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

