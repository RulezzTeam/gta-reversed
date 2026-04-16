/*
 * Decompiled function
 * Entry address: 0x55bc50
 * Signature: undefined FUN_0055bc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049cda0 @ 0x49cda0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * CALLEE: FUN_005595f0 @ 0x5595f0 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055bc50(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  float fStack_10;
  
  fVar7 = DAT_00b79488;
  fVar6 = DAT_00b793dc;
  if (param_1 != '\0') {
    _DAT_008cdec8 = -99.0;
    _DAT_008cdec4 = -99.0;
    return;
  }
  fVar1 = _DAT_00b79490 * 0.4;
  fVar5 = (float)_DAT_00b791a0;
  fVar4 = (float)_DAT_00b791b0;
  if (fVar4 < 1.0) {
    fVar4 = 1.0;
  }
  fVar3 = _DAT_00b79484 * 0.03;
  fVar2 = DAT_0096ab9c - 0.2;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  fStack_10 = (float)(int)(&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] * 1e-07;
  if (1.0 < fStack_10) {
    fStack_10 = 1.0;
  }
  iVar9 = FUN_0049cda0();
  _param_1 = fVar7 * 0.03 +
             fVar6 * 0.03 +
             fStack_10 * 1000.0 * 0.05 +
             fVar2 * 1250.0 * 0.05 + fVar3 + ((fVar5 * 1000.0) / fVar4) * 0.36 + fVar1 +
             (float)(iVar9 * 10) * 0.05;
  if (_param_1 < 0.0) {
    _param_1 = 0.0;
  }
  if (DAT_0096917f != '\0') {
    _param_1 = 1000.0;
  }
  iVar9 = FUN_00821b40();
  iVar10 = FUN_00821b40();
  if (iVar9 != iVar10) {
    DAT_00b79480 = _param_1;
    FUN_00559760();
    if ((_DAT_008cdec4 < _param_1) || (_DAT_008cdec8 < _FUN_00858ca0)) {
      if (((_DAT_008cdec8 != -99.0) && (_DAT_008cdec4 != -99.0)) &&
         ((cVar8 = FUN_005595f0(&DAT_008cdec4,_param_1), cVar8 != '\0' ||
          (_DAT_008cdec8 < _FUN_00858ca0)))) {
        FUN_0055b980(1,0x40,_param_1);
      }
      if (_param_1 < _DAT_008cdec8) {
        _DAT_008cdec4 = _param_1;
      }
    }
    else {
      if (((_DAT_008cdec8 != -99.0) && (_DAT_008cdec4 != -99.0)) &&
         ((cVar8 = FUN_005595f0(&DAT_008cdec4,_param_1), cVar8 != '\0' || (_param_1 < _FUN_00858ca0)
          ))) {
        FUN_0055b980(0,0x40,_param_1);
      }
      if (_DAT_008cdec8 < _param_1) {
        _DAT_008cdec4 = _param_1;
        _DAT_008cdec8 = _param_1;
        return;
      }
    }
    _DAT_008cdec8 = _param_1;
  }
  return;
}

