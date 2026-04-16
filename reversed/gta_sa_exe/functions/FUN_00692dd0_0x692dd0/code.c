/*
 * Decompiled function
 * Entry address: 0x692dd0
 * Signature: undefined FUN_00692dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00690bb0 @ 0x690bb0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00692dd0(byte param_1)

{
  FUN_00690bb0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

