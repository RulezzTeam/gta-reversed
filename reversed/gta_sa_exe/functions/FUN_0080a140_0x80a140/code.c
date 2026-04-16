/*
 * Decompiled function
 * Entry address: 0x80a140
 * Signature: undefined FUN_0080a140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080dfb0 @ 0x80dfb0 | (global)
 * CALLEE: FUN_007efb10 @ 0x7efb10 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: int * | int
 */

void FUN_0080a140(int *param_1)

{
  FUN_0080dfb0();
  FUN_007efb10(0,3);
  FUN_007efb10(0,5);
  FUN_007efb10(0,4);
  FUN_007efb10(0,1);
  FUN_007efb10(0,2);
  if (*param_1 != 0) {
    FUN_00805820(*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

