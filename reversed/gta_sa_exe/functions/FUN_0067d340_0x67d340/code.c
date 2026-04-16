/*
 * Decompiled function
 * Entry address: 0x67d340
 * Signature: undefined FUN_0067d340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00678d50 @ 0x678d50 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0067d340(byte param_1)

{
  FUN_00678d50();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

