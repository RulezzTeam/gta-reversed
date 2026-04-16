/*
 * Decompiled function
 * Entry address: 0x8346e2
 * Signature: undefined FUN_008346e2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: FUN_00835e89 @ 0x835e89 | (global)
 * CALLEE: FUN_0083660b @ 0x83660b | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte * | byte
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_008346e2(undefined2 *param_1,int *param_2,byte *param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint unaff_retaddr;
  char acStack_5c [23];
  char cStack_45;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined4 uStack_3a;
  ushort uStack_36;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  char *pcStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  iVar1 = 0;
  pcVar5 = acStack_5c;
  uStack_30 = 0;
  iStack_20 = 1;
  uStack_10 = 0;
  iStack_18 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iStack_14 = 0;
  uStack_1c = 0;
  for (pbVar6 = param_3;
      (((bVar3 = *pbVar6, bVar3 == 0x20 || (bVar3 == 9)) || (bVar3 == 10)) ||
      (pcStack_c = pcVar5, bVar3 == 0xd)); pbVar6 = pbVar6 + 1) {
  }
LAB_0083473c:
  bVar3 = *pbVar6;
  pbVar7 = pbVar6 + 1;
  switch(iVar1) {
  case 0:
    if (('0' < (char)bVar3) && ((char)bVar3 < ':')) {
LAB_00834759:
      iVar1 = 3;
      goto LAB_0083497a;
    }
    if (bVar3 == DAT_008e37d4) {
LAB_00834768:
      iVar1 = 5;
      pbVar6 = pbVar7;
      goto LAB_0083473c;
    }
    if (bVar3 == 0x2b) {
      uStack_30 = 0;
      iVar1 = 2;
      pbVar6 = pbVar7;
      goto LAB_0083473c;
    }
    if (bVar3 == 0x2d) {
      iVar1 = 2;
      uStack_30 = 0x8000;
      pbVar6 = pbVar7;
      goto LAB_0083473c;
    }
    if (bVar3 != 0x30) {
      pcStack_c = pcVar5;
      goto LAB_00834938;
    }
    break;
  case 1:
    iVar1 = 1;
    iStack_18 = 1;
    if (('0' < (char)bVar3) && ((char)bVar3 < ':')) goto LAB_00834759;
    if (bVar3 == DAT_008e37d4) goto LAB_008347ba;
    if ((bVar3 == 0x2b) || (bVar3 == 0x2d)) goto LAB_008347fb;
    pbVar6 = pbVar7;
    if (bVar3 != 0x30) goto LAB_008347d4;
    goto LAB_0083473c;
  case 2:
    if (('0' < (char)bVar3) && ((char)bVar3 < ':')) goto LAB_00834759;
    if (bVar3 == DAT_008e37d4) goto LAB_00834768;
    pbVar6 = param_3;
    if (bVar3 != 0x30) goto LAB_00834935;
    break;
  case 3:
    iStack_18 = 1;
    while (iVar1 = _isdigit((uint)bVar3), iVar1 != 0) {
      if (uStack_10 < 0x19) {
        uStack_10 = uStack_10 + 1;
        *pcVar5 = bVar3 - 0x30;
        pcVar5 = pcVar5 + 1;
      }
      else {
        iStack_14 = iStack_14 + 1;
      }
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    }
    if (bVar3 != DAT_008e37d4) goto LAB_008348aa;
LAB_008347ba:
    iVar1 = 4;
    pbVar6 = pbVar7;
    goto LAB_0083473c;
  case 4:
    iStack_18 = 1;
    iStack_2c = 1;
    if (uStack_10 == 0) {
      while (bVar3 == 0x30) {
        iStack_14 = iStack_14 + -1;
        bVar3 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      }
    }
    while (iVar1 = _isdigit((uint)bVar3), iVar1 != 0) {
      if (uStack_10 < 0x19) {
        uStack_10 = uStack_10 + 1;
        *pcVar5 = bVar3 - 0x30;
        pcVar5 = pcVar5 + 1;
        iStack_14 = iStack_14 + -1;
      }
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    }
LAB_008348aa:
    if ((bVar3 == 0x2b) || (bVar3 == 0x2d)) {
LAB_008347fb:
      iVar1 = 0xb;
      pbVar6 = pbVar7 + -1;
    }
    else {
LAB_008347d4:
      if (((char)bVar3 < 'D') ||
         (('E' < (char)bVar3 && (((char)bVar3 < 'd' || ('e' < (char)bVar3)))))) {
LAB_00834934:
        pbVar6 = pbVar7 + -1;
        goto LAB_00834935;
      }
      iVar1 = 6;
      pbVar6 = pbVar7;
    }
    goto LAB_0083473c;
  case 5:
    iStack_2c = 1;
    iVar1 = _isdigit((uint)bVar3);
    pbVar6 = param_3;
    if (iVar1 != 0) {
      iVar1 = 4;
      goto LAB_0083497a;
    }
    goto LAB_00834935;
  case 6:
    pbVar6 = pbVar6 + -1;
    param_3 = pbVar6;
    if (((char)bVar3 < '1') || ('9' < (char)bVar3)) {
      if (bVar3 == 0x2b) goto LAB_008349af;
      if (bVar3 == 0x2d) goto LAB_008349a3;
      if (bVar3 != 0x30) goto LAB_008349c9;
      goto LAB_00834912;
    }
LAB_00834978:
    iVar1 = 9;
LAB_0083497a:
    pbVar6 = pbVar7 + -1;
    goto LAB_0083473c;
  case 7:
    if (('0' < (char)bVar3) && ((char)bVar3 < ':')) goto LAB_00834978;
    pbVar6 = param_3;
    if (bVar3 != 0x30) goto LAB_00834935;
LAB_00834912:
    iVar1 = 8;
    pbVar6 = pbVar7;
    goto LAB_0083473c;
  case 8:
    iStack_28 = 1;
    while (bVar3 == 0x30) {
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    }
    if (('0' < (char)bVar3) && ((char)bVar3 < ':')) goto LAB_00834978;
    goto LAB_00834934;
  case 9:
    iStack_28 = 1;
    iVar1 = 0;
    pcStack_c = pcVar5;
    goto LAB_008349f6;
  default:
    goto switchD_00834748_caseD_a;
  case 0xb:
    if (param_7 != 0) {
      param_3 = pbVar6;
      if (bVar3 == 0x2b) {
LAB_008349af:
        iVar1 = 7;
        pbVar6 = pbVar7;
      }
      else {
        if (bVar3 != 0x2d) {
LAB_008349c9:
          pcStack_c = pcVar5;
          goto LAB_00834938;
        }
LAB_008349a3:
        iStack_20 = -1;
        iVar1 = 7;
        pbVar6 = pbVar7;
      }
      goto LAB_0083473c;
    }
    iVar1 = 10;
    pbVar7 = pbVar6;
switchD_00834748_caseD_a:
    pbVar6 = pbVar7;
    if (iVar1 != 10) goto LAB_0083473c;
LAB_00834935:
    pcStack_c = pcVar5;
    goto LAB_00834938;
  }
  iVar1 = 1;
  pbVar6 = pbVar7;
  goto LAB_0083473c;
LAB_008349f6:
  iVar2 = _isdigit((uint)bVar3);
  if (iVar2 == 0) goto LAB_00834a19;
  iVar1 = (char)bVar3 + -0x30 + iVar1 * 10;
  if (0x1450 < iVar1) {
    iVar1 = 0x1451;
    goto LAB_00834a19;
  }
  bVar3 = *pbVar7;
  pbVar7 = pbVar7 + 1;
  goto LAB_008349f6;
LAB_00834a19:
  while( true ) {
    iStack_24 = iVar1;
    iVar1 = _isdigit((uint)bVar3);
    if (iVar1 == 0) break;
    bVar3 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    iVar1 = iStack_24;
  }
  pbVar6 = pbVar7 + -1;
LAB_00834938:
  *param_2 = (int)pbVar6;
  if (iStack_18 == 0) {
    uStack_1c = 4;
  }
  else {
    pcVar5 = pcStack_c;
    if (0x18 < uStack_10) {
      if ('\x04' < cStack_45) {
        cStack_45 = cStack_45 + '\x01';
      }
      pcVar5 = pcStack_c + -1;
      iStack_14 = iStack_14 + 1;
      uStack_10 = 0x18;
    }
    if (uStack_10 != 0) {
      while (pcVar5 = pcVar5 + -1, *pcVar5 == '\0') {
        uStack_10 = uStack_10 - 1;
        iStack_14 = iStack_14 + 1;
      }
      FUN_00835e89(acStack_5c,uStack_10,&uStack_40);
      iVar1 = iStack_24;
      if (iStack_20 < 0) {
        iVar1 = -iStack_24;
      }
      iVar1 = iVar1 + iStack_14;
      if (iStack_28 == 0) {
        iVar1 = iVar1 + param_5;
      }
      if (iStack_2c == 0) {
        iVar1 = iVar1 - param_6;
      }
      if (0x1450 < iVar1) {
        uVar4 = 0;
        uStack_36 = 0x7fff;
        uStack_3a = 0x80000000;
        uStack_40 = 0;
        uStack_1c = 2;
        goto LAB_00834ac6;
      }
      if (-0x1451 < iVar1) {
        FUN_0083660b(&uStack_40,iVar1,param_4);
        uVar4 = CONCAT22(uStack_3c,uStack_3e);
        goto LAB_00834ac6;
      }
      uStack_1c = 1;
    }
  }
  uStack_40 = 0;
  uStack_36 = 0;
  uStack_3a = 0;
  uVar4 = 0;
LAB_00834ac6:
  *(undefined4 *)(param_1 + 1) = uVar4;
  *(undefined4 *)(param_1 + 3) = uStack_3a;
  param_1[5] = uStack_36 | (ushort)uStack_30;
  *param_1 = uStack_40;
  return uStack_1c;
}

