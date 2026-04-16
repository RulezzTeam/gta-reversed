/*
 * Decompiled function
 * Entry address: 0x6378f0
 * Signature: undefined FUN_006378f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062ff60 @ 0x62ff60 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006378f0(byte param_1)

{
  FUN_0062ff60();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

