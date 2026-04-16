/*
 * Decompiled function
 * Entry address: 0x74dbc0
 * Signature: undefined FUN_0074dbc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: int | int
 */

int * FUN_0074dbc0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
  }
  if (*param_1 != 0) {
    FUN_007f3820(*param_1);
  }
  *param_1 = param_2;
  return param_1;
}

