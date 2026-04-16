/*
 * Decompiled function
 * Entry address: 0x68dab0
 * Signature: undefined FUN_0068dab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0068bf30 @ 0x68bf30 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0068dab0(byte param_1)

{
  FUN_0068bf30();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

