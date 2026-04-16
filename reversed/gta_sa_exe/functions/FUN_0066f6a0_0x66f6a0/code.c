/*
 * Decompiled function
 * Entry address: 0x66f6a0
 * Signature: undefined FUN_0066f6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066aae0 @ 0x66aae0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066f6a0(byte param_1)

{
  FUN_0066aae0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

