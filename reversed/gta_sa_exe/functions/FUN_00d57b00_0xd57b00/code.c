/*
 * Decompiled function
 * Entry address: 0xd57b00
 * Signature: undefined FUN_00d57b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0108a2d0 @ 0x108a2d0 | (global)
 * CALLEE: FUN_0108a350 @ 0x108a350 | (global)
 * CALLEE: ? @ (ram, 0x1557682, 4) | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_01022080 @ 0x1022080 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0108a3a0 @ 0x108a3a0 | (global)
 * CALLEE: FUN_0108a430 @ 0x108a430 | (global)
 * CALLEE: FUN_0108a480 @ 0x108a480 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_0108a500 @ 0x108a500 | (global)
 * CALLEE: FUN_0108a570 @ 0x108a570 | (global)
 * CALLEE: FUN_0108a540 @ 0x108a540 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * CALLEE: FUN_0108a310 @ 0x108a310 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined * * | undefined
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: uint[3] | uint[3
 * TYPE: uint | uint
 * TYPE: undefined4[2] | undefined4[2
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00d58270) */

bool FUN_00d57b00(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_17f4 [4];
  uint uStack_17f0;
  uint uStack_17ec;
  undefined4 uStack_16e8;
  undefined1 auStack_16e4 [4];
  uint uStack_16e0;
  uint uStack_16dc;
  uint uStack_15d8;
  void *pvStack_15d4;
  undefined4 auStack_15d0 [2];
  uint uStack_15c8;
  uint uStack_15c4;
  void *pvStack_14c4;
  int iStack_14c0;
  undefined4 uStack_14bc;
  void *pvStack_14b8;
  undefined1 auStack_14b4 [4];
  undefined1 auStack_14b0 [260];
  uint auStack_13ac [3];
  int iStack_13a0;
  byte bStack_1399;
  int iStack_1398;
  int iStack_1394;
  undefined4 uStack_1390;
  void *pvStack_138c;
  int iStack_1388;
  undefined4 uStack_1384;
  void *pvStack_1380;
  uint auStack_137c [3];
  int iStack_1370;
  byte bStack_1369;
  int iStack_1368;
  undefined **ppuStack_1364;
  undefined1 auStack_1360 [4];
  int iStack_135c;
  undefined4 uStack_1358;
  byte abStack_1354 [256];
  undefined1 auStack_1254 [4];
  byte abStack_1250 [256];
  undefined1 auStack_1150 [4];
  undefined1 auStack_114c [256];
  char cStack_104c;
  char cStack_104b;
  undefined4 uStack_1044;
  undefined4 uStack_1040;
  undefined4 uStack_103c;
  undefined4 uStack_1038;
  undefined4 uStack_1034;
  undefined1 auStack_1030 [4100];
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 auStack_24 [4];
  int iStack_20;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 1;
  uStack_c = 0x95fde750;
  if (DAT_01393bf8 == '\0') {
    bVar2 = false;
  }
  else {
    iStack_28 = 0x18;
    uStack_1044 = 0x34;
    uStack_1040 = DAT_014266f0;
    uStack_103c = DAT_014266f4;
    uStack_1038 = param_1;
    uStack_1034 = param_2;
    _memset(auStack_1030,0,0x1000);
    if (param_3 != 0) {
      FUN_0115b460(auStack_1030,param_3);
    }
    cStack_104c = '\0';
    cStack_104b = '\0';
    ppuStack_1364 = &PTR_DAT_00e2dbc0;
    iStack_135c = FUN_0108a2d0(&PTR_DAT_00e2dbc0,auStack_1360);
    if (iStack_135c == 0) {
      cStack_104c = '\0';
      iStack_135c = FUN_0108a350(ppuStack_1364,auStack_1360,&uStack_1358);
      if (iStack_135c == 0) {
        iStack_135c = 0;
        for (iStack_1368 = 0; iStack_1368 < 8; iStack_1368 = iStack_1368 + 1) {
          bStack_1369 = 0;
          for (iStack_1370 = 0; iStack_1370 < 8; iStack_1370 = iStack_1370 + 1) {
            (*DAT_01557682)(auStack_137c);
            bStack_1369 = bStack_1369 | (byte)((auStack_137c[0] & 1) << ((byte)iStack_1370 & 0x1f));
          }
          abStack_1250[iStack_1368] = bStack_1369;
        }
        pvStack_1380 = operator_new(8);
        if (pvStack_1380 != (void *)0x0) {
          uStack_1384 = 8;
          iStack_1388 = FUN_01022080(1,abStack_1354,8,pvStack_1380,&uStack_1384);
          if (iStack_1388 == 0) {
            _memcpy(abStack_1354,pvStack_1380,8);
          }
        }
        pvStack_138c = operator_new(8);
        if (pvStack_138c != (void *)0x0) {
          uStack_1390 = 8;
          iStack_1394 = FUN_01022080(1,abStack_1250,8,pvStack_138c,&uStack_1390);
          if (iStack_1394 == 0) {
            _memcpy(abStack_1250,pvStack_138c,8);
          }
        }
        iStack_135c = FUN_0108a3a0(ppuStack_1364,auStack_1360,&uStack_1358,auStack_1254);
        if (iStack_135c == 0) {
          cStack_104c = '\x01';
        }
      }
      cStack_104b = '\0';
      for (iStack_1398 = 0; iStack_1398 < 8; iStack_1398 = iStack_1398 + 1) {
        bStack_1399 = 0;
        for (iStack_13a0 = 0; iStack_13a0 < 8; iStack_13a0 = iStack_13a0 + 1) {
          (*DAT_01557682)(auStack_13ac);
          bStack_1399 = bStack_1399 | (byte)((auStack_13ac[0] & 1) << ((byte)iStack_13a0 & 0x1f));
        }
        abStack_1354[iStack_1398] = bStack_1399;
      }
      uStack_1358 = 8;
      iStack_135c = FUN_0108a430(ppuStack_1364,auStack_1360,&uStack_1358);
      if ((iStack_135c == 0) &&
         (iStack_135c = FUN_0108a480(ppuStack_1364,auStack_1360,auStack_14b4,auStack_1150),
         iStack_135c == 0)) {
        pvStack_14b8 = operator_new(8);
        if (pvStack_14b8 != (void *)0x0) {
          uStack_14bc = 8;
          iStack_14c0 = FUN_01022080(2,auStack_14b0,8,pvStack_14b8,&uStack_14bc);
          if (iStack_14c0 == 0) {
            _memcpy(auStack_14b0,pvStack_14b8,8);
          }
        }
        iVar1 = _memcmp(auStack_14b0,abStack_1354,8);
        if (iVar1 == 0) {
          cStack_104b = '\x01';
        }
      }
      if ((cStack_104c != '\0') && (cStack_104b != '\0')) {
        iStack_135c = FUN_0108a500(ppuStack_1364,auStack_1360);
      }
    }
    if ((cStack_104c == '\0') || (cStack_104b == '\0')) {
      uStack_2c = 0x4b630fe3;
    }
    uStack_16e8 = 8;
    FUN_01022080(2,auStack_114c,8,&uStack_17f0,&uStack_16e8);
    uStack_16e8 = 8;
    FUN_01022080(2,abStack_1250,8,&uStack_16e0,&uStack_16e8);
    uStack_15c8 = uStack_17f0 ^ uStack_16e0;
    uStack_15c4 = uStack_17ec ^ uStack_16dc;
    _memset(auStack_17f4,0,0x104);
    _memset(auStack_16e4,0,0x104);
    auStack_15d0[0] = 0x101f;
    pvStack_14c4 = operator_new(0x101f);
    uStack_15d8 = iStack_28 + 0xb;
    pvStack_15d4 = operator_new(uStack_15d8);
    FUN_0108a570(1,&uStack_15c8,8,&uStack_1044,0x1014,pvStack_14c4,auStack_15d0);
    iStack_135c = FUN_0108a540(ppuStack_1364,auStack_1360,pvStack_14c4,auStack_15d0[0],pvStack_15d4,
                               &uStack_15d8);
    if (&stack0x00000000 != (undefined1 *)0x24) {
      iStack_135c = FUN_0108a570(2,&uStack_15c8,8,pvStack_15d4,uStack_15d8,auStack_24,&iStack_28);
    }
    _free(pvStack_14c4);
    _free(pvStack_15d4);
    if (iStack_135c != 0) {
      uStack_2c = 0x6ddb58ec;
    }
    iStack_135c = FUN_0108a310(ppuStack_1364,auStack_1360);
    _memset(&ppuStack_1364,0,0x31c);
    bVar2 = iStack_20 == 0;
  }
  return bVar2;
}

