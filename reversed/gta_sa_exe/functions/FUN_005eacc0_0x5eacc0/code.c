/*
 * Decompiled function
 * Entry address: 0x5eacc0
 * Signature: undefined FUN_005eacc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_005eacc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  while (param_2 != param_3) {
    param_4[-3] = param_3[-3];
    param_4[-2] = param_3[-2];
    param_4[-1] = param_3[-1];
    param_3 = param_3 + -3;
    param_4 = param_4 + -3;
  }
  *param_1 = param_4;
  return;
}

