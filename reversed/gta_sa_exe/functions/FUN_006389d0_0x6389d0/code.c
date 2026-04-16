/*
 * Decompiled function
 * Entry address: 0x6389d0
 * Signature: undefined FUN_006389d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632b70 @ 0x632b70 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006389d0(byte param_1)

{
  FUN_00632b70();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

