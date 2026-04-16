/*
 * Decompiled function
 * Entry address: 0x486d80
 * Signature: undefined FUN_00486d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_00486110 @ 0x486110 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485e00 @ 0x485e00 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00487060) */
/* WARNING: Removing unreachable block (ram,0x00487068) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00486d80(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  int extraout_ECX;
  bool bVar11;
  float fVar12;
  char unaff_retaddr;
  undefined4 uVar13;
  float fVar14;
  float fStack_2c;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  
  bVar11 = false;
  if ((param_1 < 0xfe) || (0x103 < param_1)) {
    uVar13 = 6;
  }
  else {
    uVar13 = 8;
  }
  FUN_00464080(uVar13);
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b74490[1]) == (char)DAT_00a43c78) {
    iVar9 = (DAT_00a43c78 >> 8) * 0x7c4 + *DAT_00b74490;
  }
  else {
    iVar9 = 0;
  }
  if (((*(uint *)(iVar9 + 0x46c) & 0x100) == 0) || (iVar1 = *(int *)(iVar9 + 0x58c), iVar1 == 0)) {
    if (*(int *)(iVar9 + 0x14) == 0) {
      pfVar10 = (float *)(iVar9 + 4);
    }
    else {
      pfVar10 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar10 = (float *)(iVar1 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  fVar2 = pfVar10[1];
  fVar3 = *pfVar10;
  fVar4 = pfVar10[2];
  switch(param_1) {
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0x101:
  case 0x102:
  case 0x103:
    cVar8 = FUN_00486110(iVar9);
    if (cVar8 == '\0') {
      uStack_20 = 0;
      bVar11 = true;
    }
  }
  fVar7 = DAT_00a43c80;
  fVar6 = DAT_00a43c7c;
  if (unaff_retaddr == '\0') {
    fStack_2c = DAT_00a43c84;
    fVar12 = _DAT_00a43c8c;
    fVar14 = DAT_00a43c88;
  }
  else {
    fStack_1c = DAT_00a43c84;
    fStack_2c = DAT_00a43c88;
    fStack_18 = DAT_00a43c90;
    fVar12 = DAT_00a43c94;
    fVar14 = _DAT_00a43c8c;
  }
  if (!bVar11) {
    fVar5 = DAT_00a43c7c - fStack_2c;
    uStack_20 = 0;
    if (unaff_retaddr == '\0') {
      if ((((fVar5 < fVar3 == (fVar5 == fVar3)) || (fStack_2c + DAT_00a43c7c < fVar3)) ||
          (DAT_00a43c80 - fVar14 < fVar2 == (DAT_00a43c80 - fVar14 == fVar2))) ||
         (fVar14 + DAT_00a43c80 < fVar2)) goto switchD_00486f95_caseD_f2;
    }
    else if ((((fVar5 < fVar3 == (fVar5 == fVar3)) || (fStack_2c + DAT_00a43c7c < fVar3)) ||
             ((DAT_00a43c80 - fVar14 < fVar2 == (DAT_00a43c80 - fVar14 == fVar2) ||
              ((fVar14 + DAT_00a43c80 < fVar2 ||
               (fStack_1c - fStack_18 < fVar4 == (fStack_1c - fStack_18 == fVar4))))))) ||
            (fStack_18 + fStack_1c < fVar4)) goto switchD_00486f95_caseD_f2;
    switch(param_1) {
    case 0xec:
    case 0xef:
    case 0xfe:
    case 0x101:
      break;
    case 0xed:
    case 0xf0:
    case 0xff:
    case 0x102:
      if ((*(uint *)(iVar9 + 0x46c) & 0x100) != 0) goto switchD_00486f95_caseD_f2;
      break;
    case 0xee:
    case 0xf1:
    case 0x100:
    case 0x103:
      if ((*(uint *)(iVar9 + 0x46c) & 0x100) == 0) goto switchD_00486f95_caseD_f2;
      break;
    default:
      goto switchD_00486f95_caseD_f2;
    }
    uStack_20 = 1;
  }
switchD_00486f95_caseD_f2:
  FUN_004859d0(uStack_20);
  if (fVar12 != 0.0) {
    if (unaff_retaddr == '\0') {
      iVar9 = *(int *)(extraout_ECX + 0x14);
      fStack_1c = -100.0;
    }
    else {
      iVar9 = *(int *)(extraout_ECX + 0x14);
    }
    FUN_00485e00(iVar9 + extraout_ECX,fVar6 - fStack_2c,fVar7 - fVar14,fStack_2c + fVar6,
                 fVar14 + fVar7,fStack_1c);
  }
  return;
}

