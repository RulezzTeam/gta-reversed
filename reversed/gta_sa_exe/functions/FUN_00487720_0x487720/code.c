/*
 * Decompiled function
 * Entry address: 0x487720
 * Signature: undefined FUN_00487720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485e00 @ 0x485e00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

/* WARNING: Removing unreachable block (ram,0x004879c3) */
/* WARNING: Removing unreachable block (ram,0x004879cb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487720(int param_1)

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
  int iVar11;
  int in_ECX;
  float *pfVar12;
  undefined4 unaff_EBX;
  float fVar13;
  uint uVar14;
  undefined4 unaff_retaddr;
  float fVar15;
  undefined4 uVar16;
  char cVar17;
  undefined4 uStack_28;
  float fStack_20;
  
  if ((param_1 < 0x474) || (0x476 < param_1)) {
    uVar16 = 5;
  }
  else {
    uVar16 = 6;
  }
  FUN_00464080(uVar16);
  fVar9 = DAT_00a43c84;
  fVar8 = DAT_00a43c80;
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b74490[1]) == (char)DAT_00a43c78) {
    iVar10 = (DAT_00a43c78 >> 8) * 0x7c4 + *DAT_00b74490;
  }
  else {
    iVar10 = 0;
  }
  if (*(char *)((DAT_00a43c7c >> 8) + DAT_00b7449c[1]) == (char)DAT_00a43c7c) {
    iVar11 = (DAT_00a43c7c >> 8) * 0x19c + *DAT_00b7449c;
  }
  else {
    iVar11 = 0;
  }
  uVar14 = *(uint *)(iVar10 + 0x46c) >> 8 & 1;
  if ((uVar14 == 0) || (iVar1 = *(int *)(iVar10 + 0x58c), iVar1 == 0)) {
    if (*(int *)(iVar10 + 0x14) == 0) {
      pfVar12 = (float *)(iVar10 + 4);
    }
    else {
      pfVar12 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar12 = (float *)(iVar1 + 4);
  }
  else {
    pfVar12 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  fVar2 = *pfVar12;
  fVar3 = pfVar12[1];
  fVar4 = pfVar12[2];
  if (*(int *)(iVar11 + 0x14) == 0) {
    pfVar12 = (float *)(iVar11 + 4);
  }
  else {
    pfVar12 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
  }
  fVar5 = *pfVar12;
  fVar6 = pfVar12[1];
  fVar15 = pfVar12[2];
  cVar17 = (char)((uint)unaff_EBX >> 0x18);
  fVar13 = DAT_00a43c88;
  if (cVar17 != '\0') {
    fStack_20 = DAT_00a43c88;
    fVar13 = _DAT_00a43c8c;
  }
  fVar7 = fVar5 - DAT_00a43c80;
  uStack_28 = 0;
  if (cVar17 == '\0') {
    if ((((fVar2 < fVar7) || (fVar5 + DAT_00a43c80 < fVar2)) ||
        (fVar6 - DAT_00a43c84 < fVar3 == (fVar6 - DAT_00a43c84 == fVar3))) ||
       (fVar6 + DAT_00a43c84 < fVar3)) goto switchD_00487925_default;
  }
  else if ((((fVar2 < fVar7) || (fVar5 + DAT_00a43c80 < fVar2)) ||
           ((fVar6 - DAT_00a43c84 < fVar3 == (fVar6 - DAT_00a43c84 == fVar3) ||
            ((fVar6 + DAT_00a43c84 < fVar3 ||
             (fVar15 - fStack_20 < fVar4 == (fVar15 - fStack_20 == fVar4))))))) ||
          (fVar15 + fStack_20 < fVar4)) goto switchD_00487925_default;
  switch(unaff_retaddr) {
  case 0x471:
  case 0x474:
    break;
  case 0x472:
  case 0x475:
    if (uVar14 != 0) goto switchD_00487925_default;
    break;
  case 0x473:
  case 0x476:
    if (uVar14 == 0) goto switchD_00487925_default;
    break;
  default:
    goto switchD_00487925_default;
  }
  uStack_28 = 1;
switchD_00487925_default:
  FUN_004859d0(uStack_28);
  if (fVar13 != 0.0) {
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

