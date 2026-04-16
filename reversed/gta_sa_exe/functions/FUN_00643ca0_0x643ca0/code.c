/*
 * Decompiled function
 * Entry address: 0x643ca0
 * Signature: undefined FUN_00643ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006403d0 @ 0x6403d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00643ca0(byte param_1)

{
  FUN_006403d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

