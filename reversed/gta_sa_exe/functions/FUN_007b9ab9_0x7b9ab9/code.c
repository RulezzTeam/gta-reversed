/*
 * Decompiled function
 * Entry address: 0x7b9ab9
 * Signature: undefined FUN_007b9ab9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa6, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b9ab9(float *param_1,undefined8 *param_2)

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
  float fVar12;
  float fVar13;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar5 = (float)*param_2;
  fVar6 = (float)((ulonglong)*param_2 >> 0x20);
  fVar7 = (float)param_2[1];
  fVar8 = (float)((ulonglong)param_2[1] >> 0x20);
  fVar1 = (float)((uint)fVar5 & _DAT_008de460);
  fVar2 = (float)((uint)fVar6 & uRam008de464);
  fVar3 = (float)((uint)fVar7 & uRam008de468);
  fVar4 = (float)((uint)fVar8 & uRam008de46c);
  fVar3 = fVar3 * fVar3;
  fVar4 = fVar4 * fVar4;
  fVar1 = fVar1 * fVar1 + fVar3;
  fVar2 = fVar2 * fVar2 + fVar4;
  auVar10._4_4_ = fVar1;
  auVar10._0_4_ = fVar2;
  auVar10._8_4_ = fVar1;
  auVar10._12_4_ = fVar1;
  auVar11._4_4_ = fVar2;
  auVar11._0_4_ = fVar1 + fVar2;
  auVar11._8_4_ = fVar3 + fVar3;
  auVar11._12_4_ = fVar4 + fVar4;
  auVar11 = rsqrtss(auVar10,auVar11);
  fVar3 = auVar11._0_4_;
  fVar1 = DAT_008de440 * fVar3 * (DAT_008de450 - (fVar1 + fVar2) * fVar3 * fVar3);
  fVar5 = fVar5 * fVar1;
  fVar6 = fVar6 * fVar1;
  fVar7 = fVar7 * fVar1;
  fVar8 = fVar8 * fVar1;
  fVar1 = _DAT_008de420 * fVar5;
  fVar2 = fRam008de424 * fVar6;
  fVar3 = fRam008de428 * fVar7;
  fVar4 = fRam008de42c * fVar8;
  fVar9 = fVar1 * fVar6 + _DAT_008de430;
  fVar12 = fVar2 * fVar6 + fRam008de434;
  fVar13 = fVar3 * fVar6 + fRam008de438;
  fVar6 = fVar4 * fVar6 + fRam008de43c;
  fVar14 = fVar1 * fVar7 + _DAT_008de410;
  fVar15 = fVar2 * fVar7 + fRam008de414;
  fVar16 = fVar3 * fVar7 + fRam008de418;
  fVar7 = fVar4 * fVar7 + fRam008de41c;
  fVar17 = fVar1 * fVar8 + _DAT_008de400;
  fVar18 = fVar2 * fVar8 + fRam008de404;
  fVar19 = fVar3 * fVar8 + fRam008de408;
  fVar8 = fVar4 * fVar8 + fRam008de40c;
  fVar2 = fVar2 * fVar5 + fRam008de3f4;
  fVar3 = fVar3 * fVar5 + fRam008de3f8;
  fVar4 = fVar4 * fVar5 + fRam008de3fc;
  *param_1 = fVar1 * fVar5 + _DAT_008de3f0;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4;
  param_1[4] = fVar9;
  param_1[5] = fVar12;
  param_1[6] = fVar13;
  param_1[7] = fVar6;
  param_1[8] = fVar14;
  param_1[9] = fVar15;
  param_1[10] = fVar16;
  param_1[0xb] = fVar7;
  param_1[0xc] = fVar17;
  param_1[0xd] = fVar18;
  param_1[0xe] = fVar19;
  param_1[0xf] = fVar8;
  return;
}

