/*
 * Decompiled function
 * Entry address: 0xd56380
 * Signature: undefined FUN_00d56380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a2d0 @ 0x108a2d0 | (global)
 * CALLEE: FUN_0108a350 @ 0x108a350 | (global)
 * CALLEE: ? @ (ram, 0x1557682, 4) | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0108a3a0 @ 0x108a3a0 | (global)
 * CALLEE: FUN_0108a430 @ 0x108a430 | (global)
 * CALLEE: FUN_0108a480 @ 0x108a480 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_0108a500 @ 0x108a500 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0108a570 @ 0x108a570 | (global)
 * CALLEE: FUN_0108a540 @ 0x108a540 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * CALLEE: FUN_0108a310 @ 0x108a310 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint[2] | uint[2
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: uint[3] | uint[3
 */

undefined4 FUN_00d56380(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_7b4 [4];
  uint uStack_7b0;
  uint uStack_7ac;
  undefined4 uStack_6a8;
  undefined1 auStack_6a4 [4];
  uint uStack_6a0;
  uint uStack_69c;
  uint uStack_598;
  void *pvStack_594;
  uint auStack_590 [2];
  uint uStack_588;
  uint uStack_584;
  void *pvStack_484;
  int iStack_480;
  undefined4 uStack_47c;
  void *pvStack_478;
  undefined1 auStack_474 [4];
  undefined1 auStack_470 [260];
  uint auStack_36c [3];
  int iStack_360;
  byte bStack_359;
  int iStack_358;
  int iStack_354;
  undefined4 uStack_350;
  void *pvStack_34c;
  int iStack_348;
  undefined4 uStack_344;
  void *pvStack_340;
  uint auStack_33c [2];
  int iStack_334;
  byte bStack_32d;
  int iStack_32c;
  undefined4 *puStack_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [4];
  int iStack_31c;
  undefined4 uStack_318;
  byte abStack_314 [256];
  undefined1 auStack_214 [4];
  byte abStack_210 [256];
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [256];
  char cStack_c;
  char cStack_b;
  
  puStack_328 = param_1;
  cStack_c = '\0';
  cStack_b = '\0';
  uStack_324 = *param_1;
  iStack_31c = FUN_0108a2d0(uStack_324,auStack_320);
  if (iStack_31c == 0) {
    cStack_c = '\0';
    iStack_31c = FUN_0108a350(uStack_324,auStack_320,&uStack_318);
    if (iStack_31c == 0) {
      iStack_31c = 0;
      for (iStack_32c = 0; iStack_32c < 8; iStack_32c = iStack_32c + 1) {
        bStack_32d = 0;
        for (iStack_334 = 0; iStack_334 < 8; iStack_334 = iStack_334 + 1) {
          (*DAT_01557682)(auStack_33c);
          bStack_32d = bStack_32d | (byte)((auStack_33c[0] & 1) << ((byte)iStack_334 & 0x1f));
        }
        abStack_210[iStack_32c] = bStack_32d;
      }
      if ((puStack_328[1] != 0) && (pvStack_340 = operator_new(8), pvStack_340 != (void *)0x0)) {
        uStack_344 = 8;
        iStack_348 = (*(code *)puStack_328[1])(1,abStack_314,8,pvStack_340,&uStack_344);
        if (iStack_348 == 0) {
          _memcpy(abStack_314,pvStack_340,8);
        }
      }
      if ((puStack_328[1] != 0) && (pvStack_34c = operator_new(8), pvStack_34c != (void *)0x0)) {
        uStack_350 = 8;
        iStack_354 = (*(code *)puStack_328[1])(1,abStack_210,8,pvStack_34c,&uStack_350);
        if (iStack_354 == 0) {
          _memcpy(abStack_210,pvStack_34c,8);
        }
      }
      iStack_31c = FUN_0108a3a0(uStack_324,auStack_320,&uStack_318,auStack_214);
      if (iStack_31c == 0) {
        cStack_c = '\x01';
      }
    }
    cStack_b = '\0';
    for (iStack_358 = 0; iStack_358 < 8; iStack_358 = iStack_358 + 1) {
      bStack_359 = 0;
      for (iStack_360 = 0; iStack_360 < 8; iStack_360 = iStack_360 + 1) {
        (*DAT_01557682)(auStack_36c);
        bStack_359 = bStack_359 | (byte)((auStack_36c[0] & 1) << ((byte)iStack_360 & 0x1f));
      }
      abStack_314[iStack_358] = bStack_359;
    }
    uStack_318 = 8;
    iStack_31c = FUN_0108a430(uStack_324,auStack_320,&uStack_318);
    if ((iStack_31c == 0) &&
       (iStack_31c = FUN_0108a480(uStack_324,auStack_320,auStack_474,auStack_110), iStack_31c == 0))
    {
      if ((puStack_328[1] != 0) && (pvStack_478 = operator_new(8), pvStack_478 != (void *)0x0)) {
        uStack_47c = 8;
        iStack_480 = (*(code *)puStack_328[1])(2,auStack_470,8,pvStack_478,&uStack_47c);
        if (iStack_480 == 0) {
          _memcpy(auStack_470,pvStack_478,8);
        }
      }
      iVar1 = _memcmp(auStack_470,abStack_314,8);
      if (iVar1 == 0) {
        cStack_b = '\x01';
      }
    }
    if ((cStack_c != '\0') && (cStack_b != '\0')) {
      iStack_31c = FUN_0108a500(uStack_324,auStack_320);
    }
  }
  if ((cStack_c == '\0') || (cStack_b == '\0')) {
    uVar2 = 0x4b630fe3;
  }
  else {
    uStack_6a8 = 8;
    (*(code *)puStack_328[1])(2,auStack_10c,8,&uStack_7b0,&uStack_6a8);
    uStack_6a8 = 8;
    (*(code *)puStack_328[1])(2,abStack_210,8,&uStack_6a0,&uStack_6a8);
    uStack_588 = uStack_7b0 ^ uStack_6a0;
    uStack_584 = uStack_7ac ^ uStack_69c;
    _memset(auStack_7b4,0,0x104);
    _memset(auStack_6a4,0,0x104);
    auStack_590[0] = param_3 + 0xb;
    pvStack_484 = operator_new(auStack_590[0]);
    uStack_598 = *param_5 + 0xb;
    pvStack_594 = operator_new(uStack_598);
    FUN_0108a570(1,&uStack_588,8,param_2,param_3,pvStack_484,auStack_590);
    iStack_31c = FUN_0108a540(uStack_324,auStack_320,pvStack_484,auStack_590[0],pvStack_594,
                              &uStack_598);
    if (param_4 != 0) {
      iStack_31c = FUN_0108a570(2,&uStack_588,8,pvStack_594,uStack_598,param_4,param_5);
    }
    _free(pvStack_484);
    _free(pvStack_594);
    if (iStack_31c == 0) {
      iStack_31c = FUN_0108a310(uStack_324,auStack_320);
      _memset(&uStack_324,0,0x31c);
      uVar2 = 0xb502cbf7;
    }
    else {
      uVar2 = 0x6ddb58ec;
    }
  }
  return uVar2;
}

