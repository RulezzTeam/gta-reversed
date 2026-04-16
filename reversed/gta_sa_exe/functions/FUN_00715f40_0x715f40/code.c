/*
 * Decompiled function
 * Entry address: 0x715f40
 * Signature: undefined FUN_00715f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00715f40(float *param_1)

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
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar13 = _rand();
  fVar4 = (float)iVar13 * 3.051851e-05 * 4.0 + 1.0;
  fVar5 = fVar4 * 20.0;
  fVar6 = fVar4 * 100.0;
  if (param_1 == (float *)0x0) {
    fVar12 = _DAT_00c6aa58 * 0.25;
    if (DAT_00b6f03c == 0) {
      pfVar15 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar15 = (float *)(DAT_00b6f03c + 0x30);
    }
    fVar1 = *pfVar15;
    fVar2 = pfVar15[1];
    fVar3 = pfVar15[2];
    iVar13 = 0;
    fVar8 = -_DAT_00c6aa58;
    fVar9 = _DAT_00c6aa58 - fVar8;
    fVar10 = -_DAT_00c6aa58;
    fVar11 = _DAT_00c6aa58 - fVar10;
    fVar7 = -fVar12;
    pfVar15 = (float *)&DAT_00c6b48c;
    do {
      (&DAT_00c6aab0)[iVar13] = 1;
      (&DAT_00c6ab64)[iVar13] = 1;
      _rand();
      iVar16 = FUN_00821b40();
      (&DAT_00c6bcf8)[iVar13] = 0x24 - iVar16;
      iVar16 = _rand();
      pfVar15[-1] = (float)iVar16 * 3.051851e-05 * (fVar6 - fVar5) + fVar5;
      iVar16 = _rand();
      *pfVar15 = (float)iVar16 * 3.051851e-05 * (fVar6 - fVar5) + fVar5;
      iVar16 = _rand();
      pfVar15[1] = (float)iVar16 * 3.051851e-05 * (fVar4 * 40.0 - fVar5) + fVar5;
      iVar16 = _rand();
      pfVar15[-0x21d] = (float)iVar16 * 3.051851e-05 * fVar9 + fVar8 + fVar1;
      iVar16 = _rand();
      pfVar15[-0x21c] = (float)iVar16 * 3.051851e-05 * fVar11 + fVar10 + fVar2;
      iVar16 = _rand();
      iVar13 = iVar13 + 1;
      pfVar15[-0x21b] = (float)iVar16 * 3.051851e-05 * (fVar12 - fVar7) + fVar7 + fVar3;
      pfVar15 = pfVar15 + 3;
    } while (iVar13 < 0xb4);
  }
  else {
    fStack_c = *param_1;
    fStack_8 = param_1[1];
    fStack_4 = param_1[2];
    iVar13 = FUN_00821b40();
    iVar16 = 0;
    while (iVar17 = 0, 0 < DAT_00c6aa5c) {
      while ((&DAT_00c6aab0)[iVar17] != '\0') {
        iVar17 = iVar17 + 1;
        if (DAT_00c6aa5c <= iVar17) {
          return 0xffffffff;
        }
      }
      if (iVar17 == -1) {
        return 0xffffffff;
      }
      (&DAT_00c6aab0)[iVar17] = 1;
      (&DAT_00c6ab64)[iVar17] = 1;
      _rand();
      iVar14 = FUN_00821b40();
      (&DAT_00c6bcf8)[iVar17] = 0x24 - iVar14;
      iVar14 = _rand();
      (&DAT_00c6b488)[iVar17 * 3] = (fVar6 - fVar5) * (float)iVar14 * 3.051851e-05 + fVar5;
      iVar14 = _rand();
      (&DAT_00c6b48c)[iVar17 * 3] = (fVar6 - fVar5) * (float)iVar14 * 3.051851e-05 + fVar5;
      iVar14 = _rand();
      iVar18 = -iVar13;
      (&DAT_00c6b490)[iVar17 * 3] = (fVar4 * 40.0 - fVar5) * (float)iVar14 * 3.051851e-05 + fVar5;
      _rand();
      iVar14 = FUN_00821b40();
      (&DAT_00c6ac18)[iVar17 * 3] = (float)(iVar14 + iVar18) + fStack_c;
      _rand();
      iVar14 = FUN_00821b40();
      (&DAT_00c6ac1c)[iVar17 * 3] = (float)(iVar14 + iVar18) + fStack_8;
      _rand();
      iVar14 = FUN_00821b40();
      fStack_c = (float)(&DAT_00c6ac18)[iVar17 * 3];
      fStack_8 = (float)(&DAT_00c6ac1c)[iVar17 * 3];
      iVar16 = iVar16 + 1;
      fStack_4 = (float)(iVar14 + iVar18) + fStack_4;
      (&DAT_00c6ac20)[iVar17 * 3] = fStack_4;
      if (4 < iVar16) {
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}

