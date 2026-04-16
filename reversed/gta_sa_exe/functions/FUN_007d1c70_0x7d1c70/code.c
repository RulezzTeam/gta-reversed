/*
 * Decompiled function
 * Entry address: 0x7d1c70
 * Signature: undefined FUN_007d1c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: int | int
 */

void FUN_007d1c70(int param_1,int param_2,int param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_2 + 0xfc) = param_3;
    *(float *)(param_2 + 0x28) = (float)param_3 * 1e-05;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    if (param_3 == 0) {
      FUN_007d3510(param_1,s_Setting_gamma_0_008df478);
    }
  }
  return;
}

