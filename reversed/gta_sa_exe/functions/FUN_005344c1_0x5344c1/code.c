/*
 * Decompiled function
 * Entry address: 0x5344c1
 * Signature: undefined FUN_005344c1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4
FUN_005344c1(float param_1,float param_2,float param_3,undefined4 param_4,float *param_5,
            float param_6)

{
  int in_ECX;
  int unaff_ESI;
  
  FUN_005334f0(&param_1,*(int *)(in_ECX + 0x14) + 0x18);
  param_6 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x14) + 0x24) +
            param_6;
  if ((param_2 - param_5[1]) * (param_2 - param_5[1]) +
      (param_1 - *param_5) * (param_1 - *param_5) + (param_3 - param_5[2]) * (param_3 - param_5[2])
      < param_6 * param_6) {
    return 1;
  }
  return 0;
}

