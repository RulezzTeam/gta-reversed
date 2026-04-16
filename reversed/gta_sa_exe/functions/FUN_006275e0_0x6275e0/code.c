/*
 * Decompiled function
 * Entry address: 0x6275e0
 * Signature: undefined FUN_006275e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006218c0 @ 0x6218c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006275e0(byte param_1)

{
  FUN_006218c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

