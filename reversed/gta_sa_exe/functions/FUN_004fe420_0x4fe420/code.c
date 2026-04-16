/*
 * Decompiled function
 * Entry address: 0x4fe420
 * Signature: undefined FUN_004fe420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_004f5080 @ 0x4f5080 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004d9c50 @ 0x4d9c50 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fe420(void)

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
  int iVar11;
  int iVar12;
  float10 fVar13;
  char cVar14;
  float *pfVar15;
  int in_ECX;
  float *pfVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float fStack_94;
  float fVar22;
  float fStack_8c;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083c428;
  pvStack_c = ExceptionList;
  fStack_94 = 5.60519e-44;
  iStack_4 = 0;
  ExceptionList = &pvStack_c;
  cVar14 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde));
  if ((cVar14 == '\0') || (cVar14 = FUN_004d88c0(0x8a,0x13), iVar12 = iStack_4, cVar14 == '\0')) {
    pvStack_c = (void *)0xffffffff;
    FUN_0059acd0();
    ExceptionList = (void *)0x0;
    return;
  }
  fVar22 = *(float *)(*(int *)(iStack_4 + 0x10) + 0x84c) * 4.5454545;
  if (1.0 < fVar22) {
    fVar22 = 1.0;
  }
  else if (fVar22 < 0.0) {
    fVar22 = 0.0;
  }
  fVar17 = (float10)FUN_004d9d90(fVar22,5,&DAT_008cbe40);
  fVar1 = (float)fVar17;
  fVar17 = (float10)FUN_004d9d90(fVar22,5,&DAT_008cbe18);
  FUN_004f5080(iVar12);
  FUN_0059bbc0(&DAT_00b6f99c);
  pfVar16 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar16 = (float *)&DAT_00b6f02c;
  }
  iVar11 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar11 == 0) {
    pfVar15 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar15 = (float *)(iVar11 + 0x30);
  }
  fVar2 = pfVar15[2];
  fVar3 = pfVar16[2];
  fVar4 = pfVar15[1];
  fVar5 = pfVar16[1];
  fVar6 = *pfVar15;
  fVar7 = *pfVar16;
  FUN_0059c910();
  iVar11 = *(int *)(*(int *)(iVar12 + 0x10) + 0x14);
  fVar8 = *(float *)(iVar11 + 0x24);
  fVar9 = *(float *)(iVar11 + 0x20);
  fVar10 = *(float *)(iVar11 + 0x28);
  fVar2 = ((fVar6 - fVar7) * *(float *)(iVar11 + 0x10) +
           (fVar2 - fVar3) * *(float *)(iVar11 + 0x18) + (fVar4 - fVar5) * *(float *)(iVar11 + 0x14)
          + 1.0) * 0.5;
  if (1.0 < fVar22) {
    fVar22 = 1.0;
  }
  if (0 < *(short *)(iVar12 + 0x20)) {
    fStack_94 = 0.1;
  }
  if (0 < *(short *)(iVar12 + 0x22)) {
    fStack_94 = fStack_94 - 0.05;
  }
  fVar18 = (float10)FUN_004d9e50((1.0 - _DAT_008cbd98 * fVar2) * fVar1);
  fVar19 = (float10)FUN_004d9e50((fVar2 * 0.5 + 0.5) * fVar1);
  fVar20 = (float10)FUN_004d9e50(fVar1);
  fVar13 = (float10)_FUN_00858ca0;
  fStack_94 = (fStack_94 + 1.0) * ((1.0 - ((fVar8 + fVar9) * 0.0 + fVar10)) * 0.5 * 0.2 + 1.0) *
              (float)fVar17;
  if (*(float *)(*(int *)(iVar12 + 0x10) + 0x4c0) < 390.0) {
    fVar17 = (float10)FUN_004d9c50(DAT_008cbdfc * -1.0,DAT_008cbdfc);
    fStack_94 = (float)((fVar17 + (float10)_DAT_008cbdf8) * (float10)fStack_94);
  }
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fStack_94;
  }
  if (fStack_94 < *(float *)(in_ECX + 0x22c)) {
    if (0.63 <= fVar22) {
      fVar22 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
      if (fVar22 < fStack_94) goto LAB_004fe7da;
    }
    else {
      fVar2 = *(float *)(in_ECX + 0x22c) - 0.03;
      fVar22 = fStack_94;
      if (fStack_94 <= fVar2) goto LAB_004fe76c;
    }
  }
  else if (0.63 <= fVar22) {
    fVar22 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fStack_94 < fVar22) {
LAB_004fe7da:
      fVar22 = fStack_94;
    }
  }
  else {
    fVar2 = *(float *)(in_ECX + 0x22c) + 0.03;
    if (fStack_94 < fVar2) {
      fVar2 = fStack_94;
    }
LAB_004fe76c:
    fVar22 = fVar2;
  }
  fStack_94 = fVar22;
  *(float *)(in_ECX + 0x22c) = fStack_94;
  pfVar16 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar16 = (float *)&DAT_00b6f02c;
  }
  iVar12 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar12 == 0) {
    pfVar15 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar15 = (float *)(iVar12 + 0x30);
  }
  fVar22 = SQRT((pfVar15[2] - pfVar16[2]) * (pfVar15[2] - pfVar16[2]) +
                (pfVar15[1] - pfVar16[1]) * (pfVar15[1] - pfVar16[1]) +
                (*pfVar15 - *pfVar16) * (*pfVar15 - *pfVar16));
  if (128.0 <= fVar22) {
    fVar17 = (float10)FUN_004d9e50(fVar1);
    fVar17 = fVar17 * (float10)20.0;
  }
  else {
    if (fVar22 < 48.0) {
      fStack_8c = -100.0;
      goto LAB_004fe8b3;
    }
    fVar17 = (float10)FUN_004d9e50((fVar22 - 48.0) * 0.0125);
    fVar21 = (float10)FUN_004d9e50(fVar1);
    fVar17 = fVar21 * (float10)20.0 + (float10)(float)(fVar17 * (float10)20.0);
  }
  fStack_8c = (float)(fVar17 + (float10)8.0);
LAB_004fe8b3:
  FUN_004f93c0(2,0x28,0,(float)(fVar18 * (float10)20.0 + (float10)8.0),fStack_94);
  FUN_004f93c0(4,0x28,1,(float)(fVar19 * (float10)20.0 + (float10)8.0),fStack_94);
  FUN_004f93c0(3,0x28,3,(float)(fVar20 * (float10)20.0 + fVar13),0x3f800000);
  FUN_004f93c0(1,0x13,3,fStack_8c,0x3f800000);
  pvStack_c = (void *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = (void *)0x0;
  return;
}

