/*
 * Decompiled function
 * Entry address: 0x6374c0
 * Signature: undefined FUN_006374c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062f650 @ 0x62f650 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006374c0(byte param_1)

{
  FUN_0062f650();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

