/*
 * Decompiled function
 * Entry address: 0x6644a0
 * Signature: undefined FUN_006644a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006608b0 @ 0x6608b0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006644a0(byte param_1)

{
  FUN_006608b0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

