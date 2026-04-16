/*
 * Decompiled function
 * Entry address: 0x1022810
 * Signature: undefined FUN_01022810(void)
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
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint[3] | uint[3
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: char | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_01022810(void)

{
  int iVar1;
  undefined1 auStack_1834 [4];
  uint uStack_1830;
  uint uStack_182c;
  undefined4 uStack_1728;
  undefined1 auStack_1724 [4];
  uint uStack_1720;
  uint uStack_171c;
  uint uStack_1618;
  void *pvStack_1614;
  undefined4 auStack_1610 [2];
  uint uStack_1608;
  uint uStack_1604;
  void *pvStack_1504;
  int iStack_1500;
  undefined4 uStack_14fc;
  void *pvStack_14f8;
  undefined1 auStack_14f4 [4];
  undefined1 auStack_14f0 [260];
  uint auStack_13ec [3];
  int iStack_13e0;
  byte bStack_13d9;
  int iStack_13d8;
  int iStack_13d4;
  undefined4 uStack_13d0;
  void *pvStack_13cc;
  int iStack_13c8;
  undefined4 uStack_13c4;
  void *pvStack_13c0;
  uint auStack_13bc [3];
  int iStack_13b0;
  byte bStack_13a9;
  int iStack_13a8;
  undefined *puStack_13a4;
  undefined1 auStack_13a0 [4];
  int iStack_139c;
  undefined4 uStack_1398;
  byte abStack_1394 [256];
  undefined1 auStack_1294 [4];
  byte abStack_1290 [256];
  undefined1 auStack_1190 [4];
  undefined1 auStack_118c [256];
  char cStack_108c;
  char cStack_108b;
  undefined4 uStack_1080;
  undefined4 uStack_107c;
  undefined4 uStack_1078;
  undefined4 uStack_1074;
  int iStack_1070;
  int iStack_106c;
  uint uStack_1068;
  undefined1 auStack_1064 [4116];
  int iStack_50;
  undefined1 auStack_4c [64];
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = 0x102281d;
  uStack_c = 0x40;
  if (DAT_013949ec == 0) {
    for (iStack_50 = 0; iStack_50 < 2; iStack_50 = iStack_50 + 1) {
      iStack_1070 = 0x1018;
      uStack_1080 = 0xc;
      uStack_107c = DAT_0145685c;
      uStack_1078 = DAT_01456860;
      uStack_1074 = *(undefined4 *)(&DAT_0145686c + iStack_50 * 4);
      cStack_108c = '\0';
      cStack_108b = '\0';
      puStack_13a4 = PTR_PTR_013949e8;
      iStack_139c = FUN_0108a2d0(PTR_PTR_013949e8,auStack_13a0);
      if (iStack_139c == 0) {
        cStack_108c = '\0';
        iStack_139c = FUN_0108a350(puStack_13a4,auStack_13a0,&uStack_1398);
        if (iStack_139c == 0) {
          iStack_139c = 0;
          for (iStack_13a8 = 0; iStack_13a8 < 8; iStack_13a8 = iStack_13a8 + 1) {
            bStack_13a9 = 0;
            for (iStack_13b0 = 0; iStack_13b0 < 8; iStack_13b0 = iStack_13b0 + 1) {
              (*DAT_01557682)(auStack_13bc);
              bStack_13a9 = bStack_13a9 |
                            (byte)((auStack_13bc[0] & 1) << ((byte)iStack_13b0 & 0x1f));
            }
            abStack_1290[iStack_13a8] = bStack_13a9;
          }
          pvStack_13c0 = operator_new(8);
          if (pvStack_13c0 != (void *)0x0) {
            uStack_13c4 = 8;
            iStack_13c8 = FUN_01022080(1,abStack_1394,8,pvStack_13c0,&uStack_13c4);
            if (iStack_13c8 == 0) {
              _memcpy(abStack_1394,pvStack_13c0,8);
            }
          }
          pvStack_13cc = operator_new(8);
          if (pvStack_13cc != (void *)0x0) {
            uStack_13d0 = 8;
            iStack_13d4 = FUN_01022080(1,abStack_1290,8,pvStack_13cc,&uStack_13d0);
            if (iStack_13d4 == 0) {
              _memcpy(abStack_1290,pvStack_13cc,8);
            }
          }
          iStack_139c = FUN_0108a3a0(puStack_13a4,auStack_13a0,&uStack_1398,auStack_1294);
          if (iStack_139c == 0) {
            cStack_108c = '\x01';
          }
        }
        cStack_108b = '\0';
        for (iStack_13d8 = 0; iStack_13d8 < 8; iStack_13d8 = iStack_13d8 + 1) {
          bStack_13d9 = 0;
          for (iStack_13e0 = 0; iStack_13e0 < 8; iStack_13e0 = iStack_13e0 + 1) {
            (*DAT_01557682)(auStack_13ec);
            bStack_13d9 = bStack_13d9 | (byte)((auStack_13ec[0] & 1) << ((byte)iStack_13e0 & 0x1f));
          }
          abStack_1394[iStack_13d8] = bStack_13d9;
        }
        uStack_1398 = 8;
        iStack_139c = FUN_0108a430(puStack_13a4,auStack_13a0,&uStack_1398);
        if ((iStack_139c == 0) &&
           (iStack_139c = FUN_0108a480(puStack_13a4,auStack_13a0,auStack_14f4,auStack_1190),
           iStack_139c == 0)) {
          pvStack_14f8 = operator_new(8);
          if (pvStack_14f8 != (void *)0x0) {
            uStack_14fc = 8;
            iStack_1500 = FUN_01022080(2,auStack_14f0,8,pvStack_14f8,&uStack_14fc);
            if (iStack_1500 == 0) {
              _memcpy(auStack_14f0,pvStack_14f8,8);
            }
          }
          iVar1 = _memcmp(auStack_14f0,abStack_1394,8);
          if (iVar1 == 0) {
            cStack_108b = '\x01';
          }
        }
        if ((cStack_108c != '\0') && (cStack_108b != '\0')) {
          iStack_139c = FUN_0108a500(puStack_13a4,auStack_13a0);
        }
      }
      if ((cStack_108c == '\0') || (cStack_108b == '\0')) {
        iStack_8 = 0x4b630fe3;
      }
      uStack_1728 = 8;
      FUN_01022080(2,auStack_118c,8,&uStack_1830,&uStack_1728);
      uStack_1728 = 8;
      FUN_01022080(2,abStack_1290,8,&uStack_1720,&uStack_1728);
      uStack_1608 = uStack_1830 ^ uStack_1720;
      uStack_1604 = uStack_182c ^ uStack_171c;
      _memset(auStack_1834,0,0x104);
      _memset(auStack_1724,0,0x104);
      auStack_1610[0] = 0x1b;
      pvStack_1504 = operator_new(0x1b);
      uStack_1618 = iStack_1070 + 0xb;
      pvStack_1614 = operator_new(uStack_1618);
      FUN_0108a570(1,&uStack_1608,8,&uStack_1080,0x10,pvStack_1504,auStack_1610);
      iStack_139c = FUN_0108a540(puStack_13a4,auStack_13a0,pvStack_1504,auStack_1610[0],pvStack_1614
                                 ,&uStack_1618);
      if (&stack0x00000000 != (undefined1 *)0x106c) {
        iStack_139c = FUN_0108a570(2,&uStack_1608,8,pvStack_1614,uStack_1618,&iStack_106c,
                                   &iStack_1070);
      }
      _free(pvStack_1504);
      _free(pvStack_1614);
      if (iStack_139c != 0) {
        iStack_8 = 0x6ddb58ec;
      }
      iStack_139c = FUN_0108a310(puStack_13a4,auStack_13a0);
      _memset(&puStack_13a4,0,0x31c);
      if (uStack_c < uStack_1068) {
        iStack_8 = -0x4a43bed0;
      }
      else {
        iStack_8 = iStack_106c;
        _memcpy(auStack_4c,auStack_1064,uStack_1068);
      }
      if (iStack_8 != -0x4afd3409) {
        return iStack_8;
      }
      uStack_c = uStack_1068;
      FUN_0115b460(s_Rockstar_North_Ltd_013946d0 + iStack_50 * 0x204,auStack_4c);
      FUN_0115b460(s__CUSTOMER__013945d0 + iStack_50 * 0x204,(&PTR_s__CUSTOMER__01456864)[iStack_50]
                  );
    }
    DAT_013949ec = 1;
  }
  return -0x4afd3409;
}

