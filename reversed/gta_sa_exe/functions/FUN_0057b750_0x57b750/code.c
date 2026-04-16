/*
 * Decompiled function
 * Entry address: 0x57b750
 * Signature: undefined FUN_0057b750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_005733ea @ 0x5733e0 | (global)
 * CALLEE: FUN_00573410 @ 0x573410 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: FUN_00575130 @ 0x575130 | (global)
 * CALLEE: FUN_005794a0 @ 0x5794a0 | (global)
 * CALLEE: FUN_0057d860 @ 0x57d860 | (global)
 * CALLEE: FUN_0057f300 @ 0x57f300 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_00727260 @ 0x727260 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_00719800 @ 0x719800 | (global)
 * CALLEE: FUN_00734750 @ 0x734750 | (global)
 * CALLEE: FUN_00574010 @ 0x574010 | (global)
 * CALLEE: thunk_FUN_00719840 @ 0x71a210 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0057cd30 @ 0x57cd30 | (global)
 * CALLEE: FUN_004f4ba0 @ 0x4f4ba0 | (global)
 * CALLEE: FUN_00572db0 @ 0x572db0 | (global)
 * CALLEE: FUN_004f35b0 @ 0x4f35b0 | (global)
 * CALLEE: FUN_0057cd10 @ 0x57cd10 | (global)
 * CALLEE: FUN_0057e240 @ 0x57e240 | (global)
 * CALLEE: FUN_00719840 @ 0x719840 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057b750(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  float extraout_EDX;
  float10 fVar11;
  char *pcVar12;
  float fStack_30;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar7 = DAT_00c17044;
  if (*(char *)(in_ECX + 0x15c) == '\0') {
    return;
  }
  switch(*(undefined1 *)(in_ECX + 0x15d)) {
  case 0:
  case 0x1c:
  case 0x23:
    DAT_00ba8298 = '\x0f';
    break;
  case 1:
  case 0x1a:
  case 0x21:
    DAT_00ba8298 = '\x0e';
    break;
  case 2:
  case 9:
  case 10:
  case 0x10:
    DAT_00ba8298 = '\r';
    break;
  case 3:
    DAT_00ba8298 = '\x10';
    break;
  case 4:
  case 0x1b:
    DAT_00ba8298 = '\x12';
    break;
  case 5:
  case 0x26:
    DAT_00ba8298 = '\0';
    break;
  default:
    DAT_00ba8298 = '\x13';
    break;
  case 0x24:
  case 0x27:
    DAT_00ba8298 = '\x11';
  }
  fStack_20 = 1e+06;
  fStack_14 = 1e+06;
  fStack_18 = -1e+06;
  fStack_1c = -1e+06;
  if (DAT_00ba8298 == '\0') goto switchD_0057b7e1_default;
  switch(DAT_00ba8298) {
  case '\r':
  case '\x12':
    fVar4 = (float)DAT_00c17044;
    fVar11 = (float10)thunk_FUN_005733ea(0x43800000);
    fStack_10 = (float)((float10)iVar7 - fVar11);
    fStack_4 = 0.0;
    fStack_8 = fVar4;
    fVar11 = (float10)FUN_00573410(0x43800000);
    fStack_1c = (float)fVar11;
    fStack_20 = fStack_10;
    fStack_18 = fStack_8;
    fStack_14 = fStack_4;
    break;
  case '\x0e':
    fVar11 = (float10)thunk_FUN_005733ea(0x43800000);
    uVar6 = 0x43800000;
    goto LAB_0057b92b;
  case '\x0f':
  case '\x11':
    fVar4 = (float)DAT_00c17044;
    fVar11 = (float10)thunk_FUN_005733ea(0x43800000);
    fStack_4 = 0.0;
    fStack_10 = (float)((float10)iVar7 - fVar11);
    fStack_8 = fVar4;
    fVar11 = (float10)FUN_00573410(0x43800000);
    fStack_1c = (float)fVar11;
    fStack_20 = fStack_10;
    fStack_14 = fStack_4;
    fStack_18 = extraout_EDX;
    break;
  case '\x10':
    iVar8 = DAT_00c17044 / 2;
    fVar11 = (float10)thunk_FUN_005733ea(0x43000000);
    fStack_4 = 0.0;
    fStack_10 = (float)((float10)iVar8 - fVar11);
    fVar11 = (float10)thunk_FUN_005733ea(0x43000000);
    uVar6 = 0x43800000;
    fStack_8 = (float)(fVar11 + (float10)iVar8);
    goto LAB_0057b943;
  case '\x13':
    fVar11 = (float10)thunk_FUN_005733ea(0x43960000);
    uVar6 = 0x43480000;
LAB_0057b92b:
    fStack_30 = (float)iVar7;
    fStack_4 = 0.0;
    fStack_8 = fStack_30;
    fStack_10 = (float)((float10)iVar7 - fVar11);
LAB_0057b943:
    fVar11 = (float10)FUN_00573410(uVar6);
    fStack_1c = (float)fVar11;
    fStack_20 = fStack_10;
    fStack_18 = fStack_8;
    fStack_14 = fStack_4;
  }
switchD_0057b7e1_default:
  fStack_8 = (float)(iVar7 + 5);
  fStack_c = (float)(DAT_00c17048 + 5);
  fStack_10 = -5.0;
  fStack_4 = -5.0;
  uVar6 = FUN_007170c0(0,0,0,0xff);
  thunk_FUN_00409737(&fStack_10,uVar6);
  if (DAT_00ba8298 != '\0') {
    uVar6 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&fStack_20,uVar6);
  }
  if (*(char *)(in_ECX + 0x15d) == '\x05') {
    uVar6 = *(undefined4 *)(in_ECX + 0x68);
    uVar1 = *(undefined4 *)(in_ECX + 100);
    uVar2 = *(undefined4 *)(in_ECX + 0x6c);
    FUN_00575130();
    *(undefined4 *)(in_ECX + 100) = uVar1;
    *(undefined4 *)(in_ECX + 0x68) = uVar6;
    *(undefined4 *)(in_ECX + 0x6c) = uVar2;
  }
  if (*(char *)(in_ECX + 0x15d) == '&') {
    FUN_0057f300();
  }
  else if (*(char *)(in_ECX + 0x15d) == '+') {
    FUN_0057d860();
  }
  else {
    FUN_005794a0(1);
  }
  cVar5 = *(char *)(in_ECX + 0x1aea);
  if (cVar5 != '\0') {
    if ((_DAT_00ba8294 & 1) == 0) {
      _DAT_00ba8294 = _DAT_00ba8294 | 1;
      _DAT_00ba8290 = DAT_00b7cb7c;
    }
    if (DAT_00ba828c != '\0') {
      _DAT_00ba8290 = DAT_00b7cb7c;
      DAT_00ba828c = '\0';
    }
    if (cVar5 == '\x01') {
      iVar7 = thunk_FUN_00745210(DAT_00c1703c);
      if (iVar7 == 0) goto LAB_0057bbaa;
      FUN_00727260();
      FUN_00727350();
      FUN_00719800();
      FUN_00734750();
      FUN_007170c0(0xff,0xff,0xff,0xff);
      pcVar12 = "FEC_ER3";
    }
    else if (cVar5 == '\x02') {
      iVar7 = thunk_FUN_00745210(DAT_00c1703c);
      if (iVar7 == 0) goto LAB_0057bbaa;
      FUN_00727260();
      FUN_00727350();
      FUN_00719800();
      FUN_00734750();
      FUN_007170c0(0xff,0xff,0xff,0xff);
      pcVar12 = "FEC_ER2";
    }
    else {
      iVar7 = thunk_FUN_00745210(DAT_00c1703c);
      if (iVar7 == 0) goto LAB_0057bbaa;
      FUN_00727260();
      FUN_00727350();
      FUN_00719800();
      FUN_00734750();
      FUN_007170c0(0xff,0xff,0xff,0xff);
      pcVar12 = "FEC_ERI";
    }
    FUN_00574010(pcVar12);
    thunk_FUN_00719840();
LAB_0057bbaa:
    thunk_FUN_00719840();
    if (((uint)(DAT_00b7cb7c - _DAT_00ba8290) < 0x1b59) &&
       (((FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b733a8 == 0 || (DAT_00b73138 != 0)) ||
        ((uint)(DAT_00b7cb7c - _DAT_00ba8290) < 0x3e9)))) {
      return;
    }
    *(undefined1 *)(in_ECX + 0x1aea) = 0;
    DAT_00ba828c = '\x01';
    return;
  }
  if (*(char *)(in_ECX + 0x1aeb) == '\0') {
    if (*(char *)(in_ECX + 0xb8) == '\0') {
      return;
    }
    FUN_00719840();
    FUN_00573410(0x42700000);
    iVar7 = FUN_00821b40();
    FUN_00573410(0x42700000);
    iVar8 = FUN_00821b40();
    thunk_FUN_005733ea(0x42700000);
    iVar9 = FUN_00821b40();
    thunk_FUN_005733ea(0x42700000);
    iVar10 = FUN_00821b40();
    cVar5 = DAT_00b73418;
    if ((((*(char *)(in_ECX + 0x15d) == '\x05') &&
         (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), cVar5 != '\0')) &&
        ((iVar3 = *(int *)(in_ECX + 0xc0), iVar7 < iVar3 &&
         ((iVar3 < iVar8 && (iVar7 = *(int *)(in_ECX + 0xbc), iVar9 < iVar7)))))) &&
       (iVar7 < iVar10)) {
      fVar11 = (float10)thunk_FUN_005733ea(0x40c00000);
      fStack_10 = (float)(fVar11 + (float10)iVar7);
      fVar11 = (float10)FUN_00573410(0x40400000);
      fStack_4 = (float)(fVar11 + (float10)iVar3);
      fVar11 = (float10)thunk_FUN_005733ea(0x41c00000);
      fStack_8 = (float)(fVar11 + (float10)iVar7);
      fVar11 = (float10)FUN_00573410(0x41a80000);
      fStack_c = (float)(fVar11 + (float10)iVar3);
      uVar6 = FUN_007170c0(100,100,100,0x32);
      FUN_00728350(&fStack_10,uVar6);
      iVar7 = *(int *)(in_ECX + 0xbc);
      fStack_18 = (float)iVar7;
      iVar8 = *(int *)(in_ECX + 0xc0);
      fStack_c = (float)iVar8;
      fVar11 = (float10)thunk_FUN_005733ea(0x41900000);
      fStack_10 = (float)(fVar11 + (float10)iVar7);
      fVar11 = (float10)FUN_00573410(0x41900000);
      fStack_14 = (float)(fVar11 + (float10)iVar8);
      uVar6 = FUN_007170c0(0xff,0xff,0xff,0xff);
      FUN_00728350(&fStack_18,uVar6);
      return;
    }
    iVar7 = *(int *)(in_ECX + 0xbc);
    fVar11 = (float10)thunk_FUN_005733ea(0x40c00000);
    fStack_10 = (float)(fVar11 + (float10)iVar7);
    iVar8 = *(int *)(in_ECX + 0xc0);
    fVar11 = (float10)FUN_00573410(0x40400000);
    fStack_4 = (float)(fVar11 + (float10)iVar8);
    fVar11 = (float10)thunk_FUN_005733ea(0x41c00000);
    fStack_8 = (float)(fVar11 + (float10)iVar7);
    fVar11 = (float10)FUN_00573410(0x41a80000);
    fStack_c = (float)(fVar11 + (float10)iVar8);
    uVar6 = FUN_007170c0(100,100,100,0x32);
    FUN_00728350(&fStack_10,uVar6);
    iVar7 = *(int *)(in_ECX + 0xbc);
    fStack_18 = (float)iVar7;
    iVar8 = *(int *)(in_ECX + 0xc0);
    fStack_c = (float)iVar8;
    fVar11 = (float10)thunk_FUN_005733ea(0x41900000);
    fStack_10 = (float)(fVar11 + (float10)iVar7);
    fVar11 = (float10)FUN_00573410(0x41900000);
    fStack_14 = (float)(fVar11 + (float10)iVar8);
    uVar6 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&fStack_18,uVar6);
    return;
  }
  if ((_DAT_00ba8294 & 2) == 0) {
    _DAT_00ba8294 = _DAT_00ba8294 | 2;
    _DAT_00ba8288 = DAT_00b7cb7c;
  }
  iVar7 = thunk_FUN_00745210(DAT_00c1703c);
  if (iVar7 != 0) {
    FUN_00727260();
    FUN_00727350();
    FUN_00719800();
    FUN_00734750();
    FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00574010("FEA_SMP");
    thunk_FUN_00719840();
  }
  if (((byte)DAT_00b7cb4c & 4) != 0) {
    DAT_008ce000 = DAT_008ce000 - _DAT_008cdffc;
    if (0x171 < DAT_008ce000) {
      _DAT_008cdffc = 1;
    }
    if (DAT_008ce000 < 0x10f) {
      _DAT_008cdffc = -1;
    }
  }
  if (DAT_00c17048 == 0x1c0) {
    fStack_c = 250.0;
  }
  else {
    fStack_c = (float)DAT_00c17048 * 0.55803573;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_8 = 375.0;
  }
  else {
    fStack_8 = (float)DAT_00c17044 * 0.5859375;
  }
  if (DAT_00c17048 == 0x1c0) {
    fStack_4 = 245.0;
  }
  else {
    fStack_4 = (float)DAT_00c17048 * 0.546875;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_10 = 270.0;
  }
  else {
    fStack_10 = (float)DAT_00c17044 * 0.421875;
  }
  uVar6 = FUN_007170c0(0x32,0x32,0x32,0xff);
  thunk_FUN_00409737(&fStack_10,uVar6);
  if (DAT_00c17048 == 0x1c0) {
    fStack_c = 250.0;
  }
  else {
    fStack_c = (float)DAT_00c17048 * 0.55803573;
  }
  fStack_8 = (float)(DAT_008ce000 + 5);
  if (DAT_00c17044 != 0x280) {
    fStack_8 = fStack_8 * (float)DAT_00c17044 * 0.0015625;
  }
  if (DAT_00c17048 == 0x1c0) {
    fStack_4 = 245.0;
  }
  else {
    fStack_4 = (float)DAT_00c17048 * 0.546875;
  }
  fStack_10 = (float)DAT_008ce000;
  if (DAT_00c17044 != 0x280) {
    fStack_10 = fStack_10 * (float)DAT_00c17044 * 0.0015625;
  }
  uVar6 = FUN_007170c0(0xe1,0xe1,0xe1,0xff);
  thunk_FUN_00409737(&fStack_10,uVar6);
  thunk_FUN_00719840();
  FUN_0057cd30();
  if (DAT_008cdffa != '\0') {
    _DAT_00ba8288 = DAT_00b7cb7c;
    DAT_008cdffa = '\0';
  }
  cVar5 = FUN_004f4ba0();
  if (cVar5 == '\0') {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    if (DAT_00b733a8 == 0) {
      return;
    }
    if (DAT_00b73138 != 0) {
      return;
    }
  }
  if ((uint)(DAT_00b7cb7c - _DAT_00ba8288) < 0xbb9) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    cVar5 = FUN_00572db0();
    if (cVar5 == '\0') {
      return;
    }
  }
  iVar7 = DAT_00b6b988;
  if (DAT_00b6b988 < 2) {
LAB_0057bf06:
    iVar7 = DAT_00b6b988;
    if (DAT_00b6b988 < 2) {
LAB_0057bf1b:
      if (iVar7 != 3) goto LAB_0057bf20;
    }
    else {
      if (DAT_00b6b988 < 4) {
        DAT_00b6b988 = 0;
        goto LAB_0057bf1b;
      }
LAB_0057bf20:
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      cVar5 = FUN_00572db0();
      if (cVar5 == '\0') goto LAB_0057bf52;
    }
    uVar6 = 4;
  }
  else {
    if (DAT_00b6b988 < 4) {
      DAT_00b6b988 = 0;
    }
    if (iVar7 != 2) goto LAB_0057bf06;
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    cVar5 = FUN_00572db0();
    if (cVar5 != '\0') goto LAB_0057bf06;
    FUN_004f35b0();
    uVar6 = 5;
  }
  *(undefined1 *)(in_ECX + 0x1aeb) = 0;
  DAT_008cdffa = '\x01';
  FUN_0057cd10(uVar6);
LAB_0057bf52:
  FUN_0057e240(0);
  return;
}

