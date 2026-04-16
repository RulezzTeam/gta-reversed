/*
 * Decompiled function
 * Entry address: 0x64ae70
 * Signature: undefined FUN_0064ae70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00646230 @ 0x646230 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064ae70(byte param_1)

{
  FUN_00646230();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

