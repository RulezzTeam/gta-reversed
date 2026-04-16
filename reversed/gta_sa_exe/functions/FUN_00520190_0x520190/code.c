/*
 * Decompiled function
 * Entry address: 0x520190
 * Signature: undefined FUN_00520190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0051a5d0 @ 0x51a5d0 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * TYPE: float | float
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb6fe88 | DAT_00b6fe88 | read | type:— | value:../../data/globals/DAT_00b6fe88/code.c | xrefs:../../data/globals/DAT_00b6fe88/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00520190(float *param_1,float *param_2)

{
  short *psVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  float *pfVar9;
  undefined1 uVar10;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar5 = param_2;
  iVar4 = DAT_00b7cd68;
  fStack_18 = *param_1 - *param_2;
  fStack_14 = param_1[1] - param_2[1];
  fStack_10 = param_1[2] - param_2[2];
  fVar6 = SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10) *
          *DAT_00b6fe88 * _DAT_008ccb90;
  if ((9 < DAT_008ccb80) && (DAT_00b7cd68 != 0)) {
    if (((*(byte *)(DAT_00b7cd68 + 0x36) & 7) == 2) && (*(int *)(DAT_00b7cd68 + 0x594) == 0)) {
      if (*(short *)(DAT_00b7cd68 + 0x22) != DAT_00b700f0) {
        iVar8 = FUN_00535300();
        psVar1 = *(short **)(iVar8 + 0x2c);
        _DAT_00b700ec = 100.0;
        if ((psVar1 != (short *)0x0) && (iVar8 = (int)*psVar1, 0 < iVar8)) {
          pfVar9 = (float *)(*(int *)(psVar1 + 4) + 0xc);
          do {
            if (pfVar9[-1] - *pfVar9 < _DAT_00b700ec) {
              _DAT_00b700ec = pfVar9[-1] - *pfVar9;
            }
            pfVar9 = pfVar9 + 5;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        DAT_00b700f0 = (int)*(short *)(iVar4 + 0x22);
      }
      if (*(int *)(iVar4 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
      }
      iVar8 = *(int *)(iVar4 + 0x14);
      pfVar9 = (float *)(iVar8 + 0x30);
      if (iVar8 == 0) {
        pfVar9 = (float *)(iVar4 + 4);
      }
      fVar2 = ((*param_2 - *pfVar9) * *(float *)(iVar8 + 0x20) +
              (param_2[1] - pfVar9[1]) * *(float *)(iVar8 + 0x24) +
              (param_2[2] - pfVar9[2]) * *(float *)(iVar8 + 0x28)) - _DAT_00b700ec;
      if (fVar2 < 0.2) {
        fVar2 = 0.2;
      }
      if (DAT_00b6fe88[1] < fVar2) {
        if (DAT_00b6fe88[1] < fVar6) {
          fVar6 = DAT_00b6fe88[1];
        }
        goto LAB_005203ef;
      }
    }
    else {
      pfVar9 = *(float **)((&DAT_00a9b0c8)[*(short *)(DAT_00b7cd68 + 0x22)] + 0x14);
      fStack_4 = pfVar9[5] - pfVar9[2];
      fStack_c = (pfVar9[3] - *pfVar9) * 0.5;
      fStack_8 = (pfVar9[4] - pfVar9[1]) * 0.5;
      fVar2 = fStack_4 * 0.5;
      if (fStack_8 <= fStack_c) {
        if (fStack_8 < fVar2) {
          fVar2 = fStack_8;
        }
      }
      else if (fStack_c < fVar2) {
        fVar2 = fStack_c;
      }
      if (DAT_00b6fe88[1] < fVar2) {
        if (DAT_00b6fe88[1] < fVar6) {
          fVar6 = DAT_00b6fe88[1];
        }
        goto LAB_005203ef;
      }
    }
    if (fVar2 < fVar6) {
      fVar6 = fVar2;
    }
  }
LAB_005203ef:
  param_2 = (float *)fVar6;
  if (DAT_00b6fe88[1] < (float)param_2) {
    param_2 = (float *)DAT_00b6fe88[1];
  }
  if ((float)param_2 < DAT_008cce18) {
    param_2 = (float *)DAT_008cce18;
  }
  fStack_1c = DAT_00b6fe88[2];
  if (DAT_008ccb80 < 10) {
    fStack_1c = _DAT_008cce14;
    if (DAT_008ccb80 < 4) {
      fStack_1c = _DAT_008cce10;
    }
    fStack_1c = fStack_1c /
                SQRT((*param_1 - *pfVar5) * (*param_1 - *pfVar5) +
                     (param_1[1] - pfVar5[1]) * (param_1[1] - pfVar5[1]) +
                     (param_1[2] - pfVar5[2]) * (param_1[2] - pfVar5[2]));
  }
  bVar3 = false;
  if ((((9 < DAT_008ccb80) && (DAT_00b7cd68 != 0)) && ((*(byte *)(DAT_00b7cd68 + 0x36) & 7) == 2))
     && (*(int *)(DAT_00b7cd68 + 0x590) == 9)) {
    bVar3 = true;
    fStack_1c = DAT_008cce0c;
  }
  _DAT_00b6ec6c = (float)param_2;
  cVar7 = FUN_0051a5d0(param_1,pfVar5,&fStack_c,param_2,fStack_1c,&fStack_20);
  if (cVar7 == '\0') {
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
    if (fStack_20 < DAT_00b6fe88[3] != (fStack_20 == DAT_00b6fe88[3])) {
      FUN_007ee1d0(DAT_00c1703c,DAT_00b6fe88[4]);
    }
  }
  if (_DAT_008ccb84 <= fStack_20) {
    if ((_DAT_00b700e8 & 1) == 0) {
      _DAT_00b700e8 = _DAT_00b700e8 | 1;
      _DAT_00b700dc = 0.0;
      _DAT_00b700e0 = 0.0;
      _DAT_00b700e4 = 0.0;
    }
    if (_DAT_008cce08 * _DAT_008cce08 <
        (*param_1 - _DAT_00b700dc) * (*param_1 - _DAT_00b700dc) +
        (param_1[1] - _DAT_00b700e0) * (param_1[1] - _DAT_00b700e0) +
        (param_1[2] - _DAT_00b700e4) * (param_1[2] - _DAT_00b700e4)) {
      fVar6 = (fStack_20 - _DAT_008ccb84) * DAT_00b7cb5c * DAT_00b6fe88[5];
      if (_DAT_008cce04 < fVar6) {
        fVar6 = _DAT_008cce04;
      }
      _DAT_008ccb84 = fVar6 + _DAT_008ccb84;
    }
    _DAT_00b700dc = *param_1;
    _DAT_00b700e0 = param_1[1];
    _DAT_00b700e4 = param_1[2];
  }
  else {
    _DAT_008ccb84 = fStack_20;
  }
  if (1.0 < _DAT_008ccb84) {
    _DAT_008ccb84 = 1.0;
  }
  fStack_10 = fStack_10 * _DAT_008ccb84;
  fStack_c = fStack_18 * _DAT_008ccb84 + *pfVar5;
  fStack_8 = fStack_14 * _DAT_008ccb84 + pfVar5[1];
  fStack_4 = fStack_10 + pfVar5[2];
  *param_1 = fStack_c;
  param_1[1] = fStack_8;
  param_1[2] = fStack_4;
  if ((bVar3) && (_DAT_008ccb84 < _DAT_008cce00)) {
    FUN_007ee1d0(DAT_00c1703c,DAT_008ccdfc);
  }
  return uVar10;
}

