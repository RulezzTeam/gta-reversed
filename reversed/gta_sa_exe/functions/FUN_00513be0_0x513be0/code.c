/*
 * Decompiled function
 * Entry address: 0x513be0
 * Signature: undefined FUN_00513be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00513be0(void)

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
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
  int in_ECX;
  float *pfVar22;
  int iVar23;
  int iVar24;
  float10 fVar25;
  
  *(undefined4 *)(in_ECX + 0xb4) = 0x42a00000;
  iVar13 = *(int *)(DAT_00b7cd98 + 0x58c);
  iVar24 = iVar13;
  if (iVar13 == 0) {
    iVar24 = DAT_00b7cd98;
  }
  iVar14 = *(int *)(DAT_00b7cf28 + 0x58c);
  iVar23 = iVar14;
  if (iVar14 == 0) {
    iVar23 = DAT_00b7cf28;
  }
  iVar15 = *(int *)(iVar23 + 0x14);
  pfVar22 = (float *)(iVar15 + 0x30);
  if (iVar15 == 0) {
    pfVar22 = (float *)(iVar23 + 4);
  }
  iVar16 = *(int *)(iVar24 + 0x14);
  pfVar21 = (float *)(iVar16 + 0x30);
  if (iVar16 == 0) {
    pfVar21 = (float *)(iVar24 + 4);
  }
  fVar1 = *pfVar22;
  fVar2 = *pfVar21;
  fVar3 = pfVar21[1];
  fVar4 = pfVar22[1];
  fVar5 = pfVar21[2];
  fVar6 = pfVar22[2];
  pfVar22 = (float *)(iVar15 + 0x30);
  if (iVar15 == 0) {
    pfVar22 = (float *)(iVar23 + 4);
  }
  pfVar21 = (float *)(iVar16 + 0x30);
  if (iVar16 == 0) {
    pfVar21 = (float *)(iVar24 + 4);
  }
  fVar7 = *pfVar21;
  fVar8 = *pfVar22;
  fVar9 = pfVar21[1];
  fVar10 = pfVar22[1];
  fVar11 = pfVar21[2];
  fVar12 = pfVar22[2];
  if (iVar13 == 0) {
LAB_00513cbd:
    if (iVar14 == 0) {
      fVar17 = 0.45;
      goto LAB_00513cd3;
    }
  }
  else {
    if (iVar14 != 0) {
      fVar17 = 1.0;
      goto LAB_00513cd3;
    }
    if (iVar13 == 0) goto LAB_00513cbd;
  }
  fVar17 = 0.75;
LAB_00513cd3:
  fVar18 = fVar17 - *(float *)(in_ECX + 0xd8);
  fVar20 = DAT_00b7cb5c * 0.005;
  fVar19 = fVar18;
  if (fVar18 < 0.0) {
    fVar19 = -fVar18;
  }
  if (fVar20 <= fVar19) {
    if (0.0 <= fVar18) {
      fVar17 = fVar20 + *(float *)(in_ECX + 0xd8);
    }
    else {
      fVar17 = *(float *)(in_ECX + 0xd8) - fVar20;
    }
  }
  *(float *)(in_ECX + 0xd8) = fVar17;
  fVar7 = SQRT((fVar7 - fVar8) * (fVar7 - fVar8) +
               (fVar9 - fVar10) * (fVar9 - fVar10) + (fVar11 - fVar12) * (fVar11 - fVar12)) + 10.0;
  if (fVar7 < 30.0) {
    fVar7 = 30.0;
  }
  fVar7 = fVar7 * *(float *)(in_ECX + 0xd8);
  fVar25 = (float10)fsin((float10)_DAT_008cccb8);
  fVar8 = (float)fVar25;
  fVar25 = (float10)fcos((float10)_DAT_008cccb8);
  fVar9 = (float)-fVar25;
  fVar10 = (fVar1 + fVar2) * 0.5 - fVar7 * 0.0;
  *(float *)(in_ECX + 0x19c) = fVar10;
  fVar1 = (fVar3 + fVar4) * 0.5 - fVar8 * fVar7;
  fVar2 = (fVar5 + fVar6) * 0.5 - fVar9 * fVar7;
  *(float *)(in_ECX + 0x1a0) = fVar1;
  *(float *)(in_ECX + 0x1a4) = fVar2;
  *(undefined4 *)(in_ECX + 400) = 0;
  *(float *)(in_ECX + 0x194) = fVar8;
  *(float *)(in_ECX + 0x198) = fVar9;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  *(float *)(in_ECX + 0x1b8) = -fVar9;
  *(float *)(in_ECX + 0x148) = fVar10;
  *(float *)(in_ECX + 0x1bc) = fVar8;
  *(float *)(in_ECX + 0x14c) = fVar1;
  *(float *)(in_ECX + 0x150) = fVar2;
  return;
}

