/*
 * Decompiled function
 * Entry address: 0x4fd8f0
 * Signature: undefined FUN_004fd8f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fd8f0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  short sVar11;
  short sVar12;
  float *pfVar13;
  int in_ECX;
  float *pfVar14;
  int iVar15;
  bool bVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083c3e8;
  pvStack_c = ExceptionList;
  iStack_4 = 0;
  ExceptionList = &pvStack_c;
  cVar10 = FUN_004d88c0(0x8a,0x13);
  if ((cVar10 == '\0') ||
     (cVar10 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde),0x28), cVar10 == '\0')) {
    pvStack_c = (void *)0xffffffff;
    FUN_0059acd0();
    ExceptionList = (void *)0x0;
    return;
  }
  iVar15 = *(int *)(iStack_4 + 0x10);
  bVar16 = -1 < *(char *)(iVar15 + 0x424);
  if (((*(byte *)(iVar15 + 0x428) & 0x10) == 0) && (!bVar16)) {
    iVar15 = 0;
    do {
      FUN_004f55c0(iVar15);
      iVar15 = iVar15 + 1;
    } while ((short)iVar15 < 0xc);
    goto LAB_004fdf95;
  }
  sVar11 = FUN_00821b40();
  *(short *)(iStack_4 + 0x20) = sVar11;
  sVar12 = FUN_00821b40();
  *(short *)(iStack_4 + 0x22) = sVar12;
  if (sVar12 < sVar11) {
    sVar12 = sVar11;
  }
  fVar24 = (float)(int)sVar12 * 0.003921569;
  if (1.0 < fVar24) {
    fVar24 = 1.0;
  }
  else if (fVar24 < 0.0) {
    fVar24 = 0.0;
  }
  if (bVar16) {
    fVar24 = fVar24 * 0.3 + 0.7;
  }
  else {
    fVar24 = *(float *)(iVar15 + 0x9c4) * 2.9411764;
  }
  if (1.0 < fVar24) {
    fVar24 = 1.0;
  }
  else if (fVar24 < 0.0) {
    fVar24 = 0.0;
  }
  fVar17 = (float10)FUN_004d9d90(fVar24,3,&DAT_008cbe00);
  fVar24 = (float)fVar17;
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
  fVar25 = pfVar13[2];
  fVar26 = pfVar14[2];
  fVar1 = pfVar13[1];
  fVar2 = pfVar14[1];
  fVar3 = *pfVar13;
  fVar4 = *pfVar14;
  FUN_0059c910();
  iVar15 = iStack_4;
  pfVar14 = *(float **)(*(int *)(iStack_4 + 0x10) + 0x14);
  fVar5 = pfVar14[5];
  fVar6 = pfVar14[4];
  fVar7 = pfVar14[6];
  fStack_8c = (pfVar14[1] + *pfVar14) * 0.0 + pfVar14[2];
  if (fStack_8c < 0.0) {
    fStack_8c = fStack_8c * -1.0;
  }
  fVar25 = ((fVar3 - fVar4) * pfVar14[4] +
            (fVar25 - fVar26) * pfVar14[6] + (fVar1 - fVar2) * pfVar14[5] + 1.0) * 0.5;
  if (0 < *(short *)(iStack_4 + 0x20)) {
    fStack_88 = 0.1;
  }
  if (0 < *(short *)(iStack_4 + 0x22)) {
    fStack_88 = fStack_88 - 0.05;
  }
  fVar17 = (float10)FUN_004d9e50((1.0 - _DAT_008cbd98 * fVar25) * fVar24);
  fVar18 = (float10)FUN_004d9e50((fVar25 * 0.5 + 0.5) * fVar24);
  fVar19 = (float10)FUN_004d9e50(fVar24);
  pfVar14 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar14 = (float *)&DAT_00b6f02c;
  }
  iVar8 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  if (iVar8 == 0) {
    pfVar13 = (float *)(*(int *)(in_ECX + 4) + 4);
  }
  else {
    pfVar13 = (float *)(iVar8 + 0x30);
  }
  fVar25 = SQRT((pfVar13[2] - pfVar14[2]) * (pfVar13[2] - pfVar14[2]) +
                (pfVar13[1] - pfVar14[1]) * (pfVar13[1] - pfVar14[1]) +
                (*pfVar13 - *pfVar14) * (*pfVar13 - *pfVar14));
  if (128.0 <= fVar25) {
    fVar20 = (float10)FUN_004d9e50(fVar24);
    fVar20 = fVar20 * (float10)20.0;
LAB_004fdcf9:
    fStack_90 = (float)(fVar20 + (float10)8.0);
  }
  else {
    if (48.0 <= fVar25) {
      fVar20 = (float10)FUN_004d9e50((fVar25 - 48.0) * 0.0125);
      fVar21 = (float10)FUN_004d9e50(fVar24);
      fVar20 = fVar21 * (float10)20.0 + (float10)(float)(fVar20 * (float10)20.0);
      goto LAB_004fdcf9;
    }
    fStack_90 = -100.0;
  }
  if (*(short *)(in_ECX + 0x7c) != 0) {
    *(undefined2 *)(in_ECX + 0xb4) = DAT_008cbdc4;
  }
  uVar23 = DAT_008cbdcc;
  uVar22 = DAT_008cbdc8;
  iVar15 = *(int *)(iVar15 + 0x10);
  fVar24 = 1.0;
  fVar25 = DAT_008cbddc;
  fVar26 = DAT_008cbdd8;
  if ((((*(float *)(iVar15 + 0x4c0) < 250.0) ||
       (fVar25 = DAT_008cbde4, fVar26 = DAT_008cbde0, *(float *)(iVar15 + 0x4c0) < 390.0)) ||
      (fVar25 = DAT_008cbdec, fVar26 = DAT_008cbde8, *(float *)(iVar15 + 0x4c0) < 460.0)) ||
     (fVar25 = DAT_008cbdf4, fVar26 = DAT_008cbdf0, *(float *)(iVar15 + 0x4c0) < 650.0)) {
    if (*(uint *)(in_ECX + 0xb8) < DAT_00b7cb84) {
      if (*(char *)(in_ECX + 0xbc) == '\0') {
        *(undefined1 *)(in_ECX + 0xbc) = 1;
        cVar10 = FUN_004d9c80(uVar23);
        uVar22 = DAT_008cbdbc;
        uVar23 = DAT_008cbdc0;
        if (cVar10 != '\0') {
          uVar22 = DAT_008cbdb4;
          uVar23 = DAT_008cbdb8;
        }
      }
      else {
        *(undefined1 *)(in_ECX + 0xbc) = 0;
        cVar10 = FUN_004d9c80(uVar22);
        uVar22 = DAT_008cbdac;
        uVar23 = DAT_008cbdb0;
        if (cVar10 != '\0') {
          uVar22 = DAT_008cbda4;
          uVar23 = DAT_008cbda8;
        }
      }
      uVar9 = DAT_00b7cb84;
      iVar15 = FUN_004d9c10(uVar22,uVar23);
      *(uint *)(in_ECX + 0xb8) = iVar15 + uVar9;
    }
    iVar15 = *(short *)(in_ECX + 0xb4) + -1;
    *(ushort *)(in_ECX + 0xb4) = (ushort)iVar15 & (iVar15 < 0) - 1;
    fVar24 = fVar26;
    if (*(char *)(in_ECX + 0xbc) == '\0') goto LAB_004fde87;
  }
  else {
LAB_004fde87:
    fVar25 = 0.0;
  }
  fVar24 = (((fVar5 + fVar6) * 0.0 + fVar7) * -1.0 * 0.15 + fStack_8c * 0.1 + fStack_88 + 1.0) *
           fVar24;
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fVar24;
  }
  if (fVar24 < *(float *)(in_ECX + 0x22c)) {
    fVar26 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (fVar26 < fVar24) goto LAB_004fdf17;
  }
  else {
    fVar26 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fVar24 < fVar26) {
LAB_004fdf17:
      fVar26 = fVar24;
    }
  }
  *(float *)(in_ECX + 0x22c) = fVar26;
  FUN_004f93c0(2,0x28,0,fVar25 + (float)(fVar17 * (float10)20.0 + (float10)8.0),fVar26);
  FUN_004f93c0(4,0x28,1,fVar25 + (float)(fVar18 * (float10)20.0 + (float10)8.0),fVar26);
  FUN_004f93c0(3,0x13,0x11,fVar25 + (float)(fVar19 * (float10)20.0 + (float10)8.0),0x3f800000);
  FUN_004f93c0(1,0x13,0x10,fVar25 + fStack_90,0x3f800000);
LAB_004fdf95:
  pvStack_c = (void *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = (void *)0x0;
  return;
}

