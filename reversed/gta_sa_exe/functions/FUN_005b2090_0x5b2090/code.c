/*
 * Decompiled function
 * Entry address: 0x5b2090
 * Signature: undefined FUN_005b2090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b2090(float *param_1,int param_2,float param_3,int *param_4)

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
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  
  uVar19 = FUN_00821b40();
  iVar12 = *param_4;
  fVar14 = (*(float *)(param_2 + iVar12 * 4) - *(float *)(param_2 + -0x28 + iVar12 * 4)) * 1000.0;
  fVar1 = *(float *)(param_2 + -0x24 + uVar19 * 0x28) * 1000.0;
  if (param_3 < fVar1) {
    bVar13 = uVar19 < (iVar12 - 1U) / 10;
    if (bVar13) {
      *param_4 = uVar19 * 10 + -9;
    }
    if (((fVar14 < _DAT_008d0f80 != (fVar14 == _DAT_008d0f80)) && (!bVar13)) &&
       (iVar12 = *param_4, *param_4 = iVar12 + 10, uVar19 < (iVar12 + 9U) / 10)) {
      *param_4 = uVar19 * 10 + -9;
    }
  }
  iVar12 = *param_4;
  fVar14 = (param_3 - *(float *)(param_2 + -0x28 + iVar12 * 4) * 1000.0) / fVar14;
  if (fVar14 <= 1.0) {
    if (fVar14 < 0.0) {
      fVar14 = 0.0;
    }
  }
  else {
    fVar14 = 1.0;
  }
  if (fVar1 < param_3) {
    fVar14 = 1.0;
  }
  fVar1 = *(float *)(param_2 + -0x24 + iVar12 * 4);
  fVar2 = *(float *)(param_2 + -0x20 + iVar12 * 4);
  fVar3 = *(float *)(param_2 + -0x1c + iVar12 * 4);
  fVar4 = *(float *)(param_2 + 4 + iVar12 * 4);
  fVar5 = *(float *)(param_2 + 8 + iVar12 * 4);
  fVar6 = *(float *)(param_2 + 0xc + iVar12 * 4);
  fVar7 = *(float *)(param_2 + -0xc + iVar12 * 4);
  fVar8 = *(float *)(param_2 + -8 + iVar12 * 4);
  fVar9 = *(float *)(param_2 + -4 + iVar12 * 4);
  fVar10 = *(float *)(param_2 + 0x14 + iVar12 * 4);
  fVar11 = *(float *)(param_2 + 0x18 + iVar12 * 4);
  if (((fVar7 == fVar1) && (fVar8 == fVar2)) && (fVar9 == fVar3)) {
    *param_1 = (fVar4 - fVar1) * fVar14 + fVar1;
    param_1[1] = (fVar5 - fVar2) * fVar14 + fVar2;
    param_1[2] = (fVar6 - fVar3) * fVar14 + fVar3;
  }
  else {
    fVar15 = fVar14 * fVar14 * fVar14;
    fVar16 = 1.0 - fVar14;
    fVar17 = fVar16 * fVar16 * fVar16;
    fVar18 = fVar16 * fVar14 * fVar14;
    fVar14 = fVar14 * fVar16 * fVar16;
    *param_1 = fVar17 * fVar1 +
               fVar15 * fVar4 +
               (fVar14 * fVar7 + fVar18 * *(float *)(param_2 + 0x10 + iVar12 * 4)) * 3.0;
    param_1[1] = fVar17 * fVar2 + fVar15 * fVar5 + (fVar14 * fVar8 + fVar18 * fVar10) * 3.0;
    param_1[2] = fVar17 * fVar3 + fVar15 * fVar6 + (fVar18 * fVar11 + fVar14 * fVar9) * 3.0;
  }
  *param_1 = _DAT_00b6f8ac + *param_1;
  param_1[1] = _DAT_00b6f8b0 + param_1[1];
  param_1[2] = _DAT_00b6f8b4 + param_1[2];
  return;
}

