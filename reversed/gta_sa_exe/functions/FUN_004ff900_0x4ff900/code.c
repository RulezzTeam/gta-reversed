/*
 * Decompiled function
 * Entry address: 0x4ff900
 * Signature: undefined FUN_004ff900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ff900(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  float *pfVar10;
  int in_ECX;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  int unaff_retaddr;
  float fVar16;
  float fVar17;
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c4c8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  cVar9 = FUN_004d88c0(0x8a,0x13);
  if (cVar9 == '\0') {
    pvStack_c = (void *)0xffffffff;
    FUN_0059acd0();
    ExceptionList = (void *)0x0;
    return;
  }
  switch(*(undefined2 *)(*(int *)(unaff_retaddr + 0x10) + 0x22)) {
  case 0x207:
    fVar16 = DAT_008cbe68;
    uStack_90 = DAT_00b6b9f4;
    fStack_8c = DAT_008cbe6c;
    uStack_88 = DAT_008cbe78;
    break;
  case 0x208:
    fStack_8c = DAT_008cbe80;
    uStack_90 = DAT_00b6b9f8;
    uStack_88 = DAT_008cbe8c;
    fVar16 = DAT_008cbe7c;
    break;
  default:
    goto switchD_004ff999_caseD_209;
  case 0x241:
    fStack_8c = DAT_008cbe94;
    uStack_90 = DAT_008cbe98;
    uStack_88 = DAT_008cbea4;
    fVar16 = DAT_008cbe90;
    break;
  case 0x250:
    fVar16 = DAT_008cbea8;
    uStack_90 = DAT_00b6b9fc;
    fStack_8c = DAT_008cbeac;
    uStack_88 = DAT_008cbeb8;
  }
  if ((char)uStack_4 == '\0') {
switchD_004ff999_caseD_209:
    iVar12 = 0;
    do {
      FUN_004f55c0(iVar12);
      iVar12 = iVar12 + 1;
    } while ((short)iVar12 < 0xc);
    goto LAB_004ffd29;
  }
  FUN_0059bbc0(&DAT_00b6f99c);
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
  fVar1 = pfVar10[2];
  fVar17 = pfVar11[2];
  fVar2 = pfVar10[1];
  fVar3 = pfVar11[1];
  fVar4 = *pfVar10;
  fVar5 = *pfVar11;
  FUN_0059c910();
  pfVar11 = *(float **)(*(int *)(unaff_retaddr + 0x10) + 0x14);
  fVar6 = pfVar11[5];
  fVar7 = pfVar11[4];
  fVar8 = pfVar11[6];
  fStack_80 = (pfVar11[1] + *pfVar11) * 0.0 + pfVar11[2];
  if (fStack_80 < 0.0) {
    fStack_80 = fStack_80 * -1.0;
  }
  fVar1 = ((fVar4 - fVar5) * pfVar11[4] +
           (fVar1 - fVar17) * pfVar11[6] + (fVar2 - fVar3) * pfVar11[5] + 1.0) * 0.5;
  if (0.0 < param_2) {
    fStack_84 = 0.1;
  }
  if (0.0 < param_3) {
    fStack_84 = fStack_84 - 0.05;
  }
  fVar13 = (float10)FUN_004d9e50((1.0 - _DAT_008cbd98 * fVar1) * param_1);
  fVar14 = (float10)FUN_004d9e50((fVar1 * 0.5 + 0.5) * param_1);
  if (param_2 <= 0.0) {
    *(float *)(in_ECX + 0x230) = *(float *)(in_ECX + 0x230) - 1.0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x230) = uStack_90;
  }
  fVar15 = (float10)FUN_004d9e50(param_1);
  fVar1 = *(float *)(in_ECX + 0x230);
  param_5 = (((fVar6 + fVar7) * 0.0 + fVar8) * -1.0 * 0.15 + fStack_80 * 0.1 + fStack_84 + 1.0) *
            param_5;
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = param_5;
  }
  if (param_5 < *(float *)(in_ECX + 0x22c)) {
    fVar17 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (fVar17 < param_5) goto LAB_004ffcbd;
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (param_5 < fVar17) {
LAB_004ffcbd:
      fVar17 = param_5;
    }
  }
  *(float *)(in_ECX + 0x22c) = fVar17;
  FUN_004f93c0(2,0x13,10,(float)(fVar13 * (float10)20.0 + (float10)fVar16),fVar17);
  FUN_004f93c0(4,0x13,0xb,(float)(fVar14 * (float10)20.0 + (float10)fStack_8c),fVar17);
  FUN_004f93c0(5,0x13,0x1a,(float)(fVar15 * (float10)20.0 + (float10)fVar1) + param_4,0x3f800000);
  FUN_004f93c0(7,0x13,0xe,uStack_88,0x3f800000);
LAB_004ffd29:
  pvStack_c = (void *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = (void *)0x0;
  return;
}

