/*
 * Decompiled function
 * Entry address: 0x6298e0
 * Signature: undefined FUN_006298e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00622830 @ 0x622830 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006298e0(byte param_1)

{
  FUN_00622830();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

