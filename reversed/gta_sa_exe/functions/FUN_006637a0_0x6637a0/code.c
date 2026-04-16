/*
 * Decompiled function
 * Entry address: 0x6637a0
 * Signature: undefined FUN_006637a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065fb60 @ 0x65fb60 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006637a0(byte param_1)

{
  FUN_0065fb60();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

