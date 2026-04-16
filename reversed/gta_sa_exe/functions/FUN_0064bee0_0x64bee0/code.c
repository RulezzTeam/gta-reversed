/*
 * Decompiled function
 * Entry address: 0x64bee0
 * Signature: undefined FUN_0064bee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00647490 @ 0x647490 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064bee0(byte param_1)

{
  FUN_00647490();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

