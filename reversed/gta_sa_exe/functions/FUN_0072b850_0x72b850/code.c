/*
 * Decompiled function
 * Entry address: 0x72b850
 * Signature: undefined FUN_0072b850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072a640 @ 0x72a640 | (global)
 * CALLEE: FUN_0072a520 @ 0x72a520 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00506800 @ 0x506800 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0072a9a0 @ 0x72a9a0 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0072b630 @ 0x72b630 | (global)
 * CALLEE: FUN_005052f0 @ 0x5052f0 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: undefined6 | undefined6
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: byte | byte
 */

/* WARNING: Removing unreachable block (ram,0x0072c534) */
/* WARNING: Removing unreachable block (ram,0x0072bc29) */
/* WARNING: Removing unreachable block (ram,0x0072c427) */
/* WARNING: Removing unreachable block (ram,0x0072c5d2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072b850(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int extraout_ECX;
  short sVar13;
  uint uVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  undefined6 uVar21;
  undefined4 uVar22;
  float fStack_8;
  
  if ((DAT_00b7cb4c & 0xf) == 0) {
    FUN_0072a640(0);
  }
  sVar13 = _DAT_00c81320;
  fVar1 = DAT_00c8130c;
  if ((DAT_00a43088 != '\x01') &&
     (fVar1 = ((float)(byte)DAT_00b70150 * 0.016666668 + (float)DAT_00b70152) * 0.016666668,
     fVar1 < DAT_00c8130c)) {
    FUN_0072a640(0);
    sVar13 = _DAT_00c8131c;
    _DAT_00c81320 = _DAT_00c8131c;
    if (DAT_00c81318 < 0) {
      if (DAT_00b6f03c == 0) {
        puVar9 = &DAT_00b6f02c;
      }
      else {
        puVar9 = (undefined4 *)(DAT_00b6f03c + 0x30);
      }
      if ((float)puVar9[2] < 950.0) {
        DAT_00c81310 = DAT_00c81310 + 1 & 0x8000003f;
        if ((int)DAT_00c81310 < 0) {
          DAT_00c81310 = (DAT_00c81310 - 1 | 0xffffffc0) + 1;
        }
        uVar21 = FUN_0072a520();
        _DAT_00c8131c = (short)*(char *)((int)uVar21 + extraout_ECX);
        sVar13 = (short)((uint6)uVar21 >> 0x20);
      }
    }
    else {
      _DAT_00c8131c = DAT_00c81318;
    }
  }
  DAT_00c8130c = fVar1;
  if ((((_DAT_00c8131c == 0x10) || (_DAT_00c8131c == 8)) && ((sVar13 == 0x10 || (sVar13 == 8)))) &&
     ((((cVar8 = FUN_0072ddb0(), sVar13 = _DAT_00c81320, cVar8 == '\0' &&
        (cVar8 = FUN_0072ddc0(), sVar13 = _DAT_00c81320, cVar8 == '\0')) &&
       (DAT_00c8132c < 0.0 != (DAT_00c8132c == 0.0))) && (DAT_00b72914 == 0)))) {
    if (DAT_00c812cd == '\0') {
      uVar10 = _rand();
      sVar13 = _DAT_00c81320;
      if ((uVar10 & 0xffff) < 200) {
        _DAT_00c812c8 = DAT_00b7cb4c;
        DAT_00c812bc = DAT_00b7cb84;
        DAT_00c812cd = '\x01';
        DAT_00c812cc = 1;
      }
      else {
        DAT_00c812cc = 0;
      }
    }
    else {
      uVar10 = _rand();
      bVar7 = DAT_00c812cc;
      sVar13 = _DAT_00c81320;
      if ((uVar10 & 0xff) < 0x18) {
        DAT_00c812cd = '\0';
        DAT_00c812c4 = 0x14;
        if (DAT_00b7cb4c - _DAT_00c812c8 < 0x15) {
          DAT_00c812c4 = DAT_00b7cb4c - _DAT_00c812c8;
        }
        DAT_00c812c0 = (0x14 - DAT_00c812c4) * 0x96 + DAT_00b7cb84;
        DAT_00c812cc = 0;
      }
      else if (0x32 < DAT_00b7cb84 - DAT_00c812bc) {
        iVar11 = _rand();
        DAT_00c812cc = (byte)iVar11 & 1;
        sVar13 = _DAT_00c81320;
        if (bVar7 != DAT_00c812cc) {
          DAT_00c812bc = DAT_00b7cb84;
        }
      }
    }
  }
  else {
    DAT_00c812cc = 0;
    DAT_00c812cd = '\0';
  }
  if ((DAT_00c812c0 != 0) && (DAT_00c812c0 < DAT_00b7cb84)) {
    FUN_00506800(0x8d);
    uVar10 = (uint)(byte)(((char)DAT_00c812c4 + '(') * '\x02');
    uVar22 = 0;
    iVar11 = DAT_00c812c4 * 0x28 + 100;
    FUN_0053fb70(0,iVar11,uVar10,0);
    thunk_FUN_0053f925(iVar11,uVar10,uVar22);
    DAT_00c812c0 = 0;
    sVar13 = _DAT_00c81320;
  }
  if ((sVar13 == 0x10) || (sVar13 == 8)) {
    if ((_DAT_00c8131c == 0x10) || (_DAT_00c8131c == 8)) {
      DAT_00c81308 = 1.0;
    }
    else {
      DAT_00c81308 = 1.0 - DAT_00c8130c;
    }
  }
  else if ((_DAT_00c8131c == 0x10) || (_DAT_00c8131c == 8)) {
    DAT_00c81308 = DAT_00c8130c;
  }
  else {
    DAT_00c81308 = 0.0;
  }
  if ((_DAT_00c8131c == 0x10) || (fVar1 = 0.0, _DAT_00c8131c == 8)) {
    fVar1 = DAT_00c8130c;
  }
  if ((sVar13 == 0x10) || (sVar13 == 8)) {
    fVar1 = (1.0 - DAT_00c8130c) + fVar1;
  }
  fVar2 = (float)(DAT_00b7cb84 >> 0xd & 3) * 0.1 + 0.7;
  fVar1 = fVar2 * fVar1;
  fVar3 = DAT_00b7cb5c * 0.005;
  fVar4 = fVar1 - DAT_00c81324;
  if (fVar3 <= ABS(fVar4)) {
    if (fVar4 <= 0.0) {
      fVar1 = DAT_00c81324 - fVar3;
    }
    else {
      fVar1 = DAT_00c81324 + fVar3;
    }
  }
  DAT_00c81324 = fVar1;
  fVar1 = 0.0;
  if (_DAT_00c8131c == 0x13) {
    fVar1 = DAT_00c8130c;
  }
  if (sVar13 == 0x13) {
    fVar1 = (1.0 - DAT_00c8130c) + fVar1;
  }
  fVar2 = fVar2 * fVar1;
  fVar1 = fVar2 - _DAT_00c812f4;
  if (fVar3 <= ABS(fVar1)) {
    if (fVar1 <= 0.0) {
      fVar2 = _DAT_00c812f4 - fVar3;
    }
    else {
      fVar2 = _DAT_00c812f4 + fVar3;
    }
  }
  _DAT_00c812f4 = fVar2;
  if (((((sVar13 == 1) || (sVar13 == 3)) || (sVar13 == 0xe)) ||
      ((((sVar13 == 5 || (sVar13 == 10)) || ((sVar13 == 0x12 || ((sVar13 == 0 || (sVar13 == 2))))))
       || (sVar13 == 0xd)))) || (((sVar13 == 6 || (sVar13 == 0xb)) || (sVar13 == 0x11)))) {
    _DAT_00c81304 = 0.0;
  }
  else {
    _DAT_00c81304 = 1.0 - DAT_00c8130c;
  }
  if ((((_DAT_00c8131c != 1) && (_DAT_00c8131c != 3)) &&
      (((_DAT_00c8131c != 0xe && ((_DAT_00c8131c != 5 && (_DAT_00c8131c != 10)))) &&
       (_DAT_00c8131c != 0x12)))) &&
     (((((_DAT_00c8131c != 0 && (_DAT_00c8131c != 2)) && (_DAT_00c8131c != 0xd)) &&
       ((_DAT_00c8131c != 6 && (_DAT_00c8131c != 0xb)))) && (_DAT_00c8131c != 0x11)))) {
    _DAT_00c81304 = _DAT_00c81304 + DAT_00c8130c;
  }
  if ((sVar13 == 9) || (sVar13 == 0x13)) {
    DAT_00c81300 = 1.0 - DAT_00c8130c;
  }
  else {
    DAT_00c81300 = 0.0;
  }
  if ((_DAT_00c8131c == 9) || (_DAT_00c8131c == 0x13)) {
    DAT_00c81300 = DAT_00c81300 + DAT_00c8130c;
  }
  if (sVar13 == 9) {
    _DAT_00c812fc = 1.0 - DAT_00c8130c;
  }
  else {
    _DAT_00c812fc = 0.0;
  }
  if (_DAT_00c8131c == 9) {
    _DAT_00c812fc = _DAT_00c812fc + DAT_00c8130c;
  }
  if ((((sVar13 == 0) || (sVar13 == 2)) || (sVar13 == 0xd)) ||
     (((sVar13 == 6 || (sVar13 == 0xb)) || (sVar13 == 0x11)))) {
    _DAT_00c812f8 = 1.0 - DAT_00c8130c;
  }
  else {
    _DAT_00c812f8 = 0.0;
  }
  if (((_DAT_00c8131c == 0) || (_DAT_00c8131c == 2)) ||
     ((_DAT_00c8131c == 0xd ||
      (((_DAT_00c8131c == 6 || (_DAT_00c8131c == 0xb)) || (_DAT_00c8131c == 0x11)))))) {
    _DAT_00c812f8 = _DAT_00c812f8 + DAT_00c8130c;
  }
  if (((((sVar13 != 4) && (sVar13 != 0xf)) && ((sVar13 != 0xc && (sVar13 != 7)))) ||
      ((((_DAT_00c8131c != 1 && (_DAT_00c8131c != 3)) && (_DAT_00c8131c != 0xe)) &&
       (((_DAT_00c8131c != 5 && (_DAT_00c8131c != 10)) && (_DAT_00c8131c != 0x12)))))) ||
     (((0.5 <= DAT_00c8130c || (DAT_00b70153 < 7)) || (0x14 < DAT_00b70153)))) {
    _DAT_00c812e4 = 0.0;
  }
  else {
    fVar1 = DAT_00c8130c - 0.25;
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    _DAT_00c812e4 = 1.0 - fVar1 * 4.0;
  }
  if (((sVar13 == 0) || (sVar13 == 2)) ||
     ((((sVar13 == 0xd ||
        ((((sVar13 == 6 || (sVar13 == 0xb)) || (sVar13 == 0x11)) || ((sVar13 == 1 || (sVar13 == 3)))
         ))) || (sVar13 == 0xe)) || (((sVar13 == 5 || (sVar13 == 10)) || (sVar13 == 0x12)))))) {
    _DAT_00c812e0 = 1.0 - DAT_00c8130c;
  }
  else {
    _DAT_00c812e0 = 0.0;
  }
  if ((((((_DAT_00c8131c == 0) || (_DAT_00c8131c == 2)) || (_DAT_00c8131c == 0xd)) ||
       ((_DAT_00c8131c == 6 || (_DAT_00c8131c == 0xb)))) ||
      ((_DAT_00c8131c == 0x11 || ((_DAT_00c8131c == 1 || (_DAT_00c8131c == 3)))))) ||
     ((_DAT_00c8131c == 0xe ||
      (((_DAT_00c8131c == 5 || (_DAT_00c8131c == 10)) || (_DAT_00c8131c == 0x12)))))) {
    _DAT_00c812e0 = _DAT_00c812e0 + DAT_00c8130c;
  }
  if (0.0 < _DAT_00c812e0) {
    fVar1 = *(float *)(&DAT_00b7ca58 + DAT_00b79fd0 * 0xc) * 7.0;
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    _DAT_00c812e0 = fVar1 * _DAT_00c812e0;
    if (_DAT_00c812e0 < 0.0) {
      _DAT_00c812e0 = 0.0;
    }
    else if (1.0 < _DAT_00c812e0) {
      _DAT_00c812e0 = 1.0;
    }
    if (DAT_00c7c714 == '\0') {
      uVar10 = _rand();
      _DAT_00c812e0 = (1.0 - (float)(uVar10 & 0x1f) * 0.007) * _DAT_00c812e0;
      sVar13 = _DAT_00c81320;
    }
  }
  fVar1 = DAT_008d50dc;
  if (((sVar13 == 0x12) || (sVar13 == 0x11)) || ((sVar13 == 0xb || (sVar13 == 0)))) {
    _DAT_00c812dc = 1.0 - DAT_00c8130c;
  }
  else {
    _DAT_00c812dc = 0.0;
  }
  if (((_DAT_00c8131c == 0x12) || (_DAT_00c8131c == 0x11)) ||
     ((_DAT_00c8131c == 0xb || (_DAT_00c8131c == 0)))) {
    _DAT_00c812dc = _DAT_00c812dc + DAT_00c8130c;
  }
  if (0.0 < _DAT_00c812dc) {
    uVar10 = (uint)DAT_00b70152;
    uVar14 = (uint)DAT_00b70153;
    bVar15 = uVar10 != DAT_008d6078;
    bVar5 = false;
    DAT_00c812d8 = 0.0;
    bVar6 = false;
    fStack_8 = DAT_008d50dc;
    if ((int)uVar14 < DAT_008d50d4) {
LAB_0072c1bf:
      if (DAT_008d50d8 <= (int)uVar14) goto LAB_0072c1c3;
    }
    else {
      if ((int)uVar14 < DAT_008d50d8) {
        bVar5 = true;
        goto LAB_0072c1bf;
      }
LAB_0072c1c3:
      bVar6 = true;
    }
    if ((((DAT_00b72914 == 0) &&
         (iVar11 = FUN_0056e210(0xffffffff), sVar13 = _DAT_00c81320,
         *(char *)(iVar11 + 0x2f) == '\0')) &&
        (cVar8 = FUN_0072ddb0(), sVar13 = _DAT_00c81320, cVar8 == '\0')) &&
       (cVar8 = FUN_0072ddc0(), sVar13 = _DAT_00c81320, cVar8 == '\0')) {
      if (bVar5) {
        if (bVar15) {
          _DAT_00c81448 = _DAT_00c81448 + fVar1;
        }
        DAT_00c812d8 = _DAT_00c81448;
        if (1.0 < _DAT_00c81448) {
          _DAT_00c81448 = 1.0;
          DAT_00c812d8 = _DAT_00c81448;
        }
      }
      if (bVar6) goto LAB_0072c26d;
    }
    else {
      fStack_8 = DAT_008d50e0;
LAB_0072c26d:
      if (bVar15) {
        _DAT_00c81448 = _DAT_00c81448 - fStack_8;
      }
      DAT_00c812d8 = _DAT_00c81448;
      if (_DAT_00c81448 < 0.0) {
        _DAT_00c81448 = 0.0;
        DAT_00c812d8 = _DAT_00c81448;
      }
    }
    DAT_00c812d8 = DAT_00c812d8 * _DAT_00c812dc;
    DAT_008d6078 = uVar10;
  }
  fVar1 = (float)DAT_00b7c540 * 0.01;
  if (DAT_00b7c540 == 0) {
    _DAT_00c81444 = 0.0;
LAB_0072c2f0:
    if (DAT_00c81440 != '\0') goto LAB_0072c31b;
    if (_DAT_00c81444 < fVar1) {
      _DAT_00c81444 = fVar1;
    }
  }
  else {
    if (DAT_00b7c540 < 0x5f) goto LAB_0072c2f0;
    DAT_00c81440 = '\x01';
LAB_0072c31b:
    if (fVar1 < _DAT_00c81444) {
      _DAT_00c81444 = fVar1;
    }
    if (_DAT_00c81444 < 0.0 != (_DAT_00c81444 == 0.0)) {
      DAT_00c81440 = '\0';
    }
  }
  _DAT_00c81338 = _DAT_00c81444 * 1.4;
  if (0.0 <= _DAT_00c81338) {
    if (1.0 < _DAT_00c81338) {
      _DAT_00c81338 = 1.0;
    }
  }
  else {
    _DAT_00c81338 = 0.0;
  }
  DAT_00c812f0 = *(float *)(&DAT_008d5e50 + _DAT_00c8131c * 4) * DAT_00c8130c +
                 (1.0 - DAT_00c8130c) * *(float *)(&DAT_008d5e50 + sVar13 * 4);
  _DAT_00c812ec = DAT_00c812f0;
  if (1.0 < DAT_00c812f0) {
    _DAT_00c812ec = 1.0;
  }
  uVar10 = DAT_00b7cb84 >> 10 & 0xf;
  fVar16 = (float10)fcos((float10)(DAT_00b7cb84 & 0x3ff) * (float10)0.0009765625 *
                         (float10)3.1415927);
  fVar1 = (float)((float10)0.5 - fVar16 * (float10)0.5);
  fVar2 = 1.0 - fVar1;
  fVar16 = ((float10)fVar2 * (float10)*(float *)(&DAT_008d6038 + uVar10 * 4) +
           (float10)fVar1 * (float10)*(float *)(&DAT_008d6038 + (uVar10 + 1 & 0xf) * 4)) *
           (float10)_DAT_00c812ec * (float10)0.4 + (float10)(_DAT_00c812ec * 0.7);
  fVar17 = ((float10)fVar1 * (float10)*(float *)(&DAT_008d6038 + (uVar10 + 4 & 0xf) * 4) +
           (float10)fVar2 * (float10)*(float *)(&DAT_008d6038 + (uVar10 + 3 & 0xf) * 4)) *
           (float10)_DAT_00c812ec * (float10)0.4 + (float10)(_DAT_00c812ec * 0.7);
  DAT_00c813e8 = (fVar1 * *(float *)(&DAT_008d6038 + (uVar10 + 7 & 0xf) * 4) +
                 fVar2 * *(float *)(&DAT_008d6038 + (uVar10 + 6 & 0xf) * 4)) * _DAT_00c812ec * 0.2;
  fVar18 = ((float10)_DAT_00c812ec - (float10)0.5) * (float10)0.4;
  if ((float10)0.0 < fVar18) {
    uVar10 = DAT_00b7cb84 >> 8 & 0xf;
    fVar19 = (float10)(DAT_00b7cb84 & 0xff) * (float10)0.00390625;
    fVar20 = (float10)1.0 - fVar19;
    fVar16 = (fVar20 * (float10)*(float *)(&DAT_008d6038 + uVar10 * 4) +
             fVar19 * (float10)*(float *)(&DAT_008d6038 + (uVar10 + 1 & 0xf) * 4)) * fVar18 + fVar16
    ;
    fVar17 = (fVar19 * (float10)*(float *)(&DAT_008d6038 + (uVar10 + 4 & 0xf) * 4) +
             fVar20 * (float10)*(float *)(&DAT_008d6038 + (uVar10 + 3 & 0xf) * 4)) * fVar18 + fVar17
    ;
    DAT_00c813e8 = (float)((fVar19 * (float10)*(float *)(&DAT_008d6038 + (uVar10 + 7 & 0xf) * 4) +
                           fVar20 * (float10)*(float *)(&DAT_008d6038 + (uVar10 + 6 & 0xf) * 4)) *
                           fVar18 + (float10)DAT_00c813e8);
  }
  uVar10 = (DAT_00b7cb84 >> 0xb & 0xf) + 1;
  fVar18 = (float10)fcos((float10)(DAT_00b7cb84 & 0x7ff) * (float10)0.00048828125 *
                         (float10)3.1415927);
  fVar18 = (float10)0.5 - fVar18 * (float10)0.5;
  fVar18 = fVar18 * (float10)*(float *)(&DAT_008d5ff8 + (uVar10 & 0xf) * 4) +
           ((float10)1.0 - fVar18) * (float10)*(float *)(&DAT_008d5ff4 + uVar10 * 4);
  fVar1 = (float)fVar18;
  DAT_00c813e0 = (float)(fVar18 * fVar16);
  DAT_00c813e4 = (float)((float10)fVar1 * fVar17);
  DAT_00c813e8 = fVar1 * DAT_00c813e8;
  _DAT_00c812e8 = _DAT_00c812ec + 0.3;
  if (1.0 < _DAT_00c812e8) {
    _DAT_00c812e8 = 1.0;
  }
  if (1.0 - DAT_00c8132c <= DAT_00c81324) {
    DAT_00c81324 = 1.0 - DAT_00c8132c;
  }
  if (DAT_00b70153 < 0x15) {
    if (0x13 < DAT_00b70153) {
      _DAT_00c812a8 = (float)DAT_00b70152 * 0.016666668;
      goto LAB_0072c6fa;
    }
    if (6 < DAT_00b70153) {
      _DAT_00c812a8 = 0.0;
      goto LAB_0072c6fa;
    }
    if (5 < DAT_00b70153) {
      _DAT_00c812a8 = 1.0 - (float)DAT_00b70152 * 0.016666668;
      goto LAB_0072c6fa;
    }
  }
  _DAT_00c812a8 = 1.0;
LAB_0072c6fa:
  fVar1 = DAT_00c81324;
  if (DAT_00c81324 < DAT_00c81300) {
    fVar1 = DAT_00c81300;
  }
  if (fVar1 <= 1.0) {
    if (DAT_00c81300 <= DAT_00c81324) {
      _DAT_00c812d0 = DAT_00c81324;
    }
    else {
      _DAT_00c812d0 = DAT_00c81300;
    }
  }
  else {
    _DAT_00c812d0 = 1.0;
  }
  if (_DAT_00c812a8 <= DAT_00c81308) {
    _DAT_00c812a8 = DAT_00c81308;
  }
  if (_DAT_00c812a8 <= DAT_00c81300) {
    _DAT_00c812a8 = DAT_00c81300;
  }
  if (_DAT_00c812a8 <= DAT_00c81324) {
    _DAT_00c812a8 = DAT_00c81324;
  }
  FUN_0072a9a0();
  bVar5 = false;
  FUN_0056e210(0xffffffff);
  iVar11 = FUN_006819d0();
  if (iVar11 != 0) {
    FUN_0056e210(0xffffffff);
    piVar12 = (int *)FUN_006819d0();
    iVar11 = (**(code **)(*piVar12 + 0x10))();
    if (iVar11 == 0xfe) {
      bVar5 = true;
    }
  }
  if (((((_DAT_00c8131c == 1) || (_DAT_00c8131c == 3)) ||
       (((((_DAT_00c8131c == 0xe || ((_DAT_00c8131c == 5 || (_DAT_00c8131c == 10)))) ||
          (_DAT_00c8131c == 0x12)) ||
         (((_DAT_00c8131c == 0 || (_DAT_00c8131c == 2)) || (_DAT_00c8131c == 0xd)))) ||
        (((_DAT_00c8131c == 6 || (_DAT_00c8131c == 0xb)) || (_DAT_00c8131c == 0x11)))))) &&
      ((DAT_00b72914 == 0 && (DAT_00b5f851 == '\0')))) && (((DAT_00b7cb4c & 7) == 0 && (bVar5)))) {
    FUN_0056e210(0xffffffff);
  }
  FUN_0072b630();
  FUN_005052f0();
  return;
}

