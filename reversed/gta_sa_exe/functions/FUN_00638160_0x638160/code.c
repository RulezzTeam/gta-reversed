/*
 * Decompiled function
 * Entry address: 0x638160
 * Signature: undefined FUN_00638160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00631e30 @ 0x631e30 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638160(byte param_1)

{
  FUN_00631e30();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

