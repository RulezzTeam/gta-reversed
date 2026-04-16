/*
 * Decompiled function
 * Entry address: 0x4870f0
 * Signature: undefined FUN_004870f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485e00 @ 0x485e00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

/* WARNING: Removing unreachable block (ram,0x004873b5) */
/* WARNING: Removing unreachable block (ram,0x004873bd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004870f0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  undefined4 unaff_EBX;
  uint uVar13;
  float fVar14;
  undefined4 unaff_retaddr;
  float fVar15;
  undefined4 uVar16;
  char cVar17;
  undefined4 uStack_28;
  float fStack_20;
  
  if ((param_1 < 0x104) || (0x106 < param_1)) {
    uVar16 = 5;
  }
  else {
    uVar16 = 6;
  }
  FUN_00464080(uVar16);
  fVar9 = DAT_00a43c84;
  fVar8 = DAT_00a43c80;
  if (*(char *)(DAT_00b74490[1] + (DAT_00a43c78 >> 8)) == (char)DAT_00a43c78) {
    iVar10 = (DAT_00a43c78 >> 8) * 0x7c4 + *DAT_00b74490;
  }
  else {
    iVar10 = 0;
  }
  if (*(char *)((DAT_00a43c7c >> 8) + DAT_00b74490[1]) == (char)DAT_00a43c7c) {
    iVar12 = (DAT_00a43c7c >> 8) * 0x7c4 + *DAT_00b74490;
  }
  else {
    iVar12 = 0;
  }
  uVar13 = *(uint *)(iVar10 + 0x46c) >> 8 & 1;
  if ((uVar13 == 0) || (iVar1 = *(int *)(iVar10 + 0x58c), iVar1 == 0)) {
    if (*(int *)(iVar10 + 0x14) == 0) {
      pfVar11 = (float *)(iVar10 + 4);
    }
    else {
      pfVar11 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar11 = (float *)(iVar1 + 4);
  }
  else {
    pfVar11 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  fVar2 = *pfVar11;
  fVar3 = pfVar11[1];
  fVar4 = pfVar11[2];
  if (((*(uint *)(iVar12 + 0x46c) & 0x100) == 0) || (iVar10 = *(int *)(iVar12 + 0x58c), iVar10 == 0)
     ) {
    if (*(int *)(iVar12 + 0x14) == 0) {
      pfVar11 = (float *)(iVar12 + 4);
    }
    else {
      pfVar11 = (float *)(*(int *)(iVar12 + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar10 + 0x14) == 0) {
    pfVar11 = (float *)(iVar10 + 4);
  }
  else {
    pfVar11 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
  }
  fVar5 = *pfVar11;
  fVar6 = pfVar11[1];
  fVar15 = pfVar11[2];
  cVar17 = (char)((uint)unaff_EBX >> 0x18);
  fVar14 = DAT_00a43c88;
  if (cVar17 != '\0') {
    fStack_20 = DAT_00a43c88;
    fVar14 = _DAT_00a43c8c;
  }
  fVar7 = fVar5 - DAT_00a43c80;
  uStack_28 = 0;
  if (cVar17 == '\0') {
    if ((((fVar2 < fVar7) || (fVar5 + DAT_00a43c80 < fVar2)) ||
        (fVar6 - DAT_00a43c84 < fVar3 == (fVar6 - DAT_00a43c84 == fVar3))) ||
       (fVar6 + DAT_00a43c84 < fVar3)) goto switchD_00487317_caseD_f5;
  }
  else if ((((fVar2 < fVar7) || (fVar5 + DAT_00a43c80 < fVar2)) ||
           ((fVar6 - DAT_00a43c84 < fVar3 == (fVar6 - DAT_00a43c84 == fVar3) ||
            ((fVar6 + DAT_00a43c84 < fVar3 ||
             (fVar15 - fStack_20 < fVar4 == (fVar15 - fStack_20 == fVar4))))))) ||
          (fVar15 + fStack_20 < fVar4)) goto switchD_00487317_caseD_f5;
  switch(unaff_retaddr) {
  case 0xf2:
  case 0x104:
    break;
  case 0xf3:
  case 0x105:
    if (uVar13 != 0) goto switchD_00487317_caseD_f5;
    break;
  case 0xf4:
  case 0x106:
    if (uVar13 == 0) goto switchD_00487317_caseD_f5;
    break;
  default:
    goto switchD_00487317_caseD_f5;
  }
  uStack_28 = 1;
switchD_00487317_caseD_f5:
  FUN_004859d0(uStack_28);
  if (fVar14 != 0.0) {
    if (cVar17 == '\0') {
      iVar10 = *(int *)(in_ECX + 0x14);
      fVar15 = -100.0;
    }
    else {
      iVar10 = *(int *)(in_ECX + 0x14);
    }
    FUN_00485e00(iVar10 + in_ECX,fVar7,fVar6 - fVar9,fVar5 + fVar8,fVar6 + fVar9,fVar15);
  }
  return;
}

