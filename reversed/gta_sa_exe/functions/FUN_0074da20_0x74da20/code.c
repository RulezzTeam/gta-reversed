/*
 * Decompiled function
 * Entry address: 0x74da20
 * Signature: undefined FUN_0074da20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

undefined4 FUN_0074da20(int *param_1)

{
  if ((short)param_1[6] == 1) {
    FUN_00808740(&DAT_008d62a4,param_1);
    if (*param_1 != 0) {
      FUN_007f3820(*param_1);
    }
    *param_1 = 0;
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c92514 + DAT_00c97b24),param_1);
    return 1;
  }
  *(short *)(param_1 + 6) = (short)param_1[6] + -1;
  return 1;
}

