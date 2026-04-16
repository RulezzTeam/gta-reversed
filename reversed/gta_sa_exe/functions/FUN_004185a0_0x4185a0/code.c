/*
 * Decompiled function
 * Entry address: 0x4185a0
 * Signature: undefined FUN_004185a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00416400 @ 0x416400 | (global)
 * TYPE: int | int
 */

void FUN_004185a0(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00416400();
    return;
  }
  return;
}

