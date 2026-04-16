/*
 * Decompiled function
 * Entry address: 0x4fa7c0
 * Signature: undefined FUN_004fa7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004f5080 @ 0x4f5080 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fa7c0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  char cVar7;
  short sVar8;
  undefined2 uVar9;
  int in_ECX;
  float unaff_ESI;
  int iVar10;
  float10 fVar11;
  float fVar12;
  float fStack_4;
  
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar8 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar8;
    if (sVar8 == -1) {
      return;
    }
  }
  cVar7 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar7 == '\0') {
    sVar8 = *(short *)(in_ECX + 0xe0) + -7;
    if (((-1 < sVar8) && (sVar8 < 10)) && ((&DAT_00b6b9a0)[sVar8 * 2] == *(short *)(in_ECX + 0xdc)))
    {
      return;
    }
    uVar9 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(undefined2 *)(in_ECX + 0xe0) = uVar9;
    *(undefined1 *)(in_ECX + 0xa9) = 0;
    return;
  }
  if (*(char *)(in_ECX + 0xa8) != '\0') {
    iVar10 = 0;
    do {
      FUN_004f55c0(iVar10);
      iVar10 = iVar10 + 1;
    } while ((short)iVar10 < 0xc);
    return;
  }
  fVar6 = *(float *)(*(int *)((int)fStack_4 + 0x10) + 0x9c4) * 2.9411764;
  if ((DAT_00b6b990 == 0) || (*(char *)(in_ECX + 0xa5) == '\0')) {
    *(undefined2 *)((int)fStack_4 + 0x20) = 0;
    *(undefined2 *)((int)fStack_4 + 0x22) = 0;
  }
  else {
    FUN_004f5080(fStack_4);
  }
  if (0 < *(short *)((int)fStack_4 + 0x20)) {
    unaff_ESI = 0.1;
  }
  if (0 < *(short *)((int)fStack_4 + 0x22)) {
    unaff_ESI = -0.05;
  }
  pfVar4 = *(float **)(*(int *)((int)fStack_4 + 0x10) + 0x14);
  fVar1 = pfVar4[5];
  fVar2 = pfVar4[4];
  fVar3 = pfVar4[6];
  fVar12 = (pfVar4[1] + *pfVar4) * 0.0 + pfVar4[2];
  if (fVar12 < 0.0) {
    fVar12 = fVar12 * -1.0;
  }
  if (fVar6 <= 1.0) {
    fStack_4 = fVar6;
    if (0.2 <= fVar6) goto LAB_004fa962;
    fVar6 = 0.0;
  }
  else {
    fStack_4 = 1.0;
LAB_004fa962:
    fVar6 = (fStack_4 - 0.2) * 1.25;
  }
  if (fVar6 <= 0.2) {
    fVar6 = 0.2;
  }
  fVar11 = (float10)FUN_004d9e50(fVar6);
  fVar5 = (float10)_DAT_00b6ba04;
  fStack_4 = ((fVar1 + fVar2) * 0.0 + fVar3) * -1.0 * 0.15 + fVar12 * 0.1 + unaff_ESI + 1.0;
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fStack_4;
  }
  if (fStack_4 < *(float *)(in_ECX + 0x22c)) {
    fVar6 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (fVar6 < fStack_4) goto LAB_004faa49;
  }
  else {
    fVar6 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fStack_4 < fVar6) goto LAB_004faa49;
  }
  fStack_4 = fVar6;
LAB_004faa49:
  *(float *)(in_ECX + 0x22c) = fStack_4;
  FUN_004f93c0(2,*(undefined2 *)(in_ECX + 0xe0),0,(float)(fVar11 * (float10)20.0 + fVar5),fStack_4);
  return;
}

