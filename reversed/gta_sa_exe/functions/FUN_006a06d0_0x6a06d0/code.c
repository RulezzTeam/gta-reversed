/*
 * Decompiled function
 * Entry address: 0x6a06d0
 * Signature: undefined FUN_006a06d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0650 @ 0x6a0650 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_006a06d0(byte param_1)

{
  FUN_006a0650();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

