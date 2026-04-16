/*
 * Decompiled function
 * Entry address: 0x610770
 * Signature: undefined FUN_00610770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00610310 @ 0x610310 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc0bc68 | DAT_00c0bc68 | read | type:— | value:../../data/globals/DAT_00c0bc68/code.c | xrefs:../../data/globals/DAT_00c0bc68/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00610770(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  
  _DAT_00c0bc58 = (float)DAT_00c0bc68[10] * 0.01;
  if (0.1 < _DAT_00c0bc58) {
    _DAT_00c0bc58 = 0.1;
  }
  DAT_00c0bc54 = (float)((uint)DAT_00c0bc68[9] + (uint)DAT_00c0bc68[8] + (uint)DAT_00c0bc68[7] +
                         (uint)DAT_00c0bc68[6] + (uint)DAT_00c0bc68[5] + (uint)DAT_00c0bc68[4] +
                         (uint)DAT_00c0bc68[3] + (uint)DAT_00c0bc68[2] + (uint)DAT_00c0bc68[1] +
                        (uint)*DAT_00c0bc68) * 0.01;
  if (DAT_00c0bc54 <= 0.5) {
    if (DAT_00c0bc54 < 0.15) {
      _DAT_00c0bc50 = DAT_00c0bc54;
      if (DAT_00c0bc54 < 0.02) {
        _DAT_00c0bc50 = 0.02;
      }
      goto LAB_0061087f;
    }
  }
  else {
    DAT_00c0bc54 = 0.5;
  }
  _DAT_00c0bc50 = 0.3 - DAT_00c0bc54;
  if (_DAT_00c0bc50 < 0.03) {
    _DAT_00c0bc50 = 0.03;
  }
LAB_0061087f:
  switch(DAT_00c0bc68[0xf] & 0x1f) {
  case 4:
  case 0xe:
  case 0x10:
    if (_DAT_00c0bc50 <= 0.1) {
      _DAT_00c0bc50 = 0.1;
    }
    break;
  case 5:
    if (_DAT_00c0bc50 <= 0.05) {
      _DAT_00c0bc50 = 0.05;
    }
    break;
  case 8:
  case 0x11:
    _DAT_00c0bc50 = 0.0;
  }
  fVar2 = _DAT_00c0bc50 + DAT_00c0bc54 + _DAT_00c0bc58;
  if (fVar2 <= 1.0) {
    _DAT_00c0bc4c = ((1.0 - _DAT_00c0bc58) - DAT_00c0bc54) - _DAT_00c0bc50;
  }
  else {
    fVar2 = 1.0 / fVar2;
    _DAT_00c0bc4c = 0.0;
    _DAT_00c0bc58 = _DAT_00c0bc58 * fVar2;
    DAT_00c0bc54 = DAT_00c0bc54 * fVar2;
    _DAT_00c0bc50 = fVar2 * _DAT_00c0bc50;
  }
  iVar9 = DAT_00c0bc6c + (DAT_00c0bc70 + DAT_00c0bc74 * 2) * 0x14;
  fVar2 = (float)(byte)(&DAT_00c0e3d8)[iVar9] * _DAT_00c0bc58 * 0.01;
  fVar3 = (float)(byte)(&DAT_00c0e1f8)[iVar9] * DAT_00c0bc54 * 0.01;
  fVar4 = (float)(byte)(&DAT_00c0e018)[iVar9] * _DAT_00c0bc50 * 0.01;
  fVar5 = (float)(byte)(&DAT_00c0de38)[iVar9] * _DAT_00c0bc4c;
  iVar9 = FUN_00610310();
  fVar6 = (float)iVar9 * _DAT_00c0bc4c;
  bVar1 = (&DAT_00c0e798)[(DAT_00c0bc70 + DAT_00c0bc74 * 2) * 0x14 + DAT_00c0bc6c];
  cVar8 = FUN_00441c10();
  if ((cVar8 != '\0') && (bVar1 < 0x15)) {
    bVar1 = 0x14;
  }
  fVar7 = 1.0 - DAT_008d12c0;
  cVar8 = FUN_00441c10();
  if ((cVar8 == '\0') || (fVar7 <= 0.5)) {
    _DAT_008cd060 = _DAT_008cd060 + 0.01;
    if (1.0 < _DAT_008cd060) {
      _DAT_008cd060 = 1.0;
    }
  }
  else {
    _DAT_008cd060 = _DAT_008cd060 - 0.01;
    if (_DAT_008cd060 < 0.6) {
      _DAT_008cd060 = 0.6;
    }
  }
  _DAT_00c0bc40 = (float)bVar1;
  _DAT_00c0e978 = fVar2 * _DAT_00c0bc40;
  _DAT_00c0bc48 = fVar3 * _DAT_00c0bc40;
  _DAT_00c0bc44 = fVar4 * _DAT_00c0bc40;
  _DAT_00c0bc40 = _DAT_00c0bc40 * fVar6 * 0.01;
  _DAT_00c0bc30 =
       (float)(byte)(&DAT_00c0e5b8)[(DAT_00c0bc70 + DAT_00c0bc74 * 2) * 0x14 + DAT_00c0bc6c];
  _DAT_00c0bc3c = fVar2 * _DAT_00c0bc30;
  _DAT_00c0bc38 = fVar3 * _DAT_00c0bc30;
  _DAT_00c0bc34 = fVar4 * _DAT_00c0bc30;
  _DAT_00c0bc30 = _DAT_00c0bc30 * fVar5 * 0.01;
  cVar8 = FUN_00441c10();
  if (cVar8 != '\0') {
    _DAT_00c0bc3c = _DAT_00c0bc3c * 0.75;
    _DAT_00c0bc38 = _DAT_00c0bc38 * 0.75;
    _DAT_00c0bc34 = _DAT_00c0bc34 * 0.75;
    _DAT_00c0bc30 = _DAT_00c0bc30 * 0.75;
  }
  return;
}

