/*
 * Decompiled function
 * Entry address: 0x625bc0
 * Signature: undefined FUN_00625bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00620370 @ 0x620370 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00625bc0(byte param_1)

{
  FUN_00620370();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

