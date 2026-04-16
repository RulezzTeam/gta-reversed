/*
 * Decompiled function
 * Entry address: 0x487d10
 * Signature: undefined FUN_00487d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485e00 @ 0x485e00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00487f24) */
/* WARNING: Removing unreachable block (ram,0x00487f28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487d10(int param_1)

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
  bool bVar11;
  float fVar12;
  undefined4 uVar13;
  float fStack_28;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  
  bVar11 = param_1 == 0x4e6;
  if (bVar11) {
    uVar13 = 8;
  }
  else {
    uVar13 = 6;
  }
  FUN_00464080(uVar13);
  fVar7 = DAT_00a43c80;
  fVar6 = DAT_00a43c7c;
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b7449c[1]) == (char)DAT_00a43c78) {
    iVar8 = (DAT_00a43c78 >> 8) * 0x19c + *DAT_00b7449c;
  }
  else {
    iVar8 = 0;
  }
  if (bVar11) {
    fStack_18 = DAT_00a43c84;
    fStack_28 = DAT_00a43c88;
    fStack_14 = DAT_00a43c90;
    fVar10 = DAT_00a43c94;
    fVar12 = _DAT_00a43c8c;
  }
  else {
    fStack_28 = DAT_00a43c84;
    fVar10 = _DAT_00a43c8c;
    fVar12 = DAT_00a43c88;
  }
  if (*(int *)(iVar8 + 0x14) == 0) {
    pfVar9 = (float *)(iVar8 + 4);
  }
  else {
    pfVar9 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
  }
  fVar5 = DAT_00a43c7c - fStack_28;
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[2];
  uStack_1c = 0;
  if (bVar11) {
    if (((fVar1 < fVar5) || (fStack_28 + DAT_00a43c7c < fVar1)) ||
       ((DAT_00a43c80 - fVar12 < fVar2 == (DAT_00a43c80 - fVar12 == fVar2) ||
        ((fVar12 + DAT_00a43c80 < fVar2 ||
         (fStack_18 - fStack_14 < fVar3 == (fStack_18 - fStack_14 == fVar3))))))) goto LAB_00487e9d;
    bVar4 = fStack_14 + fStack_18 < fVar3;
  }
  else {
    if (((fVar1 < fVar5) || (fStack_28 + DAT_00a43c7c < fVar1)) ||
       (DAT_00a43c80 - fVar12 < fVar2 == (DAT_00a43c80 - fVar12 == fVar2))) goto LAB_00487e9d;
    bVar4 = fVar12 + DAT_00a43c80 < fVar2;
  }
  if (!bVar4) {
    uStack_1c = 1;
  }
LAB_00487e9d:
  FUN_004859d0(uStack_1c);
  if (fVar10 != 0.0) {
    if (bVar11) {
      iVar8 = *(int *)(in_ECX + 0x14);
    }
    else {
      iVar8 = *(int *)(in_ECX + 0x14);
      fStack_18 = -100.0;
    }
    FUN_00485e00(iVar8 + in_ECX,fVar5,fVar7 - fVar12,fStack_28 + fVar6,fVar12 + fVar7,fStack_18);
  }
  return;
}

