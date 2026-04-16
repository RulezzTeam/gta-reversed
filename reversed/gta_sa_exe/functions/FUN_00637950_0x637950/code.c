/*
 * Decompiled function
 * Entry address: 0x637950
 * Signature: undefined FUN_00637950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00630f60 @ 0x630f60 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637950(byte param_1)

{
  FUN_00630f60();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

