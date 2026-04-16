/*
 * Decompiled function
 * Entry address: 0x1023820
 * Signature: undefined FUN_01023820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a2d0 @ 0x108a2d0 | (global)
 * CALLEE: FUN_0108a350 @ 0x108a350 | (global)
 * CALLEE: ? @ (ram, 0x1557682, 4) | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_01022080 @ 0x1022080 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0108a3a0 @ 0x108a3a0 | (global)
 * CALLEE: FUN_0108a430 @ 0x108a430 | (global)
 * CALLEE: FUN_0108a480 @ 0x108a480 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_0108a500 @ 0x108a500 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0108a570 @ 0x108a570 | (global)
 * CALLEE: FUN_0108a540 @ 0x108a540 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * CALLEE: FUN_0108a310 @ 0x108a310 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint[3] | uint[3
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: char | char
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01023820(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_17ec [4];
  uint uStack_17e8;
  uint uStack_17e4;
  undefined4 uStack_16e0;
  undefined1 auStack_16dc [4];
  uint uStack_16d8;
  uint uStack_16d4;
  uint uStack_15d0;
  void *pvStack_15cc;
  undefined4 auStack_15c8 [2];
  uint uStack_15c0;
  uint uStack_15bc;
  void *pvStack_14bc;
  int iStack_14b8;
  undefined4 uStack_14b4;
  void *pvStack_14b0;
  undefined1 auStack_14ac [4];
  undefined1 auStack_14a8 [260];
  uint auStack_13a4 [3];
  int iStack_1398;
  byte bStack_1391;
  int iStack_1390;
  int iStack_138c;
  undefined4 uStack_1388;
  void *pvStack_1384;
  int iStack_1380;
  undefined4 uStack_137c;
  void *pvStack_1378;
  uint auStack_1374 [3];
  int iStack_1368;
  byte bStack_1361;
  int iStack_1360;
  undefined *puStack_135c;
  undefined1 auStack_1358 [4];
  int iStack_1354;
  undefined4 uStack_1350;
  byte abStack_134c [256];
  undefined1 auStack_124c [4];
  byte abStack_1248 [256];
  undefined1 auStack_1148 [4];
  undefined1 auStack_1144 [256];
  char cStack_1044;
  char cStack_1043;
  undefined4 uStack_1038;
  undefined4 uStack_1034;
  undefined4 uStack_1030;
  undefined4 uStack_102c;
  int iStack_1028;
  int iStack_1024;
  uint uStack_1020;
  undefined1 auStack_101c [4112];
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = 0x102382d;
  if (param_1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uStack_c = 0x84;
    iStack_1028 = 0x1018;
    uStack_1038 = 0xc;
    uStack_1034 = DAT_0145685c;
    uStack_1030 = DAT_01456860;
    uStack_102c = 0xc3d5cfef;
    cStack_1044 = '\0';
    cStack_1043 = '\0';
    puStack_135c = PTR_PTR_013949e8;
    iStack_1354 = FUN_0108a2d0(PTR_PTR_013949e8,auStack_1358);
    if (iStack_1354 == 0) {
      cStack_1044 = '\0';
      iStack_1354 = FUN_0108a350(puStack_135c,auStack_1358,&uStack_1350);
      if (iStack_1354 == 0) {
        iStack_1354 = 0;
        for (iStack_1360 = 0; iStack_1360 < 8; iStack_1360 = iStack_1360 + 1) {
          bStack_1361 = 0;
          for (iStack_1368 = 0; iStack_1368 < 8; iStack_1368 = iStack_1368 + 1) {
            (*DAT_01557682)(auStack_1374);
            bStack_1361 = bStack_1361 | (byte)((auStack_1374[0] & 1) << ((byte)iStack_1368 & 0x1f));
          }
          abStack_1248[iStack_1360] = bStack_1361;
        }
        pvStack_1378 = operator_new(8);
        if (pvStack_1378 != (void *)0x0) {
          uStack_137c = 8;
          iStack_1380 = FUN_01022080(1,abStack_134c,8,pvStack_1378,&uStack_137c);
          if (iStack_1380 == 0) {
            _memcpy(abStack_134c,pvStack_1378,8);
          }
        }
        pvStack_1384 = operator_new(8);
        if (pvStack_1384 != (void *)0x0) {
          uStack_1388 = 8;
          iStack_138c = FUN_01022080(1,abStack_1248,8,pvStack_1384,&uStack_1388);
          if (iStack_138c == 0) {
            _memcpy(abStack_1248,pvStack_1384,8);
          }
        }
        iStack_1354 = FUN_0108a3a0(puStack_135c,auStack_1358,&uStack_1350,auStack_124c);
        if (iStack_1354 == 0) {
          cStack_1044 = '\x01';
        }
      }
      cStack_1043 = '\0';
      for (iStack_1390 = 0; iStack_1390 < 8; iStack_1390 = iStack_1390 + 1) {
        bStack_1391 = 0;
        for (iStack_1398 = 0; iStack_1398 < 8; iStack_1398 = iStack_1398 + 1) {
          (*DAT_01557682)(auStack_13a4);
          bStack_1391 = bStack_1391 | (byte)((auStack_13a4[0] & 1) << ((byte)iStack_1398 & 0x1f));
        }
        abStack_134c[iStack_1390] = bStack_1391;
      }
      uStack_1350 = 8;
      iStack_1354 = FUN_0108a430(puStack_135c,auStack_1358,&uStack_1350);
      if ((iStack_1354 == 0) &&
         (iStack_1354 = FUN_0108a480(puStack_135c,auStack_1358,auStack_14ac,auStack_1148),
         iStack_1354 == 0)) {
        pvStack_14b0 = operator_new(8);
        if (pvStack_14b0 != (void *)0x0) {
          uStack_14b4 = 8;
          iStack_14b8 = FUN_01022080(2,auStack_14a8,8,pvStack_14b0,&uStack_14b4);
          if (iStack_14b8 == 0) {
            _memcpy(auStack_14a8,pvStack_14b0,8);
          }
        }
        iVar1 = _memcmp(auStack_14a8,abStack_134c,8);
        if (iVar1 == 0) {
          cStack_1043 = '\x01';
        }
      }
      if ((cStack_1044 != '\0') && (cStack_1043 != '\0')) {
        iStack_1354 = FUN_0108a500(puStack_135c,auStack_1358);
      }
    }
    if ((cStack_1044 == '\0') || (cStack_1043 == '\0')) {
      iStack_8 = 0x4b630fe3;
    }
    uStack_16e0 = 8;
    FUN_01022080(2,auStack_1144,8,&uStack_17e8,&uStack_16e0);
    uStack_16e0 = 8;
    FUN_01022080(2,abStack_1248,8,&uStack_16d8,&uStack_16e0);
    uStack_15c0 = uStack_17e8 ^ uStack_16d8;
    uStack_15bc = uStack_17e4 ^ uStack_16d4;
    _memset(auStack_17ec,0,0x104);
    _memset(auStack_16dc,0,0x104);
    auStack_15c8[0] = 0x1b;
    pvStack_14bc = operator_new(0x1b);
    uStack_15d0 = iStack_1028 + 0xb;
    pvStack_15cc = operator_new(uStack_15d0);
    FUN_0108a570(1,&uStack_15c0,8,&uStack_1038,0x10,pvStack_14bc,auStack_15c8);
    iStack_1354 = FUN_0108a540(puStack_135c,auStack_1358,pvStack_14bc,auStack_15c8[0],pvStack_15cc,
                               &uStack_15d0);
    if (&stack0x00000000 != (undefined1 *)0x1024) {
      iStack_1354 = FUN_0108a570(2,&uStack_15c0,8,pvStack_15cc,uStack_15d0,&iStack_1024,&iStack_1028
                                );
    }
    _free(pvStack_14bc);
    _free(pvStack_15cc);
    if (iStack_1354 != 0) {
      iStack_8 = 0x6ddb58ec;
    }
    iStack_1354 = FUN_0108a310(puStack_135c,auStack_1358);
    _memset(&puStack_135c,0,0x31c);
    if (uStack_c < uStack_1020) {
      iStack_8 = -0x4a43bed0;
    }
    else {
      iStack_8 = iStack_1024;
      _memcpy(param_1,auStack_101c,uStack_1020);
    }
    if (iStack_8 == -0x4afd3409) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

