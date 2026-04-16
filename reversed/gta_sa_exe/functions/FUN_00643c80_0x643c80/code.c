/*
 * Decompiled function
 * Entry address: 0x643c80
 * Signature: undefined FUN_00643c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00640380 @ 0x640380 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00643c80(byte param_1)

{
  FUN_00640380();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

