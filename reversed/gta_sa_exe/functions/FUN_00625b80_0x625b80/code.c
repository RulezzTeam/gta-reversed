/*
 * Decompiled function
 * Entry address: 0x625b80
 * Signature: undefined FUN_00625b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061fc50 @ 0x61fc50 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00625b80(byte param_1)

{
  FUN_0061fc50();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

