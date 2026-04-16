/*
 * Decompiled function
 * Entry address: 0x5f3bc0
 * Signature: undefined FUN_005f3bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f3ac0 @ 0x5f3ac0 | (global)
 * TYPE: int | int
 */

void FUN_005f3bc0(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_005f3ac0();
    return;
  }
  FUN_005f3ac0();
  return;
}

