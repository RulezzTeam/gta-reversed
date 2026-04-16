/*
 * Decompiled function
 * Entry address: 0x6e6ef0
 * Signature: undefined FUN_006e6ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x006e701f) */
/* WARNING: Removing unreachable block (ram,0x006e6f63) */
/* WARNING: Removing unreachable block (ram,0x006e70c5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e6ef0(int param_1,int param_2,float param_3,float param_4,float *param_5,float *param_6,
                 float *param_7,float *param_8)

{
  float fVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  fVar3 = (float10)param_1;
  fVar4 = (float10)param_2;
  uVar2 = FUN_00821b40();
  *param_5 = (float)((float10)(float)(&DAT_00bb3e00)[uVar2 & 0xff] * (float10)2.0 * fVar3 *
                     (float10)param_3 + (float10)*param_5);
  uVar2 = FUN_00821b40();
  fVar3 = -((float10)(float)(&DAT_00bb3e00)[uVar2 & 0xff] * (float10)2.0 * fVar4 * (float10)param_3
           * (float10)0.09817477);
  *param_8 = (float)fVar3;
  param_8[1] = (float)fVar3;
  param_8[2] = 1.0;
  fVar3 = extraout_ST0;
  fVar4 = extraout_ST1;
  uVar2 = FUN_00821b40();
  *param_5 = (float)((float10)(float)(&DAT_00bb3e00)[uVar2 & 0xff] * (float10)1.0 * fVar4 *
                     (float10)param_4 + (float10)*param_5);
  uVar2 = FUN_00821b40();
  fVar1 = (float)(&DAT_00bb3e00)[uVar2 & 0xff];
  param_8[2] = param_8[2];
  fVar3 = (float10)fVar1 * (float10)1.0 * fVar3 * (float10)param_4 * (float10)0.24166098;
  *param_8 = (float)(fVar3 + (float10)*param_8);
  param_8[1] = (float)(fVar3 + (float10)param_8[1]);
  uVar2 = FUN_00821b40();
  *param_5 = (float)((float10)(float)(&DAT_00bb3e00)[uVar2 & 0xff] * (float10)0.5 * extraout_ST1_00
                     * (float10)param_4 + (float10)*param_5);
  uVar2 = FUN_00821b40();
  fVar1 = (float)(&DAT_00bb3e00)[uVar2 & 0xff];
  param_8[1] = param_8[1];
  param_8[2] = param_8[2];
  *param_8 = (float)((float10)fVar1 * (float10)0.5 * extraout_ST0_00 * (float10)param_4 *
                     (float10)0.31415927 + (float10)*param_8);
  FUN_0059c910();
  fVar1 = (param_8[2] + param_8[1] + *param_8) * 0.577;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *param_6 = fVar1 * _DAT_008d3924 + _DAT_008d3920;
  fVar1 = *param_8 * 0.577 + param_8[1] * 0.577 + param_8[2] * 0.577;
  *param_7 = fVar1;
  fVar1 = fVar1 * 8.0 - 5.0;
  if ((fVar1 <= 0.99) && (fVar1 < 0.0)) {
    *param_7 = _DAT_00c812e0 * 0.0;
    return;
  }
  if (0.99 < fVar1) {
    fVar1 = 0.99;
  }
  *param_7 = fVar1 * _DAT_00c812e0;
  return;
}

