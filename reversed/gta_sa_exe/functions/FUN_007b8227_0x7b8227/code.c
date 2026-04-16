/*
 * Decompiled function
 * Entry address: 0x7b8227
 * Signature: undefined FUN_007b8227(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa6, 4) | (global)
 * TYPE: float * | float
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b8227(float *param_1,float *param_2,float *param_3)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  undefined1 in_XMM5 [16];
  undefined1 auVar16 [16];
  float fVar19;
  
  fVar5 = (float)((uint)*param_3 & _DAT_008de330);
  fVar8 = (float)((uint)param_3[1] & uRam008de334);
  fVar9 = (float)((uint)param_3[2] & uRam008de338);
  fVar10 = (float)((uint)param_3[3] & uRam008de33c);
  fVar6 = fVar5 * fVar5 + fVar9 * fVar9;
  fVar9 = fVar8 * fVar8 + fVar10 * fVar10 + fVar6;
  fVar5 = fVar6;
  fVar8 = fVar6;
  if (fVar9 != 0.0) {
    if ((_DAT_00c97050 & 1) == 0) {
      _DAT_00c97050 = _DAT_00c97050 | 1;
      _DAT_00c97040 = 0.5;
      uRam00c97044 = 0;
      uRam00c97048 = 0;
      uRam00c9704c = 0;
    }
    if ((_DAT_00c97050 & 2) == 0) {
      _DAT_00c97050 = _DAT_00c97050 | 2;
      _DAT_00c97030 = 3.0;
      uRam00c97034 = 0;
      uRam00c97038 = 0;
      uRam00c9703c = 0;
    }
    auVar16._4_4_ = fVar6;
    auVar16._0_4_ = fVar9;
    auVar16._8_4_ = fVar6;
    auVar16._12_4_ = fVar6;
    auVar16 = rsqrtss(in_XMM5,auVar16);
    fVar5 = auVar16._0_4_;
    fVar8 = _DAT_00c97040 * fVar5 * (_DAT_00c97030 - fVar9 * fVar5 * fVar5);
    fVar9 = *param_3 * fVar8;
    fVar6 = param_3[1] * fVar8;
    fVar5 = param_3[2] * fVar8;
    fVar8 = param_3[3] * fVar8;
  }
  fVar10 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar4 = fVar9 * fVar10 + fVar5 * fVar2 + fVar6 * fVar1 + fVar8 * fVar3;
  fVar9 = (float)((uint)fVar9 ^ _DAT_008de2f0);
  fVar6 = (float)((uint)fVar6 ^ uRam008de2f4);
  fVar5 = (float)((uint)fVar5 ^ uRam008de2f8);
  fVar8 = (float)((uint)fVar8 ^ uRam008de2fc);
  fVar11 = fVar10 * fVar6 + (float)((uint)fVar4 & _DAT_008de300);
  fVar12 = fVar1 * fVar6 + (float)((uint)fVar4 & uRam008de304);
  fVar13 = fVar2 * fVar6 + (float)((uint)fVar4 & uRam008de308);
  fVar14 = fVar3 * fVar6 + (float)((uint)fVar4 & uRam008de30c);
  fVar15 = fVar10 * fVar5 + (float)((uint)fVar4 & _DAT_008de310);
  fVar17 = fVar1 * fVar5 + (float)((uint)fVar4 & uRam008de314);
  fVar18 = fVar2 * fVar5 + (float)((uint)fVar4 & uRam008de318);
  fVar19 = fVar3 * fVar5 + (float)((uint)fVar4 & uRam008de31c);
  fVar7 = fVar10 * fVar9 + fVar4;
  fVar5 = fVar10 * fVar8 + (float)((uint)fVar4 & _DAT_008de320);
  fVar6 = fVar1 * fVar8 + (float)((uint)fVar4 & uRam008de324);
  fVar10 = fVar2 * fVar8 + (float)((uint)fVar4 & uRam008de328);
  fVar8 = fVar3 * fVar8 + (float)((uint)fVar4 & uRam008de32c);
  if (((uint)param_1 & 0xf) == 0) {
    *param_1 = fVar7;
    param_1[1] = fVar1 * fVar9;
    param_1[2] = fVar2 * fVar9;
    param_1[3] = fVar3 * fVar9;
    param_1[4] = fVar11;
    param_1[5] = fVar12;
    param_1[6] = fVar13;
    param_1[7] = fVar14;
    param_1[8] = fVar15;
    param_1[9] = fVar17;
    param_1[10] = fVar18;
    param_1[0xb] = fVar19;
    param_1[0xc] = fVar5;
    param_1[0xd] = fVar6;
    param_1[0xe] = fVar10;
    param_1[0xf] = fVar8;
  }
  else {
    *(ulonglong *)param_1 = CONCAT44(fVar1 * fVar9,fVar7);
    *(ulonglong *)(param_1 + 2) = CONCAT44(fVar3 * fVar9,fVar2 * fVar9);
    *(ulonglong *)(param_1 + 4) = CONCAT44(fVar12,fVar11);
    *(ulonglong *)(param_1 + 6) = CONCAT44(fVar14,fVar13);
    param_1[8] = fVar15;
    param_1[9] = fVar17;
    param_1[10] = fVar18;
    param_1[0xb] = fVar19;
    *(ulonglong *)(param_1 + 0xc) = CONCAT44(fVar6,fVar5);
    *(ulonglong *)(param_1 + 0xe) = CONCAT44(fVar8,fVar10);
  }
  return;
}

