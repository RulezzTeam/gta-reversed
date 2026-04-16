/*
 * Decompiled function
 * Entry address: 0x4fd290
 * Signature: undefined FUN_004fd290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_004f5080 @ 0x4f5080 | (global)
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
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fd290(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  float *pfVar12;
  int in_ECX;
  float *pfVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083c3c8;
  pvStack_c = ExceptionList;
  iStack_4 = 0;
  ExceptionList = &pvStack_c;
  cVar11 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde),0x28);
  if ((cVar11 == '\0') || (cVar11 = FUN_004d88c0(0x8a,0x13), iVar14 = iStack_4, cVar11 == '\0')) {
    pvStack_c = (void *)0xffffffff;
    FUN_0059acd0();
    ExceptionList = (void *)0x0;
    return;
  }
  iVar8 = *(int *)(iStack_4 + 0x10);
  if ((*(byte *)(iVar8 + 0x428) & 0x10) == 0) {
    iVar14 = 0;
    do {
      FUN_004f55c0(iVar14);
      iVar14 = iVar14 + 1;
    } while ((short)iVar14 < 0xc);
    goto LAB_004fd8b9;
  }
  fVar22 = *(float *)(iVar8 + 0x9c4) * 2.9411764;
  if (1.0 < fVar22) {
    fVar22 = 1.0;
  }
  else if (fVar22 < 0.0) {
    fVar22 = 0.0;
  }
  fVar15 = (float10)FUN_004d9d90(fVar22,3,&DAT_008cbe00);
  fVar22 = (float)fVar15;
  FUN_004f5080(iVar14);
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
  fVar23 = pfVar12[2];
  fVar24 = pfVar13[2];
  fVar1 = pfVar12[1];
  fVar2 = pfVar13[1];
  fVar3 = *pfVar12;
  fVar4 = *pfVar13;
  FUN_0059c910();
  pfVar13 = *(float **)(*(int *)(iVar14 + 0x10) + 0x14);
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[4];
  fVar7 = pfVar13[6];
  fStack_8c = (pfVar13[1] + *pfVar13) * 0.0 + pfVar13[2];
  if (fStack_8c < 0.0) {
    fStack_8c = fStack_8c * -1.0;
  }
  fVar23 = ((fVar3 - fVar4) * pfVar13[4] +
            (fVar23 - fVar24) * pfVar13[6] + (fVar1 - fVar2) * pfVar13[5] + 1.0) * 0.5;
  if (0 < *(short *)(iVar14 + 0x20)) {
    fStack_88 = 0.1;
  }
  if (0 < *(short *)(iVar14 + 0x22)) {
    fStack_88 = fStack_88 - 0.05;
  }
  fVar15 = (float10)FUN_004d9e50((1.0 - _DAT_008cbd98 * fVar23) * fVar22);
  fVar16 = (float10)FUN_004d9e50((fVar23 * 0.5 + 0.5) * fVar22);
  fVar17 = (float10)FUN_004d9e50(fVar22);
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
  fVar23 = SQRT((pfVar12[2] - pfVar13[2]) * (pfVar12[2] - pfVar13[2]) +
                (pfVar12[1] - pfVar13[1]) * (pfVar12[1] - pfVar13[1]) +
                (*pfVar12 - *pfVar13) * (*pfVar12 - *pfVar13));
  if (128.0 <= fVar23) {
    fVar18 = (float10)FUN_004d9e50(fVar22);
    fVar18 = fVar18 * (float10)20.0;
LAB_004fd5f1:
    fVar22 = (float)(fVar18 + (float10)8.0);
  }
  else {
    if (48.0 <= fVar23) {
      fVar18 = (float10)FUN_004d9e50((fVar23 - 48.0) * 0.0125);
      fVar19 = (float10)FUN_004d9e50(fVar22);
      fVar18 = fVar19 * (float10)20.0 + (float10)(float)(fVar18 * (float10)20.0);
      goto LAB_004fd5f1;
    }
    fVar22 = -100.0;
  }
  if (*(short *)(in_ECX + 0x7c) != 0) {
    *(undefined2 *)(in_ECX + 0xb4) = DAT_008cbdc4;
  }
  uVar21 = DAT_008cbdcc;
  uVar20 = DAT_008cbdc8;
  fVar23 = 1.0;
  if ((*(short *)(in_ECX + 0xb4) < 1) || (*(char *)(iVar8 + 0x960) != '\0')) {
    iVar14 = *(int *)(iVar14 + 0x10);
    fVar24 = DAT_008cbdd8;
    fStack_90 = DAT_008cbddc;
    if (*(float *)(iVar14 + 0x4c0) < 250.0) goto LAB_004fd6e2;
    if (*(float *)(iVar14 + 0x4c0) < 390.0) {
      fStack_90 = DAT_008cbde4;
      fVar24 = DAT_008cbde0;
      goto LAB_004fd6e2;
    }
    if (*(float *)(iVar14 + 0x4c0) < 460.0) {
      fStack_90 = DAT_008cbdec;
      fVar24 = DAT_008cbde8;
      goto LAB_004fd6e2;
    }
    fVar24 = DAT_008cbdf0;
    fStack_90 = DAT_008cbdf4;
    if (*(float *)(iVar14 + 0x4c0) < 650.0) goto LAB_004fd6e2;
LAB_004fd7ab:
    fStack_90 = 0.0;
  }
  else {
    fStack_90 = DAT_008cbdd4;
    fVar24 = DAT_008cbdd0;
LAB_004fd6e2:
    if (*(uint *)(in_ECX + 0xb8) < DAT_00b7cb84) {
      if (*(char *)(in_ECX + 0xbc) == '\0') {
        *(undefined1 *)(in_ECX + 0xbc) = 1;
        cVar11 = FUN_004d9c80(uVar21);
        uVar20 = DAT_008cbdbc;
        uVar21 = DAT_008cbdc0;
        if (cVar11 != '\0') {
          uVar20 = DAT_008cbdb4;
          uVar21 = DAT_008cbdb8;
        }
      }
      else {
        *(undefined1 *)(in_ECX + 0xbc) = 0;
        cVar11 = FUN_004d9c80(uVar20);
        uVar20 = DAT_008cbdac;
        uVar21 = DAT_008cbdb0;
        if (cVar11 != '\0') {
          uVar20 = DAT_008cbda4;
          uVar21 = DAT_008cbda8;
        }
      }
      uVar10 = DAT_00b7cb84;
      iVar14 = FUN_004d9c10(uVar20,uVar21);
      *(uint *)(in_ECX + 0xb8) = iVar14 + uVar10;
    }
    iVar14 = *(short *)(in_ECX + 0xb4) + -1;
    *(ushort *)(in_ECX + 0xb4) = (ushort)iVar14 & (iVar14 < 0) - 1;
    fVar23 = fVar24;
    if (*(char *)(in_ECX + 0xbc) == '\0') goto LAB_004fd7ab;
  }
  fVar23 = (((fVar5 + fVar6) * 0.0 + fVar7) * -1.0 * 0.15 + fStack_8c * 0.1 + fStack_88 + 1.0) *
           fVar23;
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fVar23;
  }
  if (fVar23 < *(float *)(in_ECX + 0x22c)) {
    fVar24 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (fVar24 < fVar23) goto LAB_004fd83b;
  }
  else {
    fVar24 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fVar23 < fVar24) {
LAB_004fd83b:
      fVar24 = fVar23;
    }
  }
  *(float *)(in_ECX + 0x22c) = fVar24;
  FUN_004f93c0(2,0x28,0,fStack_90 + (float)(fVar15 * (float10)20.0 + (float10)8.0),fVar24);
  FUN_004f93c0(4,0x28,1,fStack_90 + (float)(fVar16 * (float10)20.0 + (float10)8.0),fVar24);
  FUN_004f93c0(3,0x13,0x11,fStack_90 + (float)(fVar17 * (float10)20.0 + (float10)8.0),0x3f800000);
  FUN_004f93c0(1,0x13,0x10,fStack_90 + fVar22,0x3f800000);
LAB_004fd8b9:
  pvStack_c = (void *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = (void *)0x0;
  return;
}

