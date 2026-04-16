/*
 * Decompiled function
 * Entry address: 0x6846d0
 * Signature: undefined FUN_006846d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00682d40 @ 0x682d40 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006846d0(byte param_1)

{
  FUN_00682d40();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

