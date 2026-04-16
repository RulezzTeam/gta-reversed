/*
 * Decompiled function
 * Entry address: 0x684760
 * Signature: undefined FUN_00684760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006832c0 @ 0x6832c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00684760(byte param_1)

{
  FUN_006832c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

