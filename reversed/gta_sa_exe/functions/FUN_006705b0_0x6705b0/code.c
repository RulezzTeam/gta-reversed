/*
 * Decompiled function
 * Entry address: 0x6705b0
 * Signature: undefined FUN_006705b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066b830 @ 0x66b830 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006705b0(byte param_1)

{
  FUN_0066b830();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

