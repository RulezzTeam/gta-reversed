/*
 * Decompiled function
 * Entry address: 0x64af30
 * Signature: undefined FUN_0064af30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00646380 @ 0x646380 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064af30(byte param_1)

{
  FUN_00646380();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

