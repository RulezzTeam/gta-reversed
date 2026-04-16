/*
 * Decompiled function
 * Entry address: 0x6296b0
 * Signature: undefined FUN_006296b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00622680 @ 0x622680 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006296b0(byte param_1)

{
  FUN_00622680();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

