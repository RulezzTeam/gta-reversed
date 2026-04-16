/*
 * Decompiled function
 * Entry address: 0x6289d0
 * Signature: undefined FUN_006289d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00621da0 @ 0x621da0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006289d0(byte param_1)

{
  FUN_00621da0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

