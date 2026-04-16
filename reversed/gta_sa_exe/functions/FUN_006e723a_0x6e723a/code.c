/*
 * Decompiled function
 * Entry address: 0x6e723a
 * Signature: undefined FUN_006e723a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x006e72ee) */
/* WARNING: Removing unreachable block (ram,0x006e7283) */
/* WARNING: Removing unreachable block (ram,0x006e735b) */

void FUN_006e723a(undefined4 param_1,undefined4 param_2,int param_3,float param_4,float param_5,
                 float *param_6)

{
  uint uVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  
  param_2 = (float)param_3;
  uVar1 = FUN_00821b40();
  fVar2 = (float10)(float)(&DAT_00bb3e00)[uVar1 & 0xff] * (float10)2.0 * extraout_ST1 *
          (float10)param_4 + (float10)*param_6;
  *param_6 = (float)fVar2;
  uVar1 = FUN_00821b40();
  *param_6 = (float)((float10)(float)(&DAT_00bb3e00)[uVar1 & 0xff] * (float10)1.0 * extraout_ST0 *
                     (float10)param_5 + (float10)(float)fVar2);
  uVar1 = FUN_00821b40();
  *param_6 = (float)((float10)(float)(&DAT_00bb3e00)[uVar1 & 0xff] * (float10)0.5 * extraout_ST1_00
                     * (float10)param_5 + extraout_ST0_00);
  return;
}

