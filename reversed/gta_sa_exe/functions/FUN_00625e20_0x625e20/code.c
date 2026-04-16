/*
 * Decompiled function
 * Entry address: 0x625e20
 * Signature: undefined FUN_00625e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00620ef0 @ 0x620ef0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00625e20(byte param_1)

{
  FUN_00620ef0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

