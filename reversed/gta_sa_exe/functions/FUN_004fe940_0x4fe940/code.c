/*
 * Decompiled function
 * Entry address: 0x4fe940
 * Signature: undefined FUN_004fe940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004d9c50 @ 0x4d9c50 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fe940(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  char cVar12;
  float *pfVar13;
  int in_ECX;
  float *pfVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083c448;
  pvStack_c = ExceptionList;
  iStack_4 = 0;
  ExceptionList = &pvStack_c;
  cVar12 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde),0x28);
  if ((cVar12 == '\0') || (cVar12 = FUN_004d88c0(0x8a,0x13), iVar10 = iStack_4, cVar12 == '\0')) {
    pvStack_c = (void *)0xffffffff;
    FUN_0059acd0();
    ExceptionList = (void *)0x0;
    return;
  }
  fVar21 = *(float *)(*(int *)(iStack_4 + 0x10) + 0x84c) * 4.5454545;
  if (1.0 < fVar21) {
    fVar21 = 1.0;
  }
  else if (fVar21 < 0.0) {
    fVar21 = 0.0;
  }
  fVar15 = (float10)FUN_004d9d90(fVar21,5,&DAT_008cbe40);
  fVar22 = (float)fVar15;
  fVar15 = (float10)FUN_004d9d90(fVar21,5,&DAT_008cbe18);
  FUN_0059bbc0(&DAT_00b6f99c);
  pfVar14 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar14 = (float *)&DAT_00b6f02c;
  }
  iVar9 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar9 == 0) {
    pfVar13 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar13 = (float *)(iVar9 + 0x30);
  }
  fVar20 = pfVar13[2];
  fVar1 = pfVar14[2];
  fVar2 = pfVar13[1];
  fVar3 = pfVar14[1];
  fVar4 = *pfVar13;
  fVar5 = *pfVar14;
  FUN_0059c910();
  iVar9 = *(int *)(*(int *)(iVar10 + 0x10) + 0x14);
  fVar6 = *(float *)(iVar9 + 0x24);
  fVar7 = *(float *)(iVar9 + 0x20);
  fVar8 = *(float *)(iVar9 + 0x28);
  fVar20 = ((fVar4 - fVar5) * *(float *)(iVar9 + 0x10) +
            (fVar20 - fVar1) * *(float *)(iVar9 + 0x18) + (fVar2 - fVar3) * *(float *)(iVar9 + 0x14)
           + 1.0) * 0.5;
  if (1.0 < fVar21) {
    fVar21 = 1.0;
  }
  fVar16 = (float10)FUN_004d9e50((1.0 - _DAT_008cbd98 * fVar20) * fVar22);
  fVar17 = (float10)FUN_004d9e50((fVar20 * 0.5 + 0.5) * fVar22);
  fVar18 = (float10)FUN_004d9e50(fVar22);
  fVar11 = (float10)_FUN_00858ca0;
  fVar20 = ((1.0 - ((fVar6 + fVar7) * 0.0 + fVar8)) * 0.5 * 0.2 + 1.0) * (float)fVar15;
  if (*(float *)(*(int *)(iVar10 + 0x10) + 0x4c0) < 390.0) {
    fVar15 = (float10)FUN_004d9c50(DAT_008cbdfc * -1.0,DAT_008cbdfc);
    fVar20 = (float)((fVar15 + (float10)_DAT_008cbdf8) * (float10)fVar20);
  }
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fVar20;
  }
  if (fVar20 < *(float *)(in_ECX + 0x22c)) {
    if (0.63 <= fVar21) {
      fVar21 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
      if (fVar21 < fVar20) goto LAB_004fecb4;
    }
    else {
      fVar1 = *(float *)(in_ECX + 0x22c) - 0.03;
      fVar21 = fVar20;
      if (fVar20 <= fVar1) goto LAB_004fec46;
    }
  }
  else if (0.63 <= fVar21) {
    fVar21 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fVar20 < fVar21) {
LAB_004fecb4:
      fVar21 = fVar20;
    }
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x22c) + 0.03;
    if (fVar20 < fVar1) {
      fVar1 = fVar20;
    }
LAB_004fec46:
    fVar21 = fVar1;
  }
  *(float *)(in_ECX + 0x22c) = fVar21;
  pfVar14 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar14 = (float *)&DAT_00b6f02c;
  }
  iVar10 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar10 == 0) {
    pfVar13 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar13 = (float *)(iVar10 + 0x30);
  }
  fVar20 = SQRT((pfVar13[2] - pfVar14[2]) * (pfVar13[2] - pfVar14[2]) +
                (pfVar13[1] - pfVar14[1]) * (pfVar13[1] - pfVar14[1]) +
                (*pfVar13 - *pfVar14) * (*pfVar13 - *pfVar14));
  if (128.0 <= fVar20) {
    fVar15 = (float10)FUN_004d9e50(fVar22);
    fVar15 = fVar15 * (float10)20.0;
  }
  else {
    if (fVar20 < 48.0) {
      fVar22 = -100.0;
      goto LAB_004fed8d;
    }
    fVar15 = (float10)FUN_004d9e50((fVar20 - 48.0) * 0.0125);
    fVar19 = (float10)FUN_004d9e50(fVar22);
    fVar15 = fVar19 * (float10)20.0 + (float10)(float)(fVar15 * (float10)20.0);
  }
  fVar22 = (float)(fVar15 + (float10)8.0);
LAB_004fed8d:
  FUN_004f93c0(2,0x28,0,(float)(fVar16 * (float10)20.0 + (float10)8.0),fVar21);
  FUN_004f93c0(4,0x28,1,(float)(fVar17 * (float10)20.0 + (float10)8.0),fVar21);
  FUN_004f93c0(3,0x28,3,(float)(fVar18 * (float10)20.0 + fVar11),0x3f800000);
  FUN_004f93c0(1,0x13,3,fVar22,0x3f800000);
  pvStack_c = (void *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = (void *)0x0;
  return;
}

