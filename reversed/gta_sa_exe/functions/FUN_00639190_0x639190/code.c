/*
 * Decompiled function
 * Entry address: 0x639190
 * Signature: undefined FUN_00639190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006333c0 @ 0x6333c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00639190(byte param_1)

{
  FUN_006333c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

