/*
 * Decompiled function
 * Entry address: 0x7b99b9
 * Signature: undefined FUN_007b99b9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa6, 4) | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: float * | float
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b99b9(float *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  fVar1 = *(float *)(param_2 + 1);
  fVar8 = (float)*param_2;
  fVar9 = (float)((ulonglong)*param_2 >> 0x20);
  fVar4 = fVar8 - (float)*param_3;
  fVar5 = fVar9 - (float)((ulonglong)*param_3 >> 0x20);
  fVar6 = fVar8 - (float)*param_4;
  fVar7 = fVar9 - (float)((ulonglong)*param_4 >> 0x20);
  fVar2 = (fVar1 - *(float *)(param_4 + 1)) * fVar5 - (fVar1 - *(float *)(param_3 + 1)) * fVar7;
  fVar3 = fVar6 * (fVar1 - *(float *)(param_3 + 1)) - fVar4 * (fVar1 - *(float *)(param_4 + 1));
  fVar4 = fVar7 * fVar4 - fVar5 * fVar6;
  fVar7 = fVar4 * fVar4;
  fVar5 = fVar2 * fVar2 + fVar7;
  fVar6 = fVar3 * fVar3 + 0.0;
  auVar10._4_4_ = fVar5;
  auVar10._0_4_ = fVar6;
  auVar10._8_4_ = fVar5;
  auVar10._12_4_ = fVar5;
  auVar11._4_4_ = fVar6;
  auVar11._0_4_ = fVar5 + fVar6;
  auVar11._8_4_ = fVar7 + fVar7;
  auVar11._12_4_ = 0;
  auVar11 = rsqrtss(auVar10,auVar11);
  fVar7 = auVar11._0_4_;
  fVar5 = _DAT_008de3d0 * fVar7 * (_DAT_008de3e0 - (fVar5 + fVar6) * fVar7 * fVar7);
  *param_1 = fVar2 * fVar5;
  param_1[1] = fVar3 * fVar5;
  param_1[2] = fVar4 * fVar5;
  param_1[3] = fVar5 * 0.0;
  param_1[3] = (float)((uint)(fVar2 * fVar5 * fVar8 + fVar4 * fVar5 * fVar1 + fVar3 * fVar5 * fVar9)
                      ^ _DAT_008de3c0);
  return;
}

