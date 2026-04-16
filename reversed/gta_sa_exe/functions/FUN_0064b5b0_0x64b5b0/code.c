/*
 * Decompiled function
 * Entry address: 0x64b5b0
 * Signature: undefined FUN_0064b5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00647080 @ 0x647080 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064b5b0(byte param_1)

{
  FUN_00647080();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

