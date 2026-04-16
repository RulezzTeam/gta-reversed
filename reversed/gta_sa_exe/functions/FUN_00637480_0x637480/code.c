/*
 * Decompiled function
 * Entry address: 0x637480
 * Signature: undefined FUN_00637480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062f360 @ 0x62f360 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00637480(byte param_1)

{
  FUN_0062f360();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

