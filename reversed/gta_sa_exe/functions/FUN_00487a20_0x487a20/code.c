/*
 * Decompiled function
 * Entry address: 0x487a20
 * Signature: undefined FUN_00487a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485e00 @ 0x485e00 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00487cbd) */
/* WARNING: Removing unreachable block (ram,0x00487cc5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487a20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  float fVar10;
  char unaff_retaddr;
  undefined4 uVar11;
  float fVar12;
  float fStack_28;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  
  bVar4 = false;
  if ((param_1 < 0x1af) || (0x1b0 < param_1)) {
    uVar11 = 6;
  }
  else {
    uVar11 = 8;
  }
  FUN_00464080(uVar11);
  fVar7 = DAT_00a43c80;
  fVar6 = DAT_00a43c7c;
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b74494[1]) == (char)DAT_00a43c78) {
    iVar8 = (DAT_00a43c78 >> 8) * 0xa18 + *DAT_00b74494;
  }
  else {
    iVar8 = 0;
  }
  if ((param_1 == 0x1ae) || (param_1 == 0x1b0)) {
    fVar10 = *(float *)(iVar8 + 0xd4);
    fVar12 = _DAT_00b7cb54;
    if (DAT_00b7cb5c < _DAT_00b7cb54) {
      fVar12 = DAT_00b7cb5c;
    }
    fVar12 = fVar12 * 0.01;
    if ((NAN(fVar10) || NAN(fVar12)) || fVar10 < fVar12 == (fVar10 == fVar12)) {
      uStack_1c = 0;
      bVar4 = true;
    }
  }
  if (unaff_retaddr == '\0') {
    fStack_28 = DAT_00a43c84;
    fVar10 = _DAT_00a43c8c;
    fVar12 = DAT_00a43c88;
  }
  else {
    fStack_18 = DAT_00a43c84;
    fStack_28 = DAT_00a43c88;
    fStack_14 = DAT_00a43c90;
    fVar10 = DAT_00a43c94;
    fVar12 = _DAT_00a43c8c;
  }
  if (!bVar4) {
    if (*(int *)(iVar8 + 0x14) == 0) {
      pfVar9 = (float *)(iVar8 + 4);
    }
    else {
      pfVar9 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
    }
    fVar1 = *pfVar9;
    fVar5 = DAT_00a43c7c - fStack_28;
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    uStack_1c = 0;
    if (unaff_retaddr == '\0') {
      if (((fVar5 < fVar1 == (fVar5 == fVar1)) || (fStack_28 + DAT_00a43c7c < fVar1)) ||
         (DAT_00a43c80 - fVar12 < fVar2 == (DAT_00a43c80 - fVar12 == fVar2))) goto LAB_00487c19;
      bVar4 = fVar12 + DAT_00a43c80 < fVar2;
    }
    else {
      if (((fVar5 < fVar1 == (fVar5 == fVar1)) || (fStack_28 + DAT_00a43c7c < fVar1)) ||
         ((DAT_00a43c80 - fVar12 < fVar2 == (DAT_00a43c80 - fVar12 == fVar2) ||
          ((fVar12 + DAT_00a43c80 < fVar2 ||
           (fStack_18 - fStack_14 < fVar3 == (fStack_18 - fStack_14 == fVar3)))))))
      goto LAB_00487c19;
      bVar4 = fStack_14 + fStack_18 < fVar3;
    }
    if (!bVar4) {
      uStack_1c = 1;
    }
  }
LAB_00487c19:
  FUN_004859d0(uStack_1c);
  if (fVar10 != 0.0) {
    if (unaff_retaddr == '\0') {
      iVar8 = *(int *)(in_ECX + 0x14);
      fStack_18 = -100.0;
    }
    else {
      iVar8 = *(int *)(in_ECX + 0x14);
    }
    FUN_00485e00(iVar8 + in_ECX,fVar6 - fStack_28,fVar7 - fVar12,fStack_28 + fVar6,fVar12 + fVar7,
                 fStack_18);
  }
  return;
}

