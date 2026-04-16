/*
 * Decompiled function
 * Entry address: 0x66db80
 * Signature: undefined FUN_0066db80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00668240 @ 0x668240 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066db80(byte param_1)

{
  FUN_00668240();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

