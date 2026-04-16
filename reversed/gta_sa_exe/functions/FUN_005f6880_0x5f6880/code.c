/*
 * Decompiled function
 * Entry address: 0x5f6880
 * Signature: undefined FUN_005f6880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f67e0 @ 0x5f67e0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_005f6880(byte param_1)

{
  FUN_005f67e0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

