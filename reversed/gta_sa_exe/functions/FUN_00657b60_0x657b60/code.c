/*
 * Decompiled function
 * Entry address: 0x657b60
 * Signature: undefined FUN_00657b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00656b00 @ 0x656b00 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00657b60(byte param_1)

{
  FUN_00656b00();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

