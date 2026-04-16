/*
 * Decompiled function
 * Entry address: 0x658830
 * Signature: undefined FUN_00658830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00658850 @ 0x658850 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00658830(byte param_1)

{
  FUN_00658850();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

