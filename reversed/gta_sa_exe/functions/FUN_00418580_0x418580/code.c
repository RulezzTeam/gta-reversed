/*
 * Decompiled function
 * Entry address: 0x418580
 * Signature: undefined FUN_00418580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00416330 @ 0x416330 | (global)
 * TYPE: int | int
 */

void FUN_00418580(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00416330();
    return;
  }
  return;
}

