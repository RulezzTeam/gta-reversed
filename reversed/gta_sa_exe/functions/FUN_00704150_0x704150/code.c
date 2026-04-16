/*
 * Decompiled function
 * Entry address: 0x704150
 * Signature: undefined FUN_00704150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined2 | undefined2
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc6bfc8 | DAT_00c6bfc8 | read | type:— | value:../../data/globals/DAT_00c6bfc8/code.c | xrefs:../../data/globals/DAT_00c6bfc8/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00704150(void)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iStack_18;
  
  uVar1 = *DAT_00c6bfc8;
  thunk_FUN_00409aaa();
  FUN_00700d70();
  uVar13 = 2;
  uVar12 = 9;
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  fVar15 = (float)DAT_00c17044 * 0.5;
  fVar14 = (float)DAT_00c17048 * 0.5;
  fVar17 = (float)DAT_00c17044 * 0.6666667;
  fVar16 = (float)DAT_00c17048 * 0.6666667;
  pfVar9 = (float *)FUN_0056e090(0xffffffff,uVar12,uVar13,fVar14,fVar15,fVar16,fVar17);
  uVar8 = DAT_00b7c4ce;
  uVar7 = DAT_00b7c4cc;
  uVar6 = DAT_00b7c4ca;
  if (SQRT(pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) <= 0.06) {
    _DAT_00c402e4 = _DAT_00c402e4 - DAT_00b7cb5c * 0.25;
    if (_DAT_00c402e4 < 0.0) {
      _DAT_00c402e4 = 0.0;
    }
  }
  else {
    _DAT_00c402e4 = DAT_00b7cb5c * 0.25 + _DAT_00c402e4;
    if (160.0 < _DAT_00c402e4) {
      _DAT_00c402e4 = 160.0;
    }
  }
  fVar2 = fVar14 * 0.5;
  fVar3 = fVar16 * 0.5;
  fVar4 = fVar15 * 0.5;
  iStack_18 = 0;
  fVar5 = fVar17 * 0.5;
  do {
    fVar10 = ((float10)iStack_18 * (float10)36.0 + (float10)_DAT_00c402dc) * (float10)0.017453292;
    fVar11 = (float10)fsin(fVar10);
    fVar10 = (float10)fcos(fVar10);
    FUN_00700ec0((float)((((float10)fVar4 + (float10)_DAT_00c402e4) * fVar10 + (float10)fVar15) -
                        (float10)fVar5),
                 (float)((((float10)fVar2 + (float10)_DAT_00c402e4) * fVar11 + (float10)fVar14) -
                        (float10)fVar3),fVar17,fVar16,uVar6,uVar7,uVar8,0xb,uVar1);
    iStack_18 = iStack_18 + 1;
  } while (iStack_18 < 10);
  fVar2 = fVar14 * 0.7;
  iStack_18 = 0;
  fVar4 = fVar15 * 0.7;
  do {
    fVar10 = -((float10)iStack_18 * (float10)36.0 + (float10)_DAT_00c402dc) * (float10)0.017453292;
    fVar11 = (float10)fsin(fVar10);
    fVar10 = (float10)fcos(fVar10);
    FUN_00700ec0((float)((((float10)fVar4 + (float10)_DAT_00c402e4) * fVar10 + (float10)fVar15) -
                        (float10)fVar5),
                 (float)((((float10)fVar2 + (float10)_DAT_00c402e4) * fVar11 + (float10)fVar14) -
                        (float10)fVar3),fVar17,fVar16,uVar6,uVar7,uVar8,0xb,uVar1);
    iStack_18 = iStack_18 + 1;
  } while (iStack_18 < 10);
  _DAT_00c402dc = DAT_00b7cb5c * 0.16666667 + _DAT_00c402dc;
  FUN_00700e00();
  return;
}

