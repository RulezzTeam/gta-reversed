/*
 * Decompiled function
 * Entry address: 0x662350
 * Signature: undefined FUN_00662350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065df30 @ 0x65df30 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00662350(byte param_1)

{
  FUN_0065df30();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

