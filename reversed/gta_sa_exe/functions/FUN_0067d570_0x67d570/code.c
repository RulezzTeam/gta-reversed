/*
 * Decompiled function
 * Entry address: 0x67d570
 * Signature: undefined FUN_0067d570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00679af0 @ 0x679af0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0067d570(byte param_1)

{
  FUN_00679af0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

