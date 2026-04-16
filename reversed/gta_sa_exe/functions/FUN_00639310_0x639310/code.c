/*
 * Decompiled function
 * Entry address: 0x639310
 * Signature: undefined FUN_00639310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006335b0 @ 0x6335b0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00639310(byte param_1)

{
  FUN_006335b0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

