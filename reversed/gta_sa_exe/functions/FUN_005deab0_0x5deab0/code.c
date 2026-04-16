/*
 * Decompiled function
 * Entry address: 0x5deab0
 * Signature: undefined FUN_005deab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dea00 @ 0x5dea00 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005deab0(byte param_1)

{
  FUN_005dea00();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

