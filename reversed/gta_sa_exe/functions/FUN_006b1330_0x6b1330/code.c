/*
 * Decompiled function
 * Entry address: 0x6b1330
 * Signature: undefined FUN_006b1330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a61e0 @ 0x6a61e0 | (global)
 * CALLEE: FUN_006e2d90 @ 0x6e2d90 | (global)
 * TYPE: byte | byte
 */

void FUN_006b1330(byte param_1)

{
  FUN_006a61e0();
  if ((param_1 & 1) != 0) {
    FUN_006e2d90();
  }
  return;
}

