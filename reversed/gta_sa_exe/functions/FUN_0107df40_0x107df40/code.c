/*
 * Decompiled function
 * Entry address: 0x107df40
 * Signature: undefined FUN_0107df40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0107eae0 @ 0x107eae0 | (global)
 * CALLEE: FUN_0107eb80 @ 0x107eb80 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0108a2d0 @ 0x108a2d0 | (global)
 * CALLEE: FUN_0108a350 @ 0x108a350 | (global)
 * CALLEE: ? @ (ram, 0x1557682, 4) | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_01022080 @ 0x1022080 | (global)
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
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: uint[3] | uint[3
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0107e6b9) */

undefined1 FUN_0107df40(void)

{
  int iVar1;
  undefined1 auStack_10fc [4];
  uint uStack_10f8;
  uint uStack_10f4;
  undefined4 uStack_ff0;
  undefined1 auStack_fec [4];
  uint uStack_fe8;
  uint uStack_fe4;
  uint uStack_ee0;
  void *pvStack_edc;
  undefined4 auStack_ed8 [2];
  uint uStack_ed0;
  uint uStack_ecc;
  void *pvStack_dcc;
  int iStack_dc8;
  undefined4 uStack_dc4;
  void *pvStack_dc0;
  undefined1 auStack_dbc [4];
  undefined1 auStack_db8 [260];
  uint auStack_cb4 [3];
  int iStack_ca8;
  byte bStack_ca1;
  int iStack_ca0;
  int iStack_c9c;
  undefined4 uStack_c98;
  void *pvStack_c94;
  int iStack_c90;
  undefined4 uStack_c8c;
  void *pvStack_c88;
  uint auStack_c84 [3];
  int iStack_c78;
  byte bStack_c71;
  int iStack_c70;
  undefined *puStack_c6c;
  undefined1 auStack_c68 [4];
  int iStack_c64;
  undefined4 uStack_c60;
  byte abStack_c5c [256];
  undefined1 auStack_b5c [4];
  byte abStack_b58 [256];
  undefined1 auStack_a58 [4];
  undefined1 auStack_a54 [256];
  char cStack_954;
  char cStack_953;
  undefined4 uStack_94c;
  undefined4 uStack_948;
  undefined4 uStack_944;
  undefined4 uStack_940;
  undefined1 auStack_93c [2052];
  undefined4 uStack_138;
  int iStack_134;
  undefined1 auStack_130 [28];
  undefined1 auStack_114 [263];
  undefined1 uStack_d;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x107df4d;
  uStack_d = FUN_0107eae0();
  uStack_8 = FUN_0107eb80();
  uStack_c = 0;
  FUN_0115b460(auStack_114,uStack_8);
  iStack_134 = 0x18;
  uStack_94c = 0x1f;
  uStack_948 = DAT_014568e4;
  uStack_944 = DAT_014568e8;
  _memcpy(auStack_93c,auStack_114,0x100);
  uStack_940 = 1;
  cStack_954 = '\0';
  cStack_953 = '\0';
  puStack_c6c = PTR_PTR_01396094;
  iStack_c64 = FUN_0108a2d0(PTR_PTR_01396094,auStack_c68);
  if (iStack_c64 == 0) {
    cStack_954 = '\0';
    iStack_c64 = FUN_0108a350(puStack_c6c,auStack_c68,&uStack_c60);
    if (iStack_c64 == 0) {
      iStack_c64 = 0;
      for (iStack_c70 = 0; iStack_c70 < 8; iStack_c70 = iStack_c70 + 1) {
        bStack_c71 = 0;
        for (iStack_c78 = 0; iStack_c78 < 8; iStack_c78 = iStack_c78 + 1) {
          (*DAT_01557682)(auStack_c84);
          bStack_c71 = bStack_c71 | (byte)((auStack_c84[0] & 1) << ((byte)iStack_c78 & 0x1f));
        }
        abStack_b58[iStack_c70] = bStack_c71;
      }
      pvStack_c88 = operator_new(8);
      if (pvStack_c88 != (void *)0x0) {
        uStack_c8c = 8;
        iStack_c90 = FUN_01022080(1,abStack_c5c,8,pvStack_c88,&uStack_c8c);
        if (iStack_c90 == 0) {
          _memcpy(abStack_c5c,pvStack_c88,8);
        }
      }
      pvStack_c94 = operator_new(8);
      if (pvStack_c94 != (void *)0x0) {
        uStack_c98 = 8;
        iStack_c9c = FUN_01022080(1,abStack_b58,8,pvStack_c94,&uStack_c98);
        if (iStack_c9c == 0) {
          _memcpy(abStack_b58,pvStack_c94,8);
        }
      }
      iStack_c64 = FUN_0108a3a0(puStack_c6c,auStack_c68,&uStack_c60,auStack_b5c);
      if (iStack_c64 == 0) {
        cStack_954 = '\x01';
      }
    }
    cStack_953 = '\0';
    for (iStack_ca0 = 0; iStack_ca0 < 8; iStack_ca0 = iStack_ca0 + 1) {
      bStack_ca1 = 0;
      for (iStack_ca8 = 0; iStack_ca8 < 8; iStack_ca8 = iStack_ca8 + 1) {
        (*DAT_01557682)(auStack_cb4);
        bStack_ca1 = bStack_ca1 | (byte)((auStack_cb4[0] & 1) << ((byte)iStack_ca8 & 0x1f));
      }
      abStack_c5c[iStack_ca0] = bStack_ca1;
    }
    uStack_c60 = 8;
    iStack_c64 = FUN_0108a430(puStack_c6c,auStack_c68,&uStack_c60);
    if ((iStack_c64 == 0) &&
       (iStack_c64 = FUN_0108a480(puStack_c6c,auStack_c68,auStack_dbc,auStack_a58), iStack_c64 == 0)
       ) {
      pvStack_dc0 = operator_new(8);
      if (pvStack_dc0 != (void *)0x0) {
        uStack_dc4 = 8;
        iStack_dc8 = FUN_01022080(2,auStack_db8,8,pvStack_dc0,&uStack_dc4);
        if (iStack_dc8 == 0) {
          _memcpy(auStack_db8,pvStack_dc0,8);
        }
      }
      iVar1 = _memcmp(auStack_db8,abStack_c5c,8);
      if (iVar1 == 0) {
        cStack_953 = '\x01';
      }
    }
    if ((cStack_954 != '\0') && (cStack_953 != '\0')) {
      iStack_c64 = FUN_0108a500(puStack_c6c,auStack_c68);
    }
  }
  if ((cStack_954 == '\0') || (cStack_953 == '\0')) {
    uStack_138 = 0x4b630fe3;
  }
  uStack_ff0 = 8;
  FUN_01022080(2,auStack_a54,8,&uStack_10f8,&uStack_ff0);
  uStack_ff0 = 8;
  FUN_01022080(2,abStack_b58,8,&uStack_fe8,&uStack_ff0);
  uStack_ed0 = uStack_10f8 ^ uStack_fe8;
  uStack_ecc = uStack_10f4 ^ uStack_fe4;
  _memset(auStack_10fc,0,0x104);
  _memset(auStack_fec,0,0x104);
  auStack_ed8[0] = 0x81b;
  pvStack_dcc = operator_new(0x81b);
  uStack_ee0 = iStack_134 + 0xb;
  pvStack_edc = operator_new(uStack_ee0);
  FUN_0108a570(1,&uStack_ed0,8,&uStack_94c,0x810,pvStack_dcc,auStack_ed8);
  iStack_c64 = FUN_0108a540(puStack_c6c,auStack_c68,pvStack_dcc,auStack_ed8[0],pvStack_edc,
                            &uStack_ee0);
  if (&stack0x00000000 != (undefined1 *)0x130) {
    iStack_c64 = FUN_0108a570(2,&uStack_ed0,8,pvStack_edc,uStack_ee0,auStack_130,&iStack_134);
  }
  _free(pvStack_dcc);
  _free(pvStack_edc);
  if (iStack_c64 != 0) {
    uStack_138 = 0x6ddb58ec;
  }
  iStack_c64 = FUN_0108a310(puStack_c6c,auStack_c68);
  _memset(&puStack_c6c,0,0x31c);
  return uStack_d;
}

