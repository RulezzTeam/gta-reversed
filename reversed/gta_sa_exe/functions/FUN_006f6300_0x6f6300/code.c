/*
 * Decompiled function
 * Entry address: 0x6f6300
 * Signature: undefined FUN_006f6300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f54d0 @ 0x6f54d0 | (global)
 * CALLEE: FUN_006e2d90 @ 0x6e2d90 | (global)
 * TYPE: byte | byte
 */

void FUN_006f6300(byte param_1)

{
  FUN_006f54d0();
  if ((param_1 & 1) != 0) {
    FUN_006e2d90();
  }
  return;
}

