/*
 * Decompiled function
 * Entry address: 0x488b50
 * Signature: undefined FUN_00488b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_00486110 @ 0x486110 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485e00 @ 0x485e00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00488e7b) */
/* WARNING: Removing unreachable block (ram,0x00488e83) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00488b50(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int extraout_ECX;
  bool bVar8;
  float fVar9;
  char unaff_retaddr;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  
  bVar8 = false;
  if ((param_1 == 0xa4) || ((0x1a5 < param_1 && (param_1 < 0x1ab)))) {
    uVar11 = 8;
  }
  else {
    uVar11 = 6;
  }
  FUN_00464080(uVar11);
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b74490[1]) == (char)DAT_00a43c78) {
    iVar6 = (DAT_00a43c78 >> 8) * 0x7c4 + *DAT_00b74490;
  }
  else {
    iVar6 = 0;
  }
  if (((*(uint *)(iVar6 + 0x46c) & 0x100) == 0) || (iVar1 = *(int *)(iVar6 + 0x58c), iVar1 == 0)) {
    if (*(int *)(iVar6 + 0x14) == 0) {
      pfVar7 = (float *)(iVar6 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar7 = (float *)(iVar1 + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  fVar10 = pfVar7[1];
  fVar2 = *pfVar7;
  fVar3 = pfVar7[2];
  switch(param_1) {
  case 0x1a3:
  case 0x1a4:
  case 0x1a5:
  case 0x1a8:
  case 0x1a9:
  case 0x1aa:
    cVar5 = FUN_00486110(iVar6);
    if (cVar5 == '\0') {
      uStack_20 = 0;
      bVar8 = true;
    }
  }
  fStack_28 = DAT_00a43c7c;
  fStack_24 = DAT_00a43c80;
  if (unaff_retaddr == '\0') {
    fStack_2c = DAT_00a43c88;
    fVar9 = _DAT_00a43c8c;
    fVar12 = DAT_00a43c84;
  }
  else {
    fStack_18 = DAT_00a43c84;
    fStack_1c = DAT_00a43c90;
    fStack_2c = _DAT_00a43c8c;
    fVar9 = DAT_00a43c94;
    fVar12 = DAT_00a43c88;
    if (DAT_00a43c90 < DAT_00a43c84) {
      fStack_1c = DAT_00a43c84;
      fStack_18 = DAT_00a43c90;
    }
  }
  fVar4 = fStack_2c;
  fVar13 = fVar12;
  if (fVar12 < DAT_00a43c7c) {
    fVar13 = DAT_00a43c7c;
    fStack_28 = fVar12;
  }
  if (fStack_2c < DAT_00a43c80) {
    fStack_2c = DAT_00a43c80;
    fStack_24 = fVar4;
  }
  if (bVar8) goto switchD_00488dfa_default;
  uStack_20 = 0;
  if (unaff_retaddr == '\0') {
    if ((((fVar2 < fStack_28) || (fVar2 < fVar13 == (fVar2 == fVar13))) || (fVar10 < fStack_24)) ||
       (fVar10 < fStack_2c == (fVar10 == fStack_2c))) goto switchD_00488dfa_default;
  }
  else if ((((fVar2 < fStack_28) || (fVar2 < fVar13 == (fVar2 == fVar13))) ||
           ((fVar10 < fStack_24 ||
            ((fVar10 < fStack_2c == (fVar10 == fStack_2c) || (fVar3 < fStack_18)))))) ||
          (fVar3 < fStack_1c == (fVar3 == fStack_1c))) goto switchD_00488dfa_default;
  if (param_1 < 0x1a6) {
    if (param_1 == 0x1a5) {
switchD_00488dfa_caseD_1a7:
      if ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0) goto switchD_00488dfa_default;
    }
    else if (param_1 < 0x1a3) {
      if (param_1 == 0x1a2) goto switchD_00488dfa_caseD_1a7;
      if (param_1 < 0xa3) goto switchD_00488dfa_default;
      if (0xa4 < param_1) {
        if (param_1 != 0x1a1) goto switchD_00488dfa_default;
        goto switchD_00488dfa_caseD_1a6;
      }
    }
    else if (param_1 != 0x1a3) {
      if (param_1 != 0x1a4) goto switchD_00488dfa_default;
      goto switchD_00488dfa_caseD_1a6;
    }
  }
  else {
    switch(param_1) {
    case 0x1a6:
    case 0x1a9:
switchD_00488dfa_caseD_1a6:
      if ((*(uint *)(iVar6 + 0x46c) & 0x100) != 0) goto switchD_00488dfa_default;
      break;
    case 0x1a7:
    case 0x1aa:
      goto switchD_00488dfa_caseD_1a7;
    case 0x1a8:
      break;
    default:
      goto switchD_00488dfa_default;
    }
  }
  uStack_20 = 1;
switchD_00488dfa_default:
  FUN_004859d0(uStack_20);
  if (fVar9 != 0.0) {
    if (unaff_retaddr == '\0') {
      iVar6 = *(int *)(extraout_ECX + 0x14);
      fVar10 = -100.0;
    }
    else {
      iVar6 = *(int *)(extraout_ECX + 0x14);
      fVar10 = (fStack_1c + fStack_18) * 0.5;
    }
    FUN_00485e00(iVar6 + extraout_ECX,fStack_28,fStack_24,fVar13,fStack_2c,fVar10);
  }
  return;
}

