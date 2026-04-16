/*
 * Decompiled function
 * Entry address: 0x67ca00
 * Signature: undefined FUN_0067ca00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00678160 @ 0x678160 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0067ca00(byte param_1)

{
  FUN_00678160();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

