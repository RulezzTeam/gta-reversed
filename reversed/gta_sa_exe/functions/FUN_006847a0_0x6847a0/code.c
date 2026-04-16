/*
 * Decompiled function
 * Entry address: 0x6847a0
 * Signature: undefined FUN_006847a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00683780 @ 0x683780 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006847a0(byte param_1)

{
  FUN_00683780();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

