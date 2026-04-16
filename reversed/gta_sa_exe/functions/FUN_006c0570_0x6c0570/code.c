/*
 * Decompiled function
 * Entry address: 0x6c0570
 * Signature: undefined FUN_006c0570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006bf9d0 @ 0x6bf9d0 | (global)
 * CALLEE: FUN_006e2d90 @ 0x6e2d90 | (global)
 * TYPE: byte | byte
 */

void FUN_006c0570(byte param_1)

{
  FUN_006bf9d0();
  if ((param_1 & 1) != 0) {
    FUN_006e2d90();
  }
  return;
}

