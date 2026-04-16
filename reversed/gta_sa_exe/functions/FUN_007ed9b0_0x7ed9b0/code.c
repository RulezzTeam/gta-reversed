/*
 * Decompiled function
 * Entry address: 0x7ed9b0
 * Signature: undefined FUN_007ed9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

float10 FUN_007ed9b0(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pfVar1 = param_2;
  param_2 = (float *)(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
  fVar2 = 0.0;
  if (param_2 != (float *)0x0) {
    fVar2 = (float)(*(int *)(*(int *)(DAT_00c97934 + DAT_00c97b24) +
                            ((int)param_2 + 0x800U >> 0xc & 0xfff) * 4) +
                   ((int)param_2 + 0x800U >> 1 & 0x3fc00000));
    param_2 = (float *)(*(int *)(*(int *)(DAT_00c97934 + 4 + DAT_00c97b24) +
                                ((int)param_2 + 0x800U >> 0xc & 0xfff) * 4) +
                       (~((int)param_2 + 0x800U) >> 1 & 0x3fc00000));
  }
  *param_1 = (float)param_2 * *pfVar1;
  param_1[1] = pfVar1[1] * (float)param_2;
  param_1[2] = pfVar1[2] * (float)param_2;
  if (fVar2 < 0.0 != (fVar2 == 0.0)) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x19);
    FUN_00808820(&uStack_8);
  }
  return (float10)fVar2;
}

