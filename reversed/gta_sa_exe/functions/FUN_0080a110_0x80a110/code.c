/*
 * Decompiled function
 * Entry address: 0x80a110
 * Signature: undefined FUN_0080a110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007efac0 @ 0x7efac0 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: int * | int
 */

void FUN_0080a110(int *param_1)

{
  FUN_007efac0(0);
  if (*param_1 != 0) {
    FUN_00805820(*param_1);
    *param_1 = 0;
  }
  return;
}

