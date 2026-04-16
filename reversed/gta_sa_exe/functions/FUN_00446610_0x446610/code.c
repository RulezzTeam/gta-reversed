/*
 * Decompiled function
 * Entry address: 0x446610
 * Signature: undefined FUN_00446610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_004464c0 @ 0x4464c0 | (global)
 * CALLEE: FUN_00443de0 @ 0x443de0 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_00446050 @ 0x446050 | (global)
 * CALLEE: FUN_00444810 @ 0x444810 | (global)
 * CALLEE: FUN_00445b30 @ 0x445b30 | (global)
 * CALLEE: thunk_FUN_015609c0 @ 0x445c30 | (global)
 * CALLEE: FUN_00445e20 @ 0x445e20 | (global)
 * CALLEE: FUN_00445e80 @ 0x445e80 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f0b0 @ 0x69f0b0 | (global)
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * CALLEE: FUN_00446400 @ 0x446400 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00572440 @ 0x572440 | (global)
 * CALLEE: FUN_00443db0 @ 0x443db0 | (global)
 * CALLEE: thunk_FUN_01565090 @ 0x445f50 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00445fd0 @ 0x445fd0 | (global)
 * CALLEE: FUN_00559fa0 @ 0x559fa0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004453d0 @ 0x4453d0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00444300 @ 0x444300 | (global)
 * CALLEE: FUN_0040642e @ 0x40642e | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00446610(void)

{
  bool bVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  cVar3 = thunk_FUN_0156aa10();
  if (((cVar3 != '\0') && (DAT_0096aba0 == '\0')) && (DAT_0096ab94 == 0)) {
    FUN_004464c0(1);
  }
  cVar3 = thunk_FUN_0156aa10();
  DAT_0096aba0 = cVar3 != '\0';
  if (DAT_00b5f852 != '\0') {
    return;
  }
  if ((char)DAT_00b7cb4c == '8') {
    FUN_00443de0();
  }
  if (DAT_0096ab90 == '\0') {
    return;
  }
  cVar3 = thunk_FUN_0156cf30();
  if (cVar3 != '\0') {
    return;
  }
  _DAT_0096ab5c = _DAT_0096ab5c - DAT_00b7cb5c * 0.0005;
  if (_DAT_0096ab5c < 0.0) {
    _DAT_0096ab5c = 0.0;
  }
  switch(DAT_0096ab64) {
  case 0:
    if (2.1 < _DAT_0096ab5c) {
      FUN_00446050();
    }
    break;
  case 1:
    if ((DAT_00b7cb84 <= DAT_0096ab60 + 10000) ||
       (cVar3 = FUN_00444810(((int)DAT_0096ab58 < 0) - 1 & DAT_0096ab58,0), cVar3 == '\0')) break;
    DAT_0096ab64 = 2;
    DAT_0096ab60 = DAT_00b7cb84;
    goto LAB_0044691c;
  case 2:
    cVar3 = FUN_00445b30();
    if (cVar3 != '\0') {
      thunk_FUN_015609c0(0,0);
      FUN_00445e20();
      cVar3 = FUN_00445e80(0x3e99999a);
      if (cVar3 != '\0') goto LAB_0044690b;
      uVar6 = FUN_006a0050("GW_CLR1",0x1194,1,1);
      FUN_0069f0b0(uVar6);
      uVar6 = FUN_006a0050("GW_CLR1",0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                           0xffffffff,0);
      FUN_0069dd50(uVar6);
      DAT_0096ab64 = 3;
      DAT_0096ab60 = DAT_00b7cb84;
      goto LAB_0044691c;
    }
    break;
  case 3:
    if ((DAT_0096ab60 + 10000 < DAT_00b7cb84) &&
       (cVar3 = FUN_00444810(DAT_0096ab58 + 1 & ((int)(DAT_0096ab58 + 1) < 0) - 1,1), cVar3 != '\0')
       ) {
      DAT_0096ab64 = 4;
      DAT_0096ab60 = DAT_00b7cb84;
      goto LAB_0044691c;
    }
    break;
  case 4:
    cVar3 = FUN_00445b30();
    if (cVar3 != '\0') {
      thunk_FUN_015609c0(0,0);
      FUN_00445e20();
      cVar3 = FUN_00445e80(0x3e99999a);
      if (cVar3 != '\0') goto LAB_0044690b;
      uVar6 = FUN_006a0050("GW_CLR2",0x1194,1,1);
      FUN_0069f0b0(uVar6);
      uVar6 = FUN_006a0050("GW_CLR2",0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                           0xffffffff,0);
      FUN_0069dd50(uVar6);
      DAT_0096ab64 = 5;
      DAT_0096ab60 = DAT_00b7cb84;
      goto LAB_0044691c;
    }
    break;
  case 5:
    if ((DAT_0096ab60 + 10000 < DAT_00b7cb84) &&
       (cVar3 = FUN_00444810(DAT_0096ab58 + 2 & ((int)(DAT_0096ab58 + 2) < 0) - 1,2), cVar3 != '\0')
       ) {
      DAT_0096ab64 = 6;
      DAT_0096ab60 = DAT_00b7cb84;
      goto LAB_0044691c;
    }
    break;
  case 6:
    cVar3 = FUN_00445b30();
    if (cVar3 != '\0') {
      FUN_00445e80(0x3f800000);
LAB_0044690b:
      FUN_00446400();
    }
  }
  if (DAT_0096ab64 == 0) {
LAB_00446ab2:
    cVar3 = thunk_FUN_0156aa10();
    if ((cVar3 == '\0') &&
       (iVar5 = FUN_0056e010(auStack_c,0xffffffff), *(float *)(iVar5 + 8) <= 950.0))
    goto LAB_00446af7;
  }
  else {
LAB_0044691c:
    pfVar4 = (float *)FUN_0056e010(auStack_30,0xffffffff);
    if ((((*pfVar4 <= (float)(int)*(short *)(DAT_0096ab88 + 0x10) - 50.0) ||
         (pfVar4 = (float *)FUN_0056e010(auStack_24,0xffffffff),
         (float)(int)*(short *)(DAT_0096ab88 + 0x16) + 50.0 < *pfVar4)) ||
        (iVar5 = FUN_0056e010(auStack_18,0xffffffff),
        *(float *)(iVar5 + 4) <= (float)(int)*(short *)(DAT_0096ab88 + 0x12) - 50.0)) ||
       (iVar5 = FUN_0056e010(auStack_c,0xffffffff),
       (float)(int)*(short *)(DAT_0096ab88 + 0x18) + 50.0 < *(float *)(iVar5 + 4))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((DAT_00b72914 != 0) || (bVar1)) {
      DAT_0096ab54 = DAT_00b7cb84;
    }
    else {
      if (DAT_00b7cb84 - DAT_0096ab54 < 0x7531) {
        if ((DAT_00b7cb84 - DAT_0096ab54 < 0x2711) || (10000 < DAT_00b7cb78 - DAT_0096ab54))
        goto LAB_00446aaa;
        pcVar7 = "GW_WARN";
      }
      else {
        DAT_0096ab64 = 0;
        _DAT_0096ab5c = 0.0;
        thunk_FUN_015609c0(1,0);
        FUN_00445e20();
        FUN_00572440(0);
        pcVar7 = "GW_FLEE";
      }
      uVar6 = FUN_006a0050(pcVar7,0x1194,1,1);
      FUN_0069f0b0(uVar6);
      uVar6 = FUN_006a0050("GW_WARN",0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                           0xffffffff,0);
      FUN_0069dd50(uVar6);
    }
LAB_00446aaa:
    if (DAT_0096ab64 == 0) goto LAB_00446ab2;
  }
  if (DAT_0096ab48 <= 30000.0) {
    DAT_0096ab48 = 30000.0;
  }
LAB_00446af7:
  if (DAT_0096ab4c == 0) {
    cVar3 = thunk_FUN_0156aa10();
    if (((cVar3 == '\0') && (DAT_0096ab91 == '\0')) &&
       ((iVar5 = FUN_0056e0d0(0xffffffff,0), iVar5 == 0 ||
        ((iVar5 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar5 + 0x594) != 3 &&
         (iVar5 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar5 + 0x594) != 4)))))) {
      if (DAT_0096ab64 == 0) {
        iVar5 = FUN_00821b40();
        if (DAT_00c81314 == 1) {
          fVar2 = (float)iVar5;
          if (iVar5 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
        }
        else {
          fVar2 = (float)iVar5;
          if (iVar5 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar2 = fVar2 * 0.06;
        }
        DAT_0096ab48 = DAT_0096ab48 - fVar2;
      }
      if (DAT_0096ab48 < 0.0) {
        FUN_00444300();
      }
    }
  }
  else if (DAT_0096ab4c == 1) {
    uVar6 = FUN_0056e010(auStack_c,0xffffffff,&DAT_0096abc8);
    pfVar4 = (float *)FUN_0040fe60(auStack_18,uVar6);
    if (70.0 <= SQRT(pfVar4[1] * pfVar4[1] + *pfVar4 * *pfVar4)) {
      iVar5 = FUN_00821b40();
      DAT_0096ab44 = DAT_0096ab44 + iVar5;
      if (DAT_0096ab44 < 0) {
        uVar6 = FUN_006a0050("GW_NOSH",0x1194,1,1);
        FUN_0069f0b0(uVar6);
        uVar6 = FUN_006a0050("GW_NOSH",0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                             0xffffffff,0);
        FUN_0069dd50(uVar6);
        DAT_0096ab4c = 0;
        FUN_00445fd0(DAT_0096ab84,0x1e);
        FUN_00572440(0);
        iVar5 = FUN_00443db0();
        DAT_0096ab48 = (float)iVar5;
        if (iVar5 < 0) {
          DAT_0096ab48 = DAT_0096ab48 + 4.2949673e+09;
        }
        FUN_00559fa0(0x44,0x41f00000);
      }
    }
    else {
      cVar3 = FUN_004453d0(0);
      if (cVar3 != '\0') {
        DAT_0096ab44 = DAT_0096ab44 + 30000;
        DAT_0096ab4c = 2;
      }
    }
  }
  else if (DAT_0096ab4c == 2) {
    cVar3 = FUN_00445b30();
    if (cVar3 == '\0') {
      iVar5 = FUN_00821b40();
      DAT_0096ab44 = DAT_0096ab44 + iVar5;
      if (DAT_0096ab44 < 0) {
        DAT_0096ab4c = 0;
        iVar5 = FUN_00443db0();
        DAT_0096ab48 = (float)iVar5;
        if (iVar5 < 0) {
          DAT_0096ab48 = DAT_0096ab48 + 4.2949673e+09;
        }
        uVar6 = FUN_006a0050("GW_SLOW",0x1194,1,1);
        FUN_0069f0b0(uVar6);
        uVar6 = FUN_006a0050("GW_SLOW",0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                             0xffffffff,0);
        FUN_0069dd50(uVar6);
        iVar5 = thunk_FUN_015609c0(1,0);
        FUN_00445fd0(DAT_0096ab84,iVar5 * 3);
        FUN_00572440(0);
        FUN_00559fa0(0x44,0x41f00000);
      }
    }
    else {
      DAT_0096ab4c = 0;
      iVar5 = FUN_00443db0();
      DAT_0096ab48 = (float)iVar5;
      if (iVar5 < 0) {
        DAT_0096ab48 = DAT_0096ab48 + 4.2949673e+09;
      }
      uVar6 = FUN_006a0050("GW_WON",0x1194,1,1);
      FUN_0069f0b0(uVar6);
      uVar6 = FUN_006a0050("GW_WON",0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                           0xffffffff,0);
      FUN_0069dd50(uVar6);
      thunk_FUN_01565090(10);
      FUN_00572440(0);
      thunk_FUN_015609c0(1,0);
    }
  }
  FUN_0040642e();
  return;
}

