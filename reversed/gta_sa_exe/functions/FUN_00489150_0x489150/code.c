/*
 * Decompiled function
 * Entry address: 0x489150
 * Signature: undefined FUN_00489150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485e00 @ 0x485e00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00489389) */
/* WARNING: Removing unreachable block (ram,0x00489391) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00489150(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  char cVar5;
  byte bVar6;
  char unaff_retaddr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0x4ea) {
    FUN_00464080(8);
    cVar5 = unaff_retaddr;
  }
  else {
    FUN_00464080(6);
    cVar5 = '\0';
  }
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b7449c[1]) == (char)DAT_00a43c78) {
    iVar3 = (DAT_00a43c78 >> 8) * 0x19c + *DAT_00b7449c;
  }
  else {
    iVar3 = 0;
  }
  fStack_24 = DAT_00a43c7c;
  fStack_20 = DAT_00a43c80;
  if (cVar5 == '\0') {
    fStack_28 = DAT_00a43c84;
    fVar7 = _DAT_00a43c8c;
    fVar8 = DAT_00a43c88;
  }
  else {
    fStack_18 = DAT_00a43c84;
    fStack_28 = DAT_00a43c88;
    fStack_1c = DAT_00a43c90;
    fVar7 = DAT_00a43c94;
    fVar8 = _DAT_00a43c8c;
    if (DAT_00a43c90 < DAT_00a43c84) {
      fStack_1c = DAT_00a43c84;
      fStack_18 = DAT_00a43c90;
    }
  }
  fVar9 = fStack_28;
  if (fStack_28 < DAT_00a43c7c) {
    fStack_28 = DAT_00a43c7c;
    fStack_24 = fVar9;
  }
  fVar9 = fVar8;
  if (fVar8 < DAT_00a43c80) {
    fVar9 = DAT_00a43c80;
    fStack_20 = fVar8;
  }
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar4 = (float *)(iVar3 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  fVar8 = *pfVar4;
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  uStack_14 = 0;
  if (cVar5 == '\0') {
    if (((fVar8 < fStack_24) || (fVar8 < fStack_28 == (fVar8 == fStack_28))) || (fVar1 < fStack_20))
    goto LAB_0048931f;
    bVar6 = fVar1 < fVar9 | (byte)((ushort)((ushort)(fVar1 == fVar9) << 0xe) >> 8);
  }
  else {
    if (((fVar8 < fStack_24) || (fVar8 < fStack_28 == (fVar8 == fStack_28))) ||
       ((fVar1 < fStack_20 || ((fVar1 < fVar9 == (fVar1 == fVar9) || (fVar2 < fStack_18))))))
    goto LAB_0048931f;
    bVar6 = fVar2 < fStack_1c | (byte)((ushort)((ushort)(fVar2 == fStack_1c) << 0xe) >> 8);
  }
  if ((POPCOUNT(bVar6) & 1U) != 0) {
    uStack_14 = 1;
  }
LAB_0048931f:
  FUN_004859d0(uStack_14);
  if (fVar7 != 0.0) {
    if (unaff_retaddr == '\0') {
      iVar3 = *(int *)(in_ECX + 0x14);
      fVar7 = -100.0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 0x14);
      fVar7 = (fStack_1c + fStack_18) * 0.5;
    }
    FUN_00485e00(iVar3 + in_ECX,fStack_24,fStack_20,fStack_28,fVar9,fVar7);
  }
  return;
}

