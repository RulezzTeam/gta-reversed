/*
 * Decompiled function
 * Entry address: 0x107d7e0
 * Signature: undefined FUN_0107d7e0(void)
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
 * CALLEE: FUN_0107e720 @ 0x107e720 | (global)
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
/* WARNING: Removing unreachable block (ram,0x0107df01) */

uint FUN_0107d7e0(void)

{
  int iVar1;
  undefined1 auStack_fec [4];
  uint uStack_fe8;
  uint uStack_fe4;
  undefined4 uStack_ee0;
  undefined1 auStack_edc [4];
  uint uStack_ed8;
  uint uStack_ed4;
  uint uStack_dd0;
  void *pvStack_dcc;
  undefined4 auStack_dc8 [2];
  uint uStack_dc0;
  uint uStack_dbc;
  void *pvStack_cbc;
  int iStack_cb8;
  undefined4 uStack_cb4;
  void *pvStack_cb0;
  undefined1 auStack_cac [4];
  undefined1 auStack_ca8 [260];
  uint auStack_ba4 [3];
  int iStack_b98;
  byte bStack_b91;
  int iStack_b90;
  int iStack_b8c;
  undefined4 uStack_b88;
  void *pvStack_b84;
  int iStack_b80;
  undefined4 uStack_b7c;
  void *pvStack_b78;
  uint auStack_b74 [3];
  int iStack_b68;
  byte bStack_b61;
  int iStack_b60;
  undefined *puStack_b5c;
  undefined1 auStack_b58 [4];
  int iStack_b54;
  undefined4 uStack_b50;
  byte abStack_b4c [256];
  undefined1 auStack_a4c [4];
  byte abStack_a48 [256];
  undefined1 auStack_948 [4];
  undefined1 auStack_944 [256];
  char cStack_844;
  char cStack_843;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  iStack_28 = 0x18;
  uStack_83c = 0x1e;
  uStack_838 = DAT_014568e4;
  uStack_834 = DAT_014568e8;
  uStack_830 = 0;
  cStack_844 = '\0';
  cStack_843 = '\0';
  puStack_b5c = PTR_PTR_01396094;
  iStack_b54 = FUN_0108a2d0(PTR_PTR_01396094,auStack_b58);
  if (iStack_b54 == 0) {
    cStack_844 = '\0';
    iStack_b54 = FUN_0108a350(puStack_b5c,auStack_b58,&uStack_b50);
    if (iStack_b54 == 0) {
      iStack_b54 = 0;
      for (iStack_b60 = 0; iStack_b60 < 8; iStack_b60 = iStack_b60 + 1) {
        bStack_b61 = 0;
        for (iStack_b68 = 0; iStack_b68 < 8; iStack_b68 = iStack_b68 + 1) {
          (*DAT_01557682)(auStack_b74);
          bStack_b61 = bStack_b61 | (byte)((auStack_b74[0] & 1) << ((byte)iStack_b68 & 0x1f));
        }
        abStack_a48[iStack_b60] = bStack_b61;
      }
      pvStack_b78 = operator_new(8);
      if (pvStack_b78 != (void *)0x0) {
        uStack_b7c = 8;
        iStack_b80 = FUN_01022080(1,abStack_b4c,8,pvStack_b78,&uStack_b7c);
        if (iStack_b80 == 0) {
          _memcpy(abStack_b4c,pvStack_b78,8);
        }
      }
      pvStack_b84 = operator_new(8);
      if (pvStack_b84 != (void *)0x0) {
        uStack_b88 = 8;
        iStack_b8c = FUN_01022080(1,abStack_a48,8,pvStack_b84,&uStack_b88);
        if (iStack_b8c == 0) {
          _memcpy(abStack_a48,pvStack_b84,8);
        }
      }
      iStack_b54 = FUN_0108a3a0(puStack_b5c,auStack_b58,&uStack_b50,auStack_a4c);
      if (iStack_b54 == 0) {
        cStack_844 = '\x01';
      }
    }
    cStack_843 = '\0';
    for (iStack_b90 = 0; iStack_b90 < 8; iStack_b90 = iStack_b90 + 1) {
      bStack_b91 = 0;
      for (iStack_b98 = 0; iStack_b98 < 8; iStack_b98 = iStack_b98 + 1) {
        (*DAT_01557682)(auStack_ba4);
        bStack_b91 = bStack_b91 | (byte)((auStack_ba4[0] & 1) << ((byte)iStack_b98 & 0x1f));
      }
      abStack_b4c[iStack_b90] = bStack_b91;
    }
    uStack_b50 = 8;
    iStack_b54 = FUN_0108a430(puStack_b5c,auStack_b58,&uStack_b50);
    if ((iStack_b54 == 0) &&
       (iStack_b54 = FUN_0108a480(puStack_b5c,auStack_b58,auStack_cac,auStack_948), iStack_b54 == 0)
       ) {
      pvStack_cb0 = operator_new(8);
      if (pvStack_cb0 != (void *)0x0) {
        uStack_cb4 = 8;
        iStack_cb8 = FUN_01022080(2,auStack_ca8,8,pvStack_cb0,&uStack_cb4);
        if (iStack_cb8 == 0) {
          _memcpy(auStack_ca8,pvStack_cb0,8);
        }
      }
      iVar1 = _memcmp(auStack_ca8,abStack_b4c,8);
      if (iVar1 == 0) {
        cStack_843 = '\x01';
      }
    }
    if ((cStack_844 != '\0') && (cStack_843 != '\0')) {
      iStack_b54 = FUN_0108a500(puStack_b5c,auStack_b58);
    }
  }
  if ((cStack_844 == '\0') || (cStack_843 == '\0')) {
    uStack_2c = 0x4b630fe3;
  }
  uStack_ee0 = 8;
  FUN_01022080(2,auStack_944,8,&uStack_fe8,&uStack_ee0);
  uStack_ee0 = 8;
  FUN_01022080(2,abStack_a48,8,&uStack_ed8,&uStack_ee0);
  uStack_dc0 = uStack_fe8 ^ uStack_ed8;
  uStack_dbc = uStack_fe4 ^ uStack_ed4;
  _memset(auStack_fec,0,0x104);
  _memset(auStack_edc,0,0x104);
  auStack_dc8[0] = 0x81b;
  pvStack_cbc = operator_new(0x81b);
  uStack_dd0 = iStack_28 + 0xb;
  pvStack_dcc = operator_new(uStack_dd0);
  FUN_0108a570(1,&uStack_dc0,8,&uStack_83c,0x810,pvStack_cbc,auStack_dc8);
  iStack_b54 = FUN_0108a540(puStack_b5c,auStack_b58,pvStack_cbc,auStack_dc8[0],pvStack_dcc,
                            &uStack_dd0);
  if (&stack0x00000000 != (undefined1 *)0x24) {
    iStack_b54 = FUN_0108a570(2,&uStack_dc0,8,pvStack_dcc,uStack_dd0,&uStack_24,&iStack_28);
  }
  _free(pvStack_cbc);
  _free(pvStack_dcc);
  if (iStack_b54 != 0) {
    uStack_2c = 0x6ddb58ec;
  }
  iStack_b54 = FUN_0108a310(puStack_b5c,auStack_b58);
  _memset(&puStack_b5c,0,0x31c);
  uStack_2c = 0xb502cbf7;
  if (iStack_20 == 5) {
    uStack_24 = FUN_0107e720();
  }
  else {
    uStack_24 = uStack_24 & 0xffffff00;
  }
  return uStack_24;
}

