/*
 * Decompiled function
 * Entry address: 0x1089740
 * Signature: undefined FUN_01089740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_01089740(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 == -0x55443323)) {
    if (param_1[1] != 0) {
      (*(code *)param_1[10])(param_1[1]);
    }
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}

