/*
 * Decompiled function
 * Entry address: 0x677760
 * Signature: undefined FUN_00677760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00676080 @ 0x676080 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00677760(byte param_1)

{
  FUN_00676080();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

