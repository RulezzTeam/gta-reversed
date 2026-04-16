/*
 * Decompiled function
 * Entry address: 0x488780
 * Signature: undefined FUN_00488780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00739de0 @ 0x739de0 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485ef0 @ 0x485ef0 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x00488b0b) */
/* WARNING: Removing unreachable block (ram,0x00488b13) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00488780(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int in_ECX;
  float fVar9;
  char cVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  char unaff_retaddr;
  float fVar14;
  undefined4 uVar15;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  cVar10 = '\0';
  if (param_1 == 0x72e) {
    uVar15 = 8;
  }
  else {
    uVar15 = 6;
  }
  FUN_00464080(uVar15);
  fVar7 = DAT_00a43c7c;
  fVar6 = DAT_00a43c78;
  if (unaff_retaddr == '\0') {
    fStack_54 = DAT_00a43c80;
    fStack_58 = DAT_00a43c84;
    fVar9 = DAT_00a43c88;
    fVar14 = _DAT_00a43c8c;
  }
  else {
    fStack_4c = DAT_00a43c80;
    fStack_50 = _DAT_00a43c8c;
    fStack_54 = DAT_00a43c84;
    fStack_58 = DAT_00a43c88;
    fVar9 = DAT_00a43c90;
    fVar14 = DAT_00a43c94;
    if (_DAT_00a43c8c < DAT_00a43c80) {
      fStack_50 = DAT_00a43c80;
      fStack_4c = _DAT_00a43c8c;
    }
  }
  fVar12 = (float10)FUN_0053cbe0(DAT_00a43c78,DAT_00a43c7c,fStack_54,fStack_58);
  fVar12 = fVar12 + (float10)1.5707964;
  if (fVar12 < (float10)0.0) {
    do {
      fVar12 = fVar12 + (float10)6.2831855;
    } while (fVar12 < (float10)0.0);
  }
  if ((float10)6.2831855 < fVar12) {
    do {
      fVar12 = fVar12 - (float10)6.2831855;
    } while ((float10)6.2831855 < fVar12);
  }
  iVar11 = 0;
  fVar13 = (float10)fsin(fVar12);
  fVar12 = (float10)fcos(fVar12);
  fVar1 = (float)(fVar13 * (float10)fVar9 + (float10)fVar6);
  fVar2 = (float)-(fVar12 * (float10)fVar9) + fVar7;
  fStack_28 = fStack_54 - fVar6;
  fStack_24 = fStack_58 - fVar7;
  fStack_20 = fVar1 - fVar6;
  fStack_1c = fVar2 - fVar7;
  fVar3 = SQRT(fStack_28 * fStack_28 + fStack_24 * fStack_24);
  fVar4 = SQRT(fStack_20 * fStack_20 + fStack_1c * fStack_1c);
  do {
    if (cVar10 != '\0') break;
    cVar8 = FUN_00739de0(iVar11,&fStack_10);
    if (cVar8 != '\0') {
      fVar5 = fStack_28 * fStack_28 + fStack_24 * fStack_24;
      if (fVar5 < 0.0 == (fVar5 == 0.0)) {
        fStack_28 = fStack_28 * (1.0 / SQRT(fVar5));
        fStack_24 = fStack_24 * (1.0 / SQRT(fVar5));
      }
      else {
        fStack_28 = 1.0;
      }
      fVar5 = (fStack_10 - fVar6) * fStack_28 + (fStack_c - fVar7) * fStack_24;
      if ((0.0 <= fVar5) && (fVar5 < fVar3 != (fVar5 == fVar3))) {
        fVar5 = fStack_20 * fStack_20 + fStack_1c * fStack_1c;
        if (fVar5 < 0.0 == (fVar5 == 0.0)) {
          fStack_20 = fStack_20 * (1.0 / SQRT(fVar5));
          fStack_1c = fStack_1c * (1.0 / SQRT(fVar5));
        }
        else {
          fStack_20 = 1.0;
        }
        fVar5 = (fStack_10 - fVar6) * fStack_20 + (fStack_c - fVar7) * fStack_1c;
        if (((0.0 <= fVar5) && (fVar5 < fVar4 != (fVar5 == fVar4))) &&
           ((unaff_retaddr == '\0' ||
            ((fStack_4c <= fStack_8 && (fStack_8 < fStack_50 != (fStack_8 == fStack_50))))))) {
          cVar10 = '\x01';
        }
      }
    }
    iVar11 = iVar11 + 1;
  } while ((ushort)iVar11 < 100);
  FUN_004859d0(cVar10);
  if (fVar14 != 0.0) {
    if (unaff_retaddr == '\0') {
      fVar14 = -100.0;
    }
    else {
      fVar14 = (fStack_50 + fStack_4c) * 0.5;
    }
    FUN_00485ef0(*(int *)(in_ECX + 0x14) + in_ECX,fVar6,fVar7,fStack_54,fStack_58,
                 (float)((float10)fStack_54 + fVar13 * (float10)fVar9),
                 (float)(-(fVar12 * (float10)fVar9) + (float10)fStack_58),fVar1,fVar2,fVar14);
  }
  return;
}

