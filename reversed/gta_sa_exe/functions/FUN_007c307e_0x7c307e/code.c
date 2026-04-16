/*
 * Decompiled function
 * Entry address: 0x7c307e
 * Signature: undefined FUN_007c307e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c307e(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  fVar6 = (float)(*param_1 & _DAT_008de940);
  fVar10 = (float)(param_1[1] & uRam008de944);
  fVar14 = (float)(param_1[2] & uRam008de948);
  fVar18 = (float)(param_1[3] & uRam008de94c);
  uVar22 = param_1[1] & uRam008de934;
  uVar23 = param_1[2] & uRam008de938;
  uVar24 = param_1[3] & uRam008de93c;
  fVar7 = fVar6 * _DAT_008de920 + _DAT_008de8d0;
  fVar11 = fVar10 * fRam008de924 + fRam008de8d4;
  fVar15 = fVar14 * fRam008de928 + fRam008de8d8;
  fVar19 = fVar18 * fRam008de92c + fRam008de8dc;
  fVar8 = fVar7 - _DAT_008de8d0;
  fVar12 = fVar11 - fRam008de8d4;
  fVar16 = fVar15 - fRam008de8d8;
  fVar20 = fVar19 - fRam008de8dc;
  fVar6 = (((fVar6 - _DAT_008de910 * fVar8) - _DAT_008de900 * fVar8) - _DAT_008de8f0 * fVar8) -
          _DAT_008de8e0 * fVar8;
  fVar8 = (((fVar10 - fRam008de914 * fVar12) - fRam008de904 * fVar12) - fRam008de8f4 * fVar12) -
          fRam008de8e4 * fVar12;
  fVar10 = (((fVar14 - fRam008de918 * fVar16) - fRam008de908 * fVar16) - fRam008de8f8 * fVar16) -
           fRam008de8e8 * fVar16;
  fVar12 = (((fVar18 - fRam008de91c * fVar20) - fRam008de90c * fVar20) - fRam008de8fc * fVar20) -
           fRam008de8ec * fVar20;
  fVar14 = fVar6 * fVar6;
  fVar16 = fVar8 * fVar8;
  fVar18 = fVar10 * fVar10;
  fVar20 = fVar12 * fVar12;
  uVar25 = (uint)fVar7 & (uint)PTR_LAB_007ffffe_1_008de8a0;
  uVar26 = (uint)fVar11 & (uint)PTR_LAB_007ffffe_1_008de8a4;
  uVar27 = (uint)fVar15 & (uint)PTR_LAB_007ffffe_1_008de8a8;
  uVar28 = (uint)fVar19 & (uint)PTR_LAB_007ffffe_1_008de8ac;
  uVar9 = uVar25 & _DAT_008de890;
  uVar13 = uVar26 & uRam008de894;
  uVar17 = uVar27 & uRam008de898;
  uVar21 = uVar28 & uRam008de89c;
  uVar1 = uVar26 - uVar13 & _DAT_008de880;
  uVar2 = uVar27 - uVar17 & _DAT_008de880;
  uVar3 = uVar28 - uVar21 & _DAT_008de880;
  uVar4 = uVar25 + uVar9 & _DAT_008de880;
  uVar26 = uVar26 + uVar13 & _DAT_008de880;
  uVar27 = uVar27 + uVar17 & _DAT_008de880;
  uVar28 = uVar28 + uVar21 & _DAT_008de880;
  uVar5 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar13 = -(uint)((float)(uVar13 << 0x1e) != 0.0);
  uVar17 = -(uint)((float)(uVar17 << 0x1e) != 0.0);
  uVar21 = -(uint)((float)(uVar21 << 0x1e) != 0.0);
  fVar6 = (((_DAT_008de8c0 * fVar14 + _DAT_008de870) * fVar14 + _DAT_008de850) * fVar14 +
          _DAT_008de830) * fVar6;
  fVar8 = (((fRam008de8c4 * fVar16 + fRam008de874) * fVar16 + fRam008de854) * fVar16 + fRam008de834)
          * fVar8;
  fVar10 = (((fRam008de8c8 * fVar18 + fRam008de878) * fVar18 + fRam008de858) * fVar18 + fRam008de838
           ) * fVar10;
  fVar12 = (((fRam008de8cc * fVar20 + fRam008de87c) * fVar20 + fRam008de85c) * fVar20 + fRam008de83c
           ) * fVar12;
  fVar7 = (((_DAT_008de8b0 * fVar14 + _DAT_008de860) * fVar14 + _DAT_008de840) * fVar14 +
          _DAT_008de820) * fVar14 + _DAT_008de810;
  fVar11 = (((fRam008de8b4 * fVar16 + fRam008de864) * fVar16 + fRam008de844) * fVar16 + fRam008de824
           ) * fVar16 + fRam008de814;
  fVar14 = (((fRam008de8b8 * fVar18 + fRam008de868) * fVar18 + fRam008de848) * fVar18 + fRam008de828
           ) * fVar18 + fRam008de818;
  fVar15 = (((fRam008de8bc * fVar20 + fRam008de86c) * fVar20 + fRam008de84c) * fVar20 + fRam008de82c
           ) * fVar20 + fRam008de81c;
  *param_2 = (~uVar5 & (uint)fVar6 | uVar5 & (uint)fVar7) ^
             (uVar25 - uVar9 & _DAT_008de880) << 0x1e ^ *param_1 & _DAT_008de930;
  param_2[1] = (~uVar13 & (uint)fVar8 | uVar13 & (uint)fVar11) ^ uVar1 << 0x1e ^ uVar22;
  param_2[2] = (~uVar17 & (uint)fVar10 | uVar17 & (uint)fVar14) ^ uVar2 << 0x1e ^ uVar23;
  param_2[3] = (~uVar21 & (uint)fVar12 | uVar21 & (uint)fVar15) ^ uVar3 << 0x1e ^ uVar24;
  *param_3 = (uVar5 & (uint)fVar6 | ~uVar5 & (uint)fVar7) ^ uVar4 << 0x1e;
  param_3[1] = (uVar13 & (uint)fVar8 | ~uVar13 & (uint)fVar11) ^ uVar26 << 0x1e;
  param_3[2] = (uVar17 & (uint)fVar10 | ~uVar17 & (uint)fVar14) ^ uVar27 << 0x1e;
  param_3[3] = (uVar21 & (uint)fVar12 | ~uVar21 & (uint)fVar15) ^ uVar28 << 0x1e;
  return;
}

