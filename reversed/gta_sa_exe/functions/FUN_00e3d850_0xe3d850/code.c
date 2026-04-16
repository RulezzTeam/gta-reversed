/*
 * Decompiled function
 * Entry address: 0xe3d850
 * Signature: undefined FUN_00e3d850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00e3d850(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  while (param_1 != param_2) {
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = param_2 + -3;
    param_3 = param_3 + -3;
  }
  return param_3;
}

