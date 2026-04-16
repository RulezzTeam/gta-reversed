/*
 * Decompiled function
 * Entry address: 0x4fdfd0
 * Signature: undefined FUN_004fdfd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_004fdfd0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  char cVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  float *pfVar10;
  int in_ECX;
  float *pfVar11;
  int iVar12;
  bool bVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fStack_60;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c408;
  pvStack_c = ExceptionList;
  uVar5 = (uint)ExceptionList >> 0x10;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(short *)(in_ECX + 0xdc) == -1) {
LAB_004fe09d:
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
    ExceptionList = pvStack_c;
    return;
  }
  ExceptionList = &pvStack_c;
  if (*(short *)(in_ECX + 0xe0) == -1) {
    ExceptionList = &pvStack_c;
    sVar7 = FUN_004f4d10(CONCAT22((short)uVar5,*(short *)(in_ECX + 0xdc)));
    *(short *)(in_ECX + 0xe0) = sVar7;
    if (sVar7 == -1) goto LAB_004fe09d;
  }
  cVar6 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar6 == '\0') {
    sVar7 = *(short *)(in_ECX + 0xe0) + -7;
    if (((sVar7 < 0) || (9 < sVar7)) || ((&DAT_00b6b9a0)[sVar7 * 2] != *(short *)(in_ECX + 0xdc))) {
      uVar8 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
      *(undefined2 *)(in_ECX + 0xe0) = uVar8;
      *(undefined1 *)(in_ECX + 0xa9) = 0;
    }
    goto LAB_004fe09d;
  }
  cVar6 = FUN_004d88c0(0x8a,0x13);
  if (cVar6 == '\0') goto LAB_004fe09d;
  iVar12 = *(int *)((int)param_1 + 0x10);
  bVar13 = -1 < *(char *)(iVar12 + 0x424);
  if (((*(byte *)(iVar12 + 0x428) & 0x10) == 0) && (!bVar13)) {
    iVar12 = 0;
    do {
      FUN_004f55c0(iVar12);
      iVar12 = iVar12 + 1;
    } while ((short)iVar12 < 0xc);
    goto LAB_004fe3f3;
  }
  sVar9 = FUN_00821b40();
  sVar7 = FUN_00821b40();
  if (sVar7 < sVar9) {
    sVar7 = sVar9;
  }
  fVar1 = (float)(int)sVar7 * 0.003921569;
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  else if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  if (bVar13) {
    fStack_60 = fVar1 * 0.3 + 0.7;
  }
  else {
    fStack_60 = *(float *)(iVar12 + 0x9c4) * 2.9411764;
  }
  if (1.0 < fStack_60) {
    fStack_60 = 1.0;
  }
  else if (fStack_60 < 0.0) {
    fStack_60 = 0.0;
  }
  fVar14 = (float10)FUN_004d9d90(fStack_60,3,&DAT_008cbe00);
  fVar1 = (float)fVar14;
  pfVar11 = *(float **)(*(int *)((int)param_1 + 0x10) + 0x14);
  fVar2 = pfVar11[5];
  fVar3 = pfVar11[4];
  fVar4 = pfVar11[6];
  param_1 = (pfVar11[1] + *pfVar11) * 0.0 + pfVar11[2];
  if (param_1 < 0.0) {
    param_1 = param_1 * -1.0;
  }
  fVar14 = (float10)FUN_004d9e50(fVar1);
  fVar2 = ((fVar2 + fVar3) * 0.0 + fVar4) * -1.0 * 0.15 + param_1 * 0.1 + 1.0;
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fVar2;
  }
  if (fVar2 < *(float *)(in_ECX + 0x22c)) {
    param_1 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (param_1 < fVar2) goto LAB_004fe2dc;
  }
  else {
    param_1 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fVar2 < param_1) {
LAB_004fe2dc:
      param_1 = fVar2;
    }
  }
  *(float *)(in_ECX + 0x22c) = param_1;
  pfVar11 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar11 = (float *)&DAT_00b6f02c;
  }
  iVar12 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar12 == 0) {
    pfVar10 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar10 = (float *)(iVar12 + 0x30);
  }
  fVar2 = SQRT((pfVar10[2] - pfVar11[2]) * (pfVar10[2] - pfVar11[2]) +
               (pfVar10[1] - pfVar11[1]) * (pfVar10[1] - pfVar11[1]) +
               (*pfVar10 - *pfVar11) * (*pfVar10 - *pfVar11));
  if (128.0 <= fVar2) {
    fVar15 = (float10)FUN_004d9e50(fVar1);
    fVar15 = fVar15 * (float10)20.0;
LAB_004fe3ab:
    fStack_60 = (float)(fVar15 + (float10)8.0);
  }
  else {
    if (48.0 <= fVar2) {
      fVar15 = (float10)FUN_004d9e50((fVar2 - 48.0) * 0.0125);
      fVar16 = (float10)FUN_004d9e50(fVar1);
      fVar15 = fVar16 * (float10)20.0 + (float10)(float)(fVar15 * (float10)20.0);
      goto LAB_004fe3ab;
    }
    fStack_60 = -100.0;
  }
  FUN_004f93c0(2,*(undefined2 *)(in_ECX + 0xe0),1,(float)(fVar14 * (float10)20.0 + (float10)8.0),
               param_1);
  FUN_004f93c0(1,*(undefined2 *)(in_ECX + 0xe0),0,fStack_60,0x3f800000);
LAB_004fe3f3:
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

