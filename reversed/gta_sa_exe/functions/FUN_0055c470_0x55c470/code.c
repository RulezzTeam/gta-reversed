/*
 * Decompiled function
 * Entry address: 0x55c470
 * Signature: undefined FUN_0055c470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055c470(int param_1)

{
  float fVar1;
  int iVar2;
  
  fVar1 = (float)DAT_00b794fc;
  if (DAT_00b794fc < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 <= _DAT_00b78fb8 * 1000.0) {
    iVar2 = FUN_00821b40();
    DAT_00b794fc = DAT_00b794fc + (uint)(iVar2 * param_1) / 10;
  }
  else {
    DAT_00b794fc = 0;
    if (_DAT_00b793d4 <= 0.0) {
      if (0.0 < DAT_00b78f70) {
        DAT_00b793dc = DAT_00b793dc - DAT_00b78f70;
        if (DAT_00b793dc <= 0.0) {
          DAT_00b793dc = 0.0;
        }
        FUN_00559760();
      }
      DAT_00b79534 = '\x03';
      FUN_0055b980(0,0x17,DAT_00b78f70);
    }
    else {
      if (0.0 < DAT_00b78f6c) {
        _DAT_00b793d4 = _DAT_00b793d4 - DAT_00b78f6c;
        if (_DAT_00b793d4 <= 0.0) {
          _DAT_00b793d4 = 0.0;
        }
        FUN_00559760();
      }
      FUN_0055c180(0x17,DAT_00b78f34);
      if (DAT_00b79534 == '\x01') {
        DAT_00b79534 = '\x02';
        FUN_0055b980(1,0x17,DAT_00b78f34);
      }
      else {
        DAT_00b79534 = '\x01';
        FUN_0055b980(0,0x15,DAT_00b78f6c);
      }
    }
  }
  fVar1 = (float)DAT_00b7950c;
  if (DAT_00b7950c < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (_DAT_00b78fc4 * 1000.0 < fVar1) {
    FUN_0055c180(0x18,DAT_00b78f3c);
    FUN_0055b980(1,0x18,DAT_00b78f3c);
    DAT_00b7950c = 0;
    return;
  }
  iVar2 = FUN_00821b40();
  DAT_00b7950c = DAT_00b7950c + iVar2;
  return;
}

