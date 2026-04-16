/*
 * Decompiled function
 * Entry address: 0x59efe0
 * Signature: undefined FUN_0059efe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0059f660 @ 0x59f000 | (global)
 * CALLEE: FUN_005a1f20 @ 0x5a1f20 | (global)
 * TYPE: byte | byte
 */

void FUN_0059efe0(byte param_1)

{
  thunk_FUN_0059f660();
  if ((param_1 & 1) != 0) {
    FUN_005a1f20();
  }
  return;
}

