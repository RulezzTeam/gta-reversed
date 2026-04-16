/*
 * Decompiled function
 * Entry address: 0x624b30
 * Signature: undefined FUN_00624b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061dca0 @ 0x61dca0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00624b30(byte param_1)

{
  FUN_0061dca0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

