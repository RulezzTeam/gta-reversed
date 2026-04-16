/*
 * Decompiled function
 * Entry address: 0x6648a0
 * Signature: undefined FUN_006648a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00661030 @ 0x661030 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006648a0(byte param_1)

{
  FUN_00661030();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

