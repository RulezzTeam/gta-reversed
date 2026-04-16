/*
 * Decompiled function
 * Entry address: 0x643260
 * Signature: undefined FUN_00643260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063ccc0 @ 0x63ccc0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00643260(byte param_1)

{
  FUN_0063ccc0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

