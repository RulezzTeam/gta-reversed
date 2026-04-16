/*
 * Decompiled function
 * Entry address: 0x4b89d0
 * Signature: undefined FUN_004b89d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b89f0 @ 0x4b89f0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_004b89d0(byte param_1)

{
  FUN_004b89f0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

