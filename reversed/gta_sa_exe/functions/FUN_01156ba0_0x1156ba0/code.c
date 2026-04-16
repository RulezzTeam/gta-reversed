/*
 * Decompiled function
 * Entry address: 0x1156ba0
 * Signature: undefined FUN_01156ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01159b90 @ 0x1159b90 | (global)
 * CALLEE: FUN_01159460 @ 0x1159460 | (global)
 * CALLEE: FUN_011584f0 @ 0x11584f0 | (global)
 * TYPE: int | int
 */

void FUN_01156ba0(int param_1)

{
  if (*(int *)(param_1 + 8) == 1) {
    FUN_01159b90();
    return;
  }
  if (*(int *)(param_1 + 8) == 2) {
    FUN_01159460();
    return;
  }
  FUN_011584f0();
  return;
}

