/*
 * Decompiled function
 * Entry address: 0x6394b0
 * Signature: undefined FUN_006394b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00634240 @ 0x634240 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006394b0(byte param_1)

{
  FUN_00634240();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

