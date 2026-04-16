/*
 * Decompiled function
 * Entry address: 0x493280
 * Signature: undefined FUN_00493280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: uint3 | uint3
 * TYPE: int | int
 */

int FUN_00493280(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float10 fVar9;
  float10 fVar10;
  uint3 uVar8;
  
  param_2 = param_2 * 0x7c;
  fVar1 = *(float *)(&DAT_00a94dcc + param_2);
  fVar2 = *(float *)(&DAT_00a94dd0 + param_2);
  fVar3 = *(float *)(&DAT_00a94dd4 + param_2);
  fVar4 = *(float *)(&DAT_00a94dd8 + param_2);
  fVar5 = *(float *)(&DAT_00a94ddc + param_2);
  fVar6 = *(float *)(&DAT_00a94de0 + param_2);
  fVar9 = (float10)FUN_0059c970();
  fVar10 = (float10)FUN_0059c970();
  fVar1 = (float)(((float10)fVar1 *
                   ((float10)*param_1 - (float10)*(float *)(&DAT_00a94dc0 + param_2)) +
                  (float10)fVar2 *
                  ((float10)param_1[1] - (float10)*(float *)(&DAT_00a94dc4 + param_2)) +
                  (float10)fVar3 *
                  ((float10)param_1[2] - (float10)*(float *)(&DAT_00a94dc8 + param_2))) /
                 (float10)(float)fVar9);
  fVar10 = ((float10)fVar4 * ((float10)*param_1 - (float10)*(float *)(&DAT_00a94dc0 + param_2)) +
           (float10)fVar5 * ((float10)param_1[1] - (float10)*(float *)(&DAT_00a94dc4 + param_2)) +
           (float10)fVar6 * ((float10)param_1[2] - (float10)*(float *)(&DAT_00a94dc8 + param_2))) /
           fVar10;
  fVar10 = (float10)fVar1 * (float10)fVar1 + fVar10 * fVar10;
  fVar9 = (float10)1.0;
  uVar8 = (uint3)(CONCAT22((short)((uint)param_1 >> 0x10),
                           (ushort)(fVar10 < fVar9) << 8 | (ushort)(NAN(fVar10) || NAN(fVar9)) << 10
                           | (ushort)(fVar10 == fVar9) << 0xe) >> 8);
  iVar7 = CONCAT31(uVar8,1);
  if (fVar10 < fVar9 == (fVar10 == fVar9)) {
    iVar7 = (uint)uVar8 << 8;
  }
  return iVar7;
}

