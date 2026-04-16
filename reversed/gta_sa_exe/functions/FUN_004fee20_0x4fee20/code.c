/*
 * Decompiled function
 * Entry address: 0x4fee20
 * Signature: undefined FUN_004fee20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004d9c50 @ 0x4d9c50 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fee20(int param_1)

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
  float10 fVar11;
  char cVar12;
  float *pfVar13;
  int in_ECX;
  float *pfVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fStack_88;
  float fStack_84;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c468;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (((*(short *)(in_ECX + 0xde) == 0xc) &&
      (ExceptionList = &pvStack_c, cVar12 = FUN_004d88c0(0xd,0x12), cVar12 == '\0')) ||
     (cVar12 = FUN_004d88c0(0x8a,0x13), cVar12 == '\0')) {
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
    ExceptionList = pvStack_c;
    return;
  }
  fStack_84 = *(float *)(*(int *)(param_1 + 0x10) + 0x84c) * 4.5454545;
  if (1.0 < fStack_84) {
    fStack_84 = 1.0;
  }
  else if (fStack_84 < 0.0) {
    fStack_84 = 0.0;
  }
  fVar16 = (float10)FUN_004d9d90(fStack_84,5,&DAT_008cbe40);
  fVar1 = (float)fVar16;
  fVar16 = (float10)FUN_004d9d90(fStack_84,5,&DAT_008cbe18);
  FUN_0059bbc0(&DAT_00b6f99c);
  pfVar14 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar14 = (float *)&DAT_00b6f02c;
  }
  iVar15 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar15 == 0) {
    pfVar13 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar13 = (float *)(iVar15 + 0x30);
  }
  fVar2 = pfVar13[2];
  fVar3 = pfVar14[2];
  fVar4 = pfVar13[1];
  fVar5 = pfVar14[1];
  fVar6 = *pfVar13;
  fVar7 = *pfVar14;
  FUN_0059c910();
  iVar15 = *(int *)(*(int *)(param_1 + 0x10) + 0x14);
  fVar8 = *(float *)(iVar15 + 0x24);
  fVar9 = *(float *)(iVar15 + 0x20);
  fVar10 = *(float *)(iVar15 + 0x28);
  fVar2 = ((fVar6 - fVar7) * *(float *)(iVar15 + 0x10) +
           (fVar2 - fVar3) * *(float *)(iVar15 + 0x18) + (fVar4 - fVar5) * *(float *)(iVar15 + 0x14)
          + 1.0) * 0.5;
  fVar17 = (float10)FUN_004d9e50((1.0 - fVar2) * fVar1);
  fVar18 = (float10)FUN_004d9e50((fVar2 * 0.5 + 0.5) * fVar1);
  fVar19 = (float10)FUN_004d9e50(fVar1);
  fVar11 = (float10)_FUN_00858ca0;
  fStack_88 = ((1.0 - ((fVar8 + fVar9) * 0.0 + fVar10)) * 0.5 * 0.2 + 1.0) * (float)fVar16;
  if (*(float *)(*(int *)(param_1 + 0x10) + 0x4c0) < 390.0) {
    fVar16 = (float10)FUN_004d9c50(DAT_008cbdfc * -1.0,DAT_008cbdfc);
    fStack_88 = (float)((fVar16 + (float10)_DAT_008cbdf8) * (float10)fStack_88);
  }
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fStack_88;
  }
  if (fStack_88 < *(float *)(in_ECX + 0x22c)) {
    fVar2 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (fVar2 < fStack_88) goto LAB_004ff111;
  }
  else {
    fVar2 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fStack_88 < fVar2) {
LAB_004ff111:
      fVar2 = fStack_88;
    }
  }
  fStack_88 = fVar2;
  *(float *)(in_ECX + 0x22c) = fStack_88;
  pfVar14 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar14 = (float *)&DAT_00b6f02c;
  }
  iVar15 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar15 == 0) {
    pfVar13 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar13 = (float *)(iVar15 + 0x30);
  }
  fVar2 = SQRT((pfVar13[2] - pfVar14[2]) * (pfVar13[2] - pfVar14[2]) +
               (pfVar13[1] - pfVar14[1]) * (pfVar13[1] - pfVar14[1]) +
               (*pfVar13 - *pfVar14) * (*pfVar13 - *pfVar14));
  if (128.0 <= fVar2) {
    fVar16 = (float10)FUN_004d9e50(fVar1);
    fVar16 = fVar16 * (float10)20.0;
LAB_004ff1e0:
    fStack_84 = (float)(fVar16 + (float10)8.0);
  }
  else {
    if (48.0 <= fVar2) {
      fVar16 = (float10)FUN_004d9e50((fVar2 - 48.0) * 0.0125);
      fVar20 = (float10)FUN_004d9e50(fVar1);
      fVar16 = fVar20 * (float10)20.0 + (float10)(float)(fVar16 * (float10)20.0);
      goto LAB_004ff1e0;
    }
    fStack_84 = -100.0;
  }
  if (DAT_00c8132c < 0.5) {
    if (*(short *)(in_ECX + 0xde) == 0xc) {
      fVar16 = (float10)FUN_004d9e50(fVar1);
      FUN_004f93c0(2,0x12,1,(float)((float10)_DAT_008cbda0 + fVar16 * (float10)20.0 + (float10)8.0),
                   fStack_88);
      fStack_84 = _DAT_008cbda0 + fStack_84;
      uVar22 = 0;
      uVar21 = 0x12;
      goto LAB_004ff2e4;
    }
    FUN_004f93c0(2,0x13,5,(float)(fVar17 * (float10)20.0 + (float10)8.0),fStack_88);
    FUN_004f93c0(4,0x13,0x12,(float)(fVar18 * (float10)20.0 + (float10)8.0),fStack_88);
    FUN_004f93c0(3,0x13,0x17,(float)(fVar19 * (float10)20.0 + fVar11),0x3f800000);
  }
  else {
    iVar15 = 0;
    do {
      if ((short)iVar15 != 1) {
        FUN_004f55c0(iVar15);
      }
      iVar15 = iVar15 + 1;
    } while ((short)iVar15 < 0xc);
    fVar16 = (float10)FUN_004d9e50(fVar1);
    fStack_84 = (float)(fVar16 * (float10)20.0 + (float10)8.0);
  }
  uVar22 = 3;
  uVar21 = 0x13;
LAB_004ff2e4:
  FUN_004f93c0(1,uVar21,uVar22,fStack_84,0x3f800000);
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

