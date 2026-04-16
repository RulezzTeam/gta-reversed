/*
 * Decompiled function
 * Entry address: 0x488ec0
 * Signature: undefined FUN_00488ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_004861f0 @ 0x4861f0 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485e00 @ 0x485e00 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00489122) */
/* WARNING: Removing unreachable block (ram,0x0048912a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00488ec0(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  int extraout_ECX;
  byte bVar7;
  char unaff_retaddr;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  bVar3 = false;
  if ((param_1 == 0xb1) || (param_1 == 0x1ac)) {
    uVar9 = 8;
  }
  else {
    uVar9 = 6;
  }
  FUN_00464080(uVar9);
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b74494[1]) == (char)DAT_00a43c78) {
    iVar5 = (DAT_00a43c78 >> 8) * 0xa18 + *DAT_00b74494;
  }
  else {
    iVar5 = 0;
  }
  if (((0x1aa < param_1) && (param_1 < 0x1ad)) &&
     (cVar4 = FUN_004861f0(iVar5), iVar5 = extraout_ECX, cVar4 == '\0')) {
    uStack_14 = 0;
    bVar3 = true;
  }
  fStack_20 = DAT_00a43c80;
  fStack_24 = DAT_00a43c7c;
  if (unaff_retaddr == '\0') {
    fStack_28 = DAT_00a43c84;
    fVar8 = _DAT_00a43c8c;
    fVar10 = DAT_00a43c88;
  }
  else {
    fStack_18 = DAT_00a43c84;
    fStack_28 = DAT_00a43c88;
    fStack_1c = DAT_00a43c90;
    fVar8 = DAT_00a43c94;
    fVar10 = _DAT_00a43c8c;
    if (DAT_00a43c90 < DAT_00a43c84) {
      fStack_1c = DAT_00a43c84;
      fStack_18 = DAT_00a43c90;
    }
  }
  fVar11 = fStack_28;
  if (fStack_28 < DAT_00a43c7c) {
    fStack_28 = DAT_00a43c7c;
    fStack_24 = fVar11;
  }
  fVar11 = fVar10;
  if (fVar10 < DAT_00a43c80) {
    fVar11 = DAT_00a43c80;
    fStack_20 = fVar10;
  }
  if (!bVar3) {
    if (*(int *)(iVar5 + 0x14) == 0) {
      pfVar6 = (float *)(iVar5 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
    }
    fVar10 = *pfVar6;
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    uStack_14 = 0;
    if (unaff_retaddr == '\0') {
      if (((fVar10 < fStack_24) || (fVar10 < fStack_28 == (fVar10 == fStack_28))) ||
         (fVar1 < fStack_20)) goto LAB_004890b8;
      bVar7 = fVar1 < fVar11 | (byte)((ushort)((ushort)(fVar1 == fVar11) << 0xe) >> 8);
    }
    else {
      if (((fVar10 < fStack_24) || (fVar10 < fStack_28 == (fVar10 == fStack_28))) ||
         ((fVar1 < fStack_20 || ((fVar1 < fVar11 == (fVar1 == fVar11) || (fVar2 < fStack_18))))))
      goto LAB_004890b8;
      bVar7 = fVar2 < fStack_1c | (byte)((ushort)((ushort)(fVar2 == fStack_1c) << 0xe) >> 8);
    }
    if ((POPCOUNT(bVar7) & 1U) != 0) {
      uStack_14 = 1;
    }
  }
LAB_004890b8:
  FUN_004859d0(uStack_14);
  if (fVar8 != 0.0) {
    if (unaff_retaddr == '\0') {
      iVar5 = *(int *)(in_ECX + 0x14);
      fVar8 = -100.0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0x14);
      fVar8 = (fStack_1c + fStack_18) * 0.5;
    }
    FUN_00485e00(iVar5 + in_ECX,fStack_24,fStack_20,fStack_28,fVar11,fVar8);
  }
  return;
}

