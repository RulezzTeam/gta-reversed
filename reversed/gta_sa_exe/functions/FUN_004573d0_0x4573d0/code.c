/*
 * Decompiled function
 * Entry address: 0x4573d0
 * Signature: undefined FUN_004573d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004556c0 @ 0x4556c0 | (global)
 * TYPE: uint | uint
 */

void FUN_004573d0(uint param_1)

{
  if (((param_1 != 0xffffffff) &&
      ((short)(param_1 >> 0x10) == (&DAT_009788da)[(param_1 & 0xffff) * 0x10])) &&
     ((param_1 & 0xffff) != 0xffffffff)) {
    FUN_004556c0();
    return;
  }
  return;
}

