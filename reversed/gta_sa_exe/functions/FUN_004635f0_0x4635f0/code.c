/*
 * Decompiled function
 * Entry address: 0x4635f0
 * Signature: undefined FUN_004635f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040155e @ 0x463560 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_004635f0(byte param_1)

{
  thunk_FUN_0040155e();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

