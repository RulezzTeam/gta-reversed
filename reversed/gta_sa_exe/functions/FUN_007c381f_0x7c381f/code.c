/*
 * Decompiled function
 * Entry address: 0x7c381f
 * Signature: undefined FUN_007c381f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c381f(uint *param_1,uint *param_2,uint *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  uint uVar28;
  
  fVar16 = (float)(*param_1 & _DAT_008deb50);
  fVar17 = (float)(param_1[1] & uRam008deb54);
  fVar25 = (float)(param_1[2] & uRam008deb58);
  fVar26 = (float)(param_1[3] & uRam008deb5c);
  uVar13 = param_1[1] & uRam008deb44;
  uVar14 = param_1[2] & uRam008deb48;
  uVar15 = param_1[3] & uRam008deb4c;
  fVar1 = fVar16 * _DAT_008deb30 + _DAT_008deae0;
  fVar4 = fVar17 * fRam008deb34 + fRam008deae4;
  fVar7 = fVar25 * fRam008deb38 + fRam008deae8;
  fVar10 = fVar26 * fRam008deb3c + fRam008deaec;
  fVar2 = fVar1 - _DAT_008deae0;
  fVar5 = fVar4 - fRam008deae4;
  fVar8 = fVar7 - fRam008deae8;
  fVar11 = fVar10 - fRam008deaec;
  fVar16 = (((fVar16 - _DAT_008deb20 * fVar2) - _DAT_008deb10 * fVar2) - _DAT_008deb00 * fVar2) -
           _DAT_008deaf0 * fVar2;
  fVar2 = (((fVar17 - fRam008deb24 * fVar5) - fRam008deb14 * fVar5) - fRam008deb04 * fVar5) -
          fRam008deaf4 * fVar5;
  fVar17 = (((fVar25 - fRam008deb28 * fVar8) - fRam008deb18 * fVar8) - fRam008deb08 * fVar8) -
           fRam008deaf8 * fVar8;
  fVar5 = (((fVar26 - fRam008deb2c * fVar11) - fRam008deb1c * fVar11) - fRam008deb0c * fVar11) -
          fRam008deafc * fVar11;
  fVar25 = fVar16 * fVar16;
  fVar8 = fVar2 * fVar2;
  fVar26 = fVar17 * fVar17;
  fVar11 = fVar5 * fVar5;
  uVar18 = (uint)fVar1 & (uint)PTR_LAB_007ffffe_1_008deab0;
  uVar19 = (uint)fVar4 & (uint)PTR_LAB_007ffffe_1_008deab4;
  uVar21 = (uint)fVar7 & (uint)PTR_LAB_007ffffe_1_008deab8;
  uVar23 = (uint)fVar10 & (uint)PTR_LAB_007ffffe_1_008deabc;
  uVar3 = uVar18 & _DAT_008deaa0;
  uVar6 = uVar19 & uRam008deaa4;
  uVar9 = uVar21 & uRam008deaa8;
  uVar12 = uVar23 & uRam008deaac;
  uVar20 = uVar19 - uVar6 & uRam008dea94;
  uVar22 = uVar21 - uVar9 & uRam008dea98;
  uVar24 = uVar23 - uVar12 & uRam008dea9c;
  uVar27 = uVar18 + uVar3 & _DAT_008dea90;
  uVar28 = uVar19 + uVar6 & uRam008dea94;
  uVar21 = uVar21 + uVar9 & uRam008dea98;
  uVar23 = uVar23 + uVar12 & uRam008dea9c;
  uVar19 = -(uint)((float)(uVar3 << 0x1e) != 0.0);
  uVar6 = -(uint)((float)(uVar6 << 0x1e) != 0.0);
  uVar9 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar12 = -(uint)((float)(uVar12 << 0x1e) != 0.0);
  fVar16 = (((_DAT_008dead0 * fVar25 + _DAT_008dea80) * fVar25 + _DAT_008dea60) * fVar25 +
           _DAT_008dea40) * fVar16;
  fVar2 = (((fRam008dead4 * fVar8 + fRam008dea84) * fVar8 + fRam008dea64) * fVar8 + fRam008dea44) *
          fVar2;
  fVar17 = (((fRam008dead8 * fVar26 + fRam008dea88) * fVar26 + fRam008dea68) * fVar26 + fRam008dea48
           ) * fVar17;
  fVar5 = (((fRam008deadc * fVar11 + fRam008dea8c) * fVar11 + fRam008dea6c) * fVar11 + fRam008dea4c)
          * fVar5;
  fVar1 = (((_DAT_008deac0 * fVar25 + _DAT_008dea70) * fVar25 + _DAT_008dea50) * fVar25 +
          _DAT_008dea30) * fVar25 + _DAT_008dea20;
  fVar4 = (((fRam008deac4 * fVar8 + fRam008dea74) * fVar8 + fRam008dea54) * fVar8 + fRam008dea34) *
          fVar8 + fRam008dea24;
  fVar25 = (((fRam008deac8 * fVar26 + fRam008dea78) * fVar26 + fRam008dea58) * fVar26 + fRam008dea38
           ) * fVar26 + fRam008dea28;
  fVar7 = (((fRam008deacc * fVar11 + fRam008dea7c) * fVar11 + fRam008dea5c) * fVar11 + fRam008dea3c)
          * fVar11 + fRam008dea2c;
  *param_2 = (~uVar19 & (uint)fVar16 | uVar19 & (uint)fVar1) ^
             (uVar18 - uVar3 & _DAT_008dea90) << 0x1e ^ *param_1 & _DAT_008deb40;
  param_2[1] = (~uVar6 & (uint)fVar2 | uVar6 & (uint)fVar4) ^ uVar20 << 0x1e ^ uVar13;
  param_2[2] = (~uVar9 & (uint)fVar17 | uVar9 & (uint)fVar25) ^ uVar22 << 0x1e ^ uVar14;
  param_2[3] = (~uVar12 & (uint)fVar5 | uVar12 & (uint)fVar7) ^ uVar24 << 0x1e ^ uVar15;
  *param_3 = (uVar19 & (uint)fVar16 | ~uVar19 & (uint)fVar1) ^ uVar27 << 0x1e;
  param_3[1] = (uVar6 & (uint)fVar2 | ~uVar6 & (uint)fVar4) ^ uVar28 << 0x1e;
  param_3[2] = (uVar9 & (uint)fVar17 | ~uVar9 & (uint)fVar25) ^ uVar21 << 0x1e;
  param_3[3] = (uVar12 & (uint)fVar5 | ~uVar12 & (uint)fVar7) ^ uVar23 << 0x1e;
  return;
}

