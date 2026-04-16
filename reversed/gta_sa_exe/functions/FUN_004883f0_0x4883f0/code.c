/*
 * Decompiled function
 * Entry address: 0x4883f0
 * Signature: undefined FUN_004883f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485ef0 @ 0x485ef0 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00488746) */
/* WARNING: Removing unreachable block (ram,0x0048874e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004883f0(int param_1)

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
  float *pfVar14;
  int in_ECX;
  float fVar15;
  char cVar16;
  float10 fVar17;
  float10 fVar18;
  char unaff_retaddr;
  float fVar19;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  uint uStack_50;
  float fStack_14;
  
  if (param_1 == 0x8e4) {
    FUN_00464080(9);
    cVar16 = unaff_retaddr;
  }
  else {
    FUN_00464080(7);
    cVar16 = '\0';
  }
  fVar12 = DAT_00a43c80;
  fVar11 = DAT_00a43c7c;
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b7449c[1]) == (char)DAT_00a43c78) {
    iVar13 = (DAT_00a43c78 >> 8) * 0x19c + *DAT_00b7449c;
  }
  else {
    iVar13 = 0;
  }
  if (cVar16 == '\0') {
    fStack_60 = DAT_00a43c84;
    fStack_64 = DAT_00a43c88;
    fVar15 = _DAT_00a43c8c;
    fVar19 = DAT_00a43c90;
  }
  else {
    fStack_58 = DAT_00a43c84;
    fStack_5c = DAT_00a43c90;
    fStack_60 = DAT_00a43c88;
    fStack_64 = _DAT_00a43c8c;
    fVar15 = DAT_00a43c94;
    fVar19 = DAT_00a43c98;
    if (DAT_00a43c90 < DAT_00a43c84) {
      fStack_5c = DAT_00a43c84;
      fStack_58 = DAT_00a43c90;
    }
  }
  fVar17 = (float10)FUN_0053cbe0(DAT_00a43c7c,DAT_00a43c80,fStack_60,fStack_64);
  fVar17 = fVar17 + (float10)1.5707964;
  if (fVar17 < (float10)0.0) {
    do {
      fVar17 = fVar17 + (float10)6.2831855;
    } while (fVar17 < (float10)0.0);
  }
  if ((float10)6.2831855 < fVar17) {
    do {
      fVar17 = fVar17 - (float10)6.2831855;
    } while ((float10)6.2831855 < fVar17);
  }
  fVar18 = (float10)fsin(fVar17);
  fVar17 = (float10)fcos(fVar17);
  fVar1 = (float)-(fVar17 * (float10)fVar15);
  fVar2 = (float)(fVar18 * (float10)fVar15 + (float10)fVar11);
  fVar6 = fStack_60 - fVar11;
  fStack_14 = fStack_64 - fVar12;
  fVar8 = fVar2 - fVar11;
  fVar9 = (fVar1 + fVar12) - fVar12;
  fVar7 = fVar6 * fVar6 + fStack_14 * fStack_14;
  fVar10 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
  if (*(int *)(iVar13 + 0x14) == 0) {
    pfVar14 = (float *)(iVar13 + 4);
  }
  else {
    pfVar14 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
  }
  fVar3 = *pfVar14;
  fVar4 = pfVar14[1];
  fVar5 = pfVar14[2];
  uStack_50 = (uint)fVar1 & 0xffffff00;
  if (fVar7 < 0.0 == (fVar7 == 0.0)) {
    fVar6 = (1.0 / SQRT(fVar7)) * fVar6;
    fStack_14 = (1.0 / SQRT(fVar7)) * fStack_14;
  }
  else {
    fVar6 = 1.0;
  }
  fVar6 = (fVar3 - fVar11) * fVar6 + (fVar4 - fVar12) * fStack_14;
  if ((0.0 <= fVar6) && (fVar6 < SQRT(fVar7) != (fVar6 == SQRT(fVar7)))) {
    FUN_0044e480();
    fVar6 = (fVar3 - fVar11) * fVar8 + (fVar4 - fVar12) * fVar9;
    if (((0.0 <= fVar6) && (fVar6 < fVar10 != (fVar6 == fVar10))) &&
       ((cVar16 == '\0' || ((fStack_58 <= fVar5 && (fVar5 < fStack_5c != (fVar5 == fStack_5c)))))))
    {
      uStack_50 = CONCAT31((int3)((uint)fVar1 >> 8),1);
    }
  }
  FUN_004859d0(uStack_50);
  if (fVar19 != 0.0) {
    if (unaff_retaddr == '\0') {
      fVar19 = -100.0;
    }
    else {
      fVar19 = (fStack_5c + fStack_58) * 0.5;
    }
    FUN_00485ef0(*(int *)(in_ECX + 0x14) + in_ECX,fVar11,fVar12,fStack_60,fStack_64,
                 (float)((float10)fStack_60 + fVar18 * (float10)fVar15),
                 (float)(-(fVar17 * (float10)fVar15) + (float10)fStack_64),fVar2,fVar1 + fVar12,
                 fVar19);
  }
  return;
}

