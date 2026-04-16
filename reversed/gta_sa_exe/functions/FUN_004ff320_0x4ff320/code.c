/*
 * Decompiled function
 * Entry address: 0x4ff320
 * Signature: undefined FUN_004ff320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004f5080 @ 0x4f5080 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 */

void FUN_004ff320(void)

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
  char cVar11;
  float *pfVar12;
  int in_ECX;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fStack_8c;
  float fStack_88;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083c488;
  pvStack_c = ExceptionList;
  iStack_4 = 0;
  ExceptionList = &pvStack_c;
  cVar11 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde),0x28);
  if ((cVar11 == '\0') || (cVar11 = FUN_004d88c0(0x8a,0x13), iVar10 = iStack_4, cVar11 == '\0')) {
    pvStack_c = (void *)0xffffffff;
    FUN_0059acd0();
    ExceptionList = (void *)0x0;
    return;
  }
  fVar19 = *(float *)(*(int *)(iStack_4 + 0x10) + 0x5a4) * 4.5454545;
  FUN_004f5080(iStack_4);
  FUN_0059bbc0(&DAT_00b6f99c);
  pfVar13 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar13 = (float *)&DAT_00b6f02c;
  }
  iVar9 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar9 == 0) {
    pfVar12 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar12 = (float *)(iVar9 + 0x30);
  }
  fVar1 = pfVar12[2];
  fVar21 = pfVar13[2];
  fVar2 = pfVar12[1];
  fVar3 = pfVar13[1];
  fVar4 = *pfVar12;
  fVar5 = *pfVar13;
  FUN_0059c910();
  pfVar13 = *(float **)(*(int *)(iVar10 + 0x10) + 0x14);
  fVar6 = pfVar13[5];
  fVar7 = pfVar13[4];
  fVar8 = pfVar13[6];
  fVar20 = (pfVar13[1] + *pfVar13) * 0.0 + pfVar13[2];
  if (fVar20 < 0.0) {
    fVar20 = fVar20 * -1.0;
  }
  fVar1 = ((fVar4 - fVar5) * pfVar13[4] +
           (fVar1 - fVar21) * pfVar13[6] + (fVar2 - fVar3) * pfVar13[5] + 1.0) * 0.5;
  if (fVar19 <= 1.0) {
    if (0.2 <= fVar19) goto LAB_004ff4cb;
    fVar21 = 0.0;
  }
  else {
    fVar19 = 1.0;
LAB_004ff4cb:
    fVar21 = (fVar19 - 0.2) * 1.25;
  }
  if (fVar19 <= 0.2) {
    fVar19 = 0.2;
  }
  if (fVar21 <= 0.2) {
    fVar21 = 0.2;
  }
  if (0 < *(short *)(iVar10 + 0x20)) {
    fStack_8c = 0.1;
  }
  if (0 < *(short *)(iVar10 + 0x22)) {
    fStack_8c = fStack_8c - 0.05;
  }
  fVar14 = (float10)FUN_004d9e50((1.0 - fVar1) * fVar21);
  fVar15 = (float10)FUN_004d9e50((fVar1 * 0.5 + 0.5) * fVar21);
  fVar16 = (float10)FUN_004d9e50(fVar21);
  fVar1 = ((fVar6 + fVar7) * 0.0 + fVar8) * -1.0 * 0.15 + fVar20 * 0.1 + fStack_8c + 1.0;
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fVar1;
  }
  if (fVar1 < *(float *)(in_ECX + 0x22c)) {
    fVar21 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (fVar21 < fVar1) goto LAB_004ff657;
  }
  else {
    fVar21 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fVar1 < fVar21) {
LAB_004ff657:
      fVar21 = fVar1;
    }
  }
  *(float *)(in_ECX + 0x22c) = fVar21;
  pfVar13 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar13 = (float *)&DAT_00b6f02c;
  }
  iVar10 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar10 == 0) {
    pfVar12 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar12 = (float *)(iVar10 + 0x30);
  }
  fVar1 = SQRT((pfVar12[2] - pfVar13[2]) * (pfVar12[2] - pfVar13[2]) +
               (pfVar12[1] - pfVar13[1]) * (pfVar12[1] - pfVar13[1]) +
               (*pfVar12 - *pfVar13) * (*pfVar12 - *pfVar13));
  if (128.0 <= fVar1) {
    fVar17 = (float10)FUN_004d9e50(fVar19);
    fVar17 = fVar17 * (float10)20.0;
  }
  else {
    if (fVar1 < 48.0) {
      fStack_88 = -100.0;
      goto LAB_004ff738;
    }
    fVar17 = (float10)FUN_004d9e50((fVar1 - 48.0) * 0.0125);
    fVar18 = (float10)FUN_004d9e50(fVar19);
    fVar17 = fVar18 * (float10)20.0 + (float10)(float)(fVar17 * (float10)20.0);
  }
  fStack_88 = (float)(fVar17 + (float10)8.0);
LAB_004ff738:
  FUN_004f93c0(2,0x28,0,(float)(fVar14 * (float10)20.0 + (float10)8.0),fVar21);
  FUN_004f93c0(4,0x28,1,(float)(fVar15 * (float10)20.0 + (float10)8.0),fVar21);
  FUN_004f93c0(3,0x13,0x11,(float)(fVar16 * (float10)20.0 + (float10)8.0),0x3f800000);
  FUN_004f93c0(1,0x13,0x10,fStack_88,0x3f800000);
  pvStack_c = (void *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = (void *)0x0;
  return;
}

