/*
 * Decompiled function
 * Entry address: 0x638900
 * Signature: undefined FUN_00638900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632830 @ 0x632830 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638900(byte param_1)

{
  FUN_00632830();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

