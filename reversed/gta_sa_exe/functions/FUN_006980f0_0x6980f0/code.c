/*
 * Decompiled function
 * Entry address: 0x6980f0
 * Signature: undefined FUN_006980f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006975f0 @ 0x6975f0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006980f0(byte param_1)

{
  FUN_006975f0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

