/*
 * Decompiled function
 * Entry address: 0x6939d0
 * Signature: undefined FUN_006939d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00692030 @ 0x692030 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006939d0(byte param_1)

{
  FUN_00692030();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

