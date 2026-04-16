/*
 * Decompiled function
 * Entry address: 0x7d1be0
 * Signature: undefined FUN_007d1be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: int | int
 * TYPE: double | double
 */

void FUN_007d1be0(int param_1,int param_2,double param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(float *)(param_2 + 0x28) = (float)param_3;
    *(int *)(param_2 + 0xfc) =
         (int)ROUND((float)((float10)param_3 * (float10)100000.0 + (float10)0.5));
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    if (param_3 == 0.0) {
      FUN_007d3510(param_1,s_Setting_gamma_0_008df478);
    }
  }
  return;
}

