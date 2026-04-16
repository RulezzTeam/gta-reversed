/*
 * Decompiled function
 * Entry address: 0x692e30
 * Signature: undefined FUN_00692e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00690cb0 @ 0x690cb0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00692e30(byte param_1)

{
  FUN_00690cb0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

