/*
 * Decompiled function
 * Entry address: 0x5deb90
 * Signature: undefined FUN_005deb90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00607300 @ 0x607300 | (global)
 * CALLEE: FUN_006074e0 @ 0x6074e0 | (global)
 * TYPE: byte | byte
 */

void FUN_005deb90(byte param_1)

{
  FUN_00607300();
  if ((param_1 & 1) != 0) {
    FUN_006074e0();
  }
  return;
}

