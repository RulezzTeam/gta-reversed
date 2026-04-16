/*
 * Decompiled function
 * Entry address: 0x5eb1b0
 * Signature: undefined FUN_005eb1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005eb1b0(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  for (; param_2 != param_3; param_3 = param_3 + -4) {
    param_4 = param_4 + -1;
    *param_4 = *(undefined4 *)(param_3 + -4);
  }
  *param_1 = param_4;
  return;
}

