/*
 * Decompiled function
 * Entry address: 0x6cf180
 * Signature: undefined FUN_006cf180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ced10 @ 0x6ced10 | (global)
 * CALLEE: FUN_006e2d90 @ 0x6e2d90 | (global)
 * TYPE: byte | byte
 */

void FUN_006cf180(byte param_1)

{
  FUN_006ced10();
  if ((param_1 & 1) != 0) {
    FUN_006e2d90();
  }
  return;
}

