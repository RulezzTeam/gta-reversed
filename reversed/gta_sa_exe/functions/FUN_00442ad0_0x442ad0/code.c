/*
 * Decompiled function
 * Entry address: 0x442ad0
 * Signature: undefined FUN_00442ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055bc50 @ 0x55bc50 | (global)
 * CALLEE: FUN_0055bf20 @ 0x55bf20 | (global)
 * CALLEE: FUN_00441770 @ 0x441770 | (global)
 * CALLEE: FUN_00442480 @ 0x442480 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0060a070 @ 0x60a070 | (global)
 * CALLEE: FUN_0056e580 @ 0x56e580 | (global)
 * CALLEE: FUN_0056e5d0 @ 0x56e5d0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0069f2b0 @ 0x69f2b0 | (global)
 * CALLEE: FUN_00742c80 @ 0x742c80 | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_005e6320 @ 0x5e6320 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: FUN_0069dcd0 @ 0x69dcd0 | (global)
 * CALLEE: thunk_FUN_015649a0 @ 0x423f00 | (global)
 * CALLEE: FUN_0044a170 @ 0x44a170 | (global)
 * CALLEE: FUN_0056dfb0 @ 0x56dfb0 | (global)
 * CALLEE: FUN_0056a0d0 @ 0x56a0d0 | (global)
 * CALLEE: FUN_0043ea00 @ 0x43ea00 | (global)
 * CALLEE: FUN_00460850 @ 0x460850 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_01560f90 @ 0x441d30 | (global)
 * CALLEE: thunk_FUN_004011b9 @ 0x4413c0 | (global)
 * CALLEE: FUN_004414c0 @ 0x4414c0 | (global)
 * CALLEE: FUN_00442060 @ 0x442060 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00441440 @ 0x441440 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00442ad0(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  float10 fVar15;
  undefined4 uStack_4c;
  float *pfStack_48;
  float *pfStack_44;
  float *pfStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  FUN_0055bc50(0);
  FUN_0055bf20();
  FUN_00441770(0);
  if (DAT_00b5f852 != '\0') {
    return;
  }
  if ((DAT_00b7cd98 == 0) || (DAT_00b7cf28 == 0)) {
    FUN_00442480();
  }
  else {
    if (*(int *)(DAT_00b7cf28 + 0x14) == 0) {
      pfVar9 = (float *)(DAT_00b7cf28 + 4);
    }
    else {
      pfVar9 = (float *)(*(int *)(DAT_00b7cf28 + 0x14) + 0x30);
    }
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      pfVar7 = (float *)(DAT_00b7cd98 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(DAT_00b7cd98 + 0x14) + 0x30);
    }
    fVar2 = SQRT((*pfVar7 - *pfVar9) * (*pfVar7 - *pfVar9) +
                 (pfVar7[1] - pfVar9[1]) * (pfVar7[1] - pfVar9[1]));
    if (fVar2 <= 100.0) {
      if ((fVar2 <= 85.0) || (_DAT_0096ab24 < 85.0 == (_DAT_0096ab24 == 85.0))) {
        if ((_DAT_008a5e4c < fVar2) && (DAT_0096a8b8 < 5)) {
          if (_DAT_0096ab24 < _DAT_008a5e4c == (_DAT_0096ab24 == _DAT_008a5e4c)) {
            if (DAT_0096a8b4 < DAT_00b7cb84) {
              uVar4 = FUN_006a0050("WRN2_2P",0,0,0);
              FUN_00588be0(uVar4);
              DAT_0096a8b4 = DAT_00b7cb84 + 60000;
              goto LAB_00442c6e;
            }
          }
          else if (DAT_0096a8b4 < DAT_00b7cb84) {
            uVar4 = FUN_006a0050("WRN1_2P",0,0,0);
            FUN_00588be0(uVar4);
            DAT_0096a8b4 = DAT_00b7cb84 + 15000;
LAB_00442c6e:
            DAT_0096a8b8 = DAT_0096a8b8 + 1;
          }
        }
      }
      else {
        uVar4 = FUN_006a0050("WRN_2P",0,0,0);
        FUN_00588be0(uVar4);
      }
    }
    else if (DAT_0096a8b0 != '\x03') {
      DAT_0096a8b0 = '\x03';
      DAT_0096a8ac = DAT_00b7cb84;
    }
    _DAT_0096ab24 = fVar2;
    if ((DAT_008a5e50 != 2) && (DAT_0096a8b4 != 0)) {
      DAT_0096a8b4 = DAT_00b7cb84 + 30000;
    }
  }
  iVar14 = 0;
  do {
    piVar12 = &DAT_00b7cd98 + iVar14 * 100;
    if ((*piVar12 != 0) && ((&DAT_00b7ce74)[iVar14 * 400] == '\0')) {
      FUN_006819d0();
      iVar1 = *(int *)(*piVar12 + 0x530);
      if ((iVar1 == 0x37) || ((iVar1 == 0x36 && ((*(byte *)(*piVar12 + 0x478) & 0x20) != 0)))) {
        FUN_0060a070();
        FUN_0056e580();
        DAT_0096a8b0 = '\x01';
        DAT_0096a8ac = DAT_00b7cb84;
      }
      if (*(int *)(*piVar12 + 0x530) == 0x3f) {
        FUN_0060a070();
        FUN_0056e5d0();
        FUN_005effe0(0xf,0x8fc,0x3f800000,1,1,1);
        DAT_0096a8b0 = '\x02';
        DAT_0096a8ac = DAT_00b7cb84;
        if ((iVar14 == 1) && (DAT_00baadc0 == '\0')) {
          uVar4 = FUN_006a0050("BUSTED");
          FUN_0069f2b0(uVar4,5000,2);
        }
      }
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 < 2);
  switch(DAT_0096a8b0) {
  case '\x01':
    FUN_00742c80();
    if (DAT_00b7cb84 - DAT_0096a8ac < 0xbb9) goto switchD_00442da8_default;
    if (DAT_00b7cb78 - DAT_0096a8ac < 0xbb9) {
      FUN_0050bf00(0,0,0);
      thunk_FUN_0040116d(0x40000000,0);
    }
    if (DAT_00b6f079 != '\0') goto switchD_00442da8_default;
    if (((DAT_00b7cd98 == 0) || (DAT_00b7cf28 == 0)) && (DAT_008a5e48 != '\0')) {
      if (DAT_00b7ceea == '\0') {
        if (0 < (int)DAT_00b7ce50) {
          DAT_00b7ce50 = DAT_00b7ce50 - 100 & ((int)(DAT_00b7ce50 - 100) < 0) - 1;
        }
        FUN_005e6320();
      }
      else {
        DAT_00b7ceea = '\0';
      }
    }
    DAT_00b7ce74 = 0;
    DAT_0096a8b0 = '\0';
    if (((*(uint *)(DAT_00b7cd98 + 0x46c) & 0x100) != 0) &&
       (iVar14 = *(int *)(DAT_00b7cd98 + 0x58c), iVar14 != 0)) {
      if (*(int *)(iVar14 + 0x460) == DAT_00b7cd98) {
        if (*(int *)(iVar14 + 0x460) != 0) {
          FUN_00571a00(iVar14 + 0x460);
        }
        *(undefined4 *)(*(int *)(DAT_00b7cd98 + 0x58c) + 0x460) = 0;
        iVar14 = *(int *)(DAT_00b7cd98 + 0x58c);
        if ((*(byte *)(iVar14 + 0x36) & 0xf8) != 0x28) {
          *(byte *)(iVar14 + 0x36) = *(byte *)(iVar14 + 0x36) & 7 | 0x20;
        }
      }
      else {
        FUN_006d1610(DAT_00b7cd98);
      }
    }
    FUN_0069dcd0(0);
    FUN_00588be0(0,1,0,0);
    thunk_FUN_015649a0();
    FUN_0044a170();
    uVar4 = FUN_0056dfb0(&fStack_24,0x457a0000,1);
    FUN_0056a0d0(uVar4);
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      puVar5 = (undefined4 *)(DAT_00b7cd98 + 4);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(DAT_00b7cd98 + 0x14) + 0x30);
    }
    pfStack_40 = (float *)*puVar5;
    uStack_3c = puVar5[1];
    uStack_38 = puVar5[2];
    if (*(int *)(DAT_00b7cd98 + 0x78c) != 0) {
      FUN_0043ea00(&pfStack_40);
    }
    FUN_00460850(pfStack_40,uStack_3c,uStack_38,&uStack_34,&stack0xffffffb0);
    if ((DAT_00b7cd98 != 0) && (DAT_00b7cf28 != 0)) {
      uStack_34 = DAT_0096a9ac;
      fStack_30 = (float)DAT_0096a9b0;
      fStack_2c = (float)DAT_0096a9b4;
      uVar4 = FUN_0056e210(0);
      thunk_FUN_01560f90(uVar4);
    }
    thunk_FUN_004011b9();
    FUN_004414c0(0x2d0);
    *(undefined2 *)(&DAT_00b7cedc + (uint)DAT_00b7cd74 * 400) = 0;
    FUN_00442060(DAT_00b7cd98,fStack_30,fStack_2c,fStack_28,uStack_4c);
    iVar14 = *(int *)(DAT_00b7cd98 + 0x14);
    if (iVar14 == 0) {
      pfStack_48 = *(float **)(DAT_00b7cd98 + 0x10);
    }
    else {
      fVar15 = (float10)fpatan(-(float10)*(float *)(iVar14 + 0x10),
                               (float10)*(float *)(iVar14 + 0x14));
      pfStack_48 = (float *)(float)fVar15;
    }
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      iVar14 = DAT_00b7cd98 + 4;
    }
    else {
      iVar14 = *(int *)(DAT_00b7cd98 + 0x14) + 0x30;
    }
    FUN_00441440(iVar14,pfStack_48);
    DAT_00b6f154 = 0;
    FUN_0050bf40(0,0,0,0,0);
    uVar4 = 0;
    FUN_0053fb70(0,0);
    FUN_0053fb50(uVar4);
    FUN_00571ad0();
    DAT_009690c0 = 10;
    DAT_00c0ec23 = 10;
    iVar14 = FUN_0053fb70(DAT_00b7cd74);
    *(undefined2 *)(iVar14 + 0x10e) = 0;
    if (DAT_00a4325d == '\0') {
      DAT_00a4325d = '\x01';
      goto switchD_00442da8_default;
    }
    break;
  case '\x02':
    FUN_00742c80();
    uVar13 = DAT_00b7cb84 - DAT_0096a8ac;
    if ((3000 < uVar13) && (DAT_00b7cb78 - DAT_0096a8ac < 0xbb9)) {
      FUN_0050bf00(0,0,0);
      thunk_FUN_0040116d(0x40000000,0);
    }
    cVar3 = thunk_FUN_0156aa10();
    if ((cVar3 == '\0') && (DAT_00b7ceec == '\0')) {
      iVar14 = FUN_00407180(0,4);
      if (iVar14 == 0) {
        DAT_00b7ceec = '\x01';
        DAT_00b7ceee = DAT_00b7ceee % 0x1c + 1;
      }
      else {
        DAT_00b7ceec = '\x02';
      }
    }
    if ((uVar13 < 4000) || (DAT_00b6f079 != '\0')) goto switchD_00442da8_default;
    DAT_00b7ce74 = 0;
    DAT_0096a8b0 = '\0';
    if ((DAT_00b7cd98 == 0) || (DAT_00b7cf28 == 0)) {
      switch(*(undefined4 *)(DAT_00b7cd9c + 0x2c)) {
      case 2:
        iVar14 = 200;
        break;
      case 3:
        iVar14 = 400;
        break;
      case 4:
        iVar14 = 600;
        break;
      case 5:
        iVar14 = 900;
        break;
      case 6:
        iVar14 = 0x5dc;
        break;
      default:
        iVar14 = 100;
      }
      if (DAT_008a5e49 != '\0') {
        if (DAT_00b7cee9 == '\0') {
          if (0 < (int)DAT_00b7ce50) {
            DAT_00b7ce50 = DAT_00b7ce50 - iVar14 & ((int)(DAT_00b7ce50 - iVar14) < 0) - 1;
          }
          FUN_005e6320();
        }
        else {
          DAT_00b7cee9 = '\0';
        }
      }
    }
    if (((*(uint *)(DAT_00b7cd98 + 0x46c) & 0x100) != 0) &&
       (iVar14 = *(int *)(DAT_00b7cd98 + 0x58c), iVar14 != 0)) {
      if (*(int *)(iVar14 + 0x460) == DAT_00b7cd98) {
        if (*(int *)(iVar14 + 0x460) != 0) {
          FUN_00571a00(iVar14 + 0x460);
        }
        *(undefined4 *)(*(int *)(DAT_00b7cd98 + 0x58c) + 0x460) = 0;
        iVar14 = *(int *)(DAT_00b7cd98 + 0x58c);
        if ((*(byte *)(iVar14 + 0x36) & 0xf8) != 0x28) {
          *(byte *)(iVar14 + 0x36) = *(byte *)(iVar14 + 0x36) & 7 | 0x20;
        }
      }
      else {
        FUN_006d1610(DAT_00b7cd98);
      }
    }
    FUN_0069dcd0(0);
    FUN_00588be0(0,1,0,0);
    thunk_FUN_015649a0();
    FUN_0044a170();
    uVar4 = FUN_0056dfb0(auStack_18,0x457a0000,1);
    FUN_0056a0d0(uVar4);
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      puVar5 = (undefined4 *)(DAT_00b7cd98 + 4);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(DAT_00b7cd98 + 0x14) + 0x30);
    }
    pfStack_40 = (float *)*puVar5;
    uStack_3c = puVar5[1];
    uStack_38 = puVar5[2];
    if (*(int *)(DAT_00b7cd98 + 0x78c) != 0) {
      FUN_0043ea00(&pfStack_40);
    }
    FUN_00460a50(pfStack_40,uStack_3c,uStack_38,&uStack_34,&stack0xffffffb0);
    if ((DAT_00b7cd98 != 0) && (DAT_00b7cf28 != 0)) {
      uStack_34 = DAT_0096a9ac;
      fStack_30 = (float)DAT_0096a9b0;
      fStack_2c = (float)DAT_0096a9b4;
      uVar4 = FUN_0056e210(0);
      thunk_FUN_01560f90(uVar4);
    }
    thunk_FUN_004011b9();
    FUN_004414c0(0x2d0);
    FUN_00442060(DAT_00b7cd98,fStack_30,fStack_2c,fStack_28,uStack_4c);
    iVar14 = *(int *)(DAT_00b7cd98 + 0x14);
    if (iVar14 == 0) {
      pfStack_48 = *(float **)(DAT_00b7cd98 + 0x10);
    }
    else {
      fVar15 = (float10)fpatan(-(float10)*(float *)(iVar14 + 0x10),
                               (float10)*(float *)(iVar14 + 0x14));
      pfStack_48 = (float *)(float)fVar15;
    }
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      iVar14 = DAT_00b7cd98 + 4;
    }
    else {
      iVar14 = *(int *)(DAT_00b7cd98 + 0x14) + 0x30;
    }
    FUN_00441440(iVar14,pfStack_48);
    DAT_00b6f154 = 0;
    FUN_0050bf40(0,0,0,0,0);
    uVar4 = 0;
    FUN_0053fb70(0,0);
    FUN_0053fb50(uVar4);
    FUN_00571ad0();
    DAT_009690c0 = 10;
    DAT_00c0ec23 = 10;
    iVar14 = FUN_0053fb70(DAT_00b7cd74);
    *(undefined2 *)(iVar14 + 0x10e) = 0;
    if (DAT_00a4325c == '\0') {
      DAT_00a4325c = '\x01';
      goto switchD_00442da8_default;
    }
    break;
  case '\x03':
  case '\x04':
    if (DAT_00b7cb84 - DAT_0096a8ac < 0xbb9) goto switchD_00442da8_default;
    if (DAT_00b7cb78 - DAT_0096a8ac < 0xbb9) {
      FUN_0050bf00(0,0,0);
      thunk_FUN_0040116d(0x40000000,0);
    }
    if (DAT_00b6f079 != '\0') goto switchD_00442da8_default;
    DAT_00b7ce74 = 0;
    DAT_0096a8b0 = '\0';
    if (((*(uint *)(DAT_00b7cd98 + 0x46c) & 0x100) != 0) &&
       (iVar14 = *(int *)(DAT_00b7cd98 + 0x58c), iVar14 != 0)) {
      if (*(int *)(iVar14 + 0x460) == DAT_00b7cd98) {
        if (*(int *)(iVar14 + 0x460) != 0) {
          FUN_00571a00(iVar14 + 0x460);
        }
        *(undefined4 *)(*(int *)(DAT_00b7cd98 + 0x58c) + 0x460) = 0;
        iVar14 = *(int *)(DAT_00b7cd98 + 0x58c);
        if ((*(byte *)(iVar14 + 0x36) & 0xf8) != 0x28) {
          *(byte *)(iVar14 + 0x36) = *(byte *)(iVar14 + 0x36) & 7 | 0x20;
        }
      }
      else {
        FUN_006d1610(DAT_00b7cd98);
      }
    }
    FUN_0069dcd0(0);
    thunk_FUN_015649a0();
    FUN_0044a170();
    uVar4 = FUN_0056dfb0(auStack_c,0x457a0000,1);
    FUN_0056a0d0(uVar4);
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      puVar5 = (undefined4 *)(DAT_00b7cd98 + 4);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(DAT_00b7cd98 + 0x14) + 0x30);
    }
    pfStack_40 = (float *)*puVar5;
    uStack_3c = puVar5[1];
    uStack_38 = puVar5[2];
    if (*(int *)(DAT_00b7cd98 + 0x78c) != 0) {
      FUN_0043ea00(&pfStack_40);
    }
    FUN_00460a50(pfStack_40,uStack_3c,uStack_38,&uStack_34,&stack0xffffffb0);
    if ((DAT_00b7cd98 != 0) && (DAT_00b7cf28 != 0)) {
      uStack_34 = DAT_0096a9ac;
      fStack_30 = (float)DAT_0096a9b0;
      fStack_2c = (float)DAT_0096a9b4;
      uVar4 = FUN_0056e210(0);
      thunk_FUN_01560f90(uVar4);
    }
    thunk_FUN_004011b9();
    FUN_00442060(DAT_00b7cd98,fStack_30,fStack_2c,fStack_28,uStack_4c);
    iVar14 = *(int *)(DAT_00b7cd98 + 0x14);
    if (iVar14 == 0) {
      pfStack_48 = *(float **)(DAT_00b7cd98 + 0x10);
    }
    else {
      fVar15 = (float10)fpatan(-(float10)*(float *)(iVar14 + 0x10),
                               (float10)*(float *)(iVar14 + 0x14));
      pfStack_48 = (float *)(float)fVar15;
    }
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      iVar14 = DAT_00b7cd98 + 4;
    }
    else {
      iVar14 = *(int *)(DAT_00b7cd98 + 0x14) + 0x30;
    }
    FUN_00441440(iVar14,pfStack_48);
    DAT_00b6f154 = 0;
    FUN_0050bf40(0,0,0,0,0);
    uVar4 = 0;
    FUN_0053fb70(0,0);
    FUN_0053fb50(uVar4);
    FUN_00571ad0();
    DAT_009690c0 = 10;
    DAT_00c0ec23 = 10;
    iVar14 = FUN_0053fb70(DAT_00b7cd74);
    *(undefined2 *)(iVar14 + 0x10e) = 0;
    break;
  default:
    goto switchD_00442da8_default;
  }
  FUN_0050bf00(0,0,0);
  thunk_FUN_0040116d(0x40400000,1);
switchD_00442da8_default:
  if (((DAT_008a5e4a != '\0') && (DAT_00b7cd98 != 0)) && (DAT_00b7cf28 != 0)) {
    iVar14 = *(int *)(DAT_00b7cd98 + 0x14);
    if (iVar14 == 0) {
      pfStack_48 = (float *)(DAT_00b7cd98 + 4);
    }
    else {
      pfStack_48 = (float *)(iVar14 + 0x30);
    }
    iVar1 = *(int *)(DAT_00b7cf28 + 0x14);
    if (iVar1 == 0) {
      pfStack_44 = (float *)(DAT_00b7cf28 + 4);
    }
    else {
      pfStack_44 = (float *)(iVar1 + 0x30);
    }
    if (iVar14 == 0) {
      pfStack_40 = (float *)(DAT_00b7cd98 + 4);
    }
    else {
      pfStack_40 = (float *)(iVar14 + 0x30);
    }
    if (iVar1 == 0) {
      pfVar9 = (float *)(DAT_00b7cf28 + 4);
    }
    else {
      pfVar9 = (float *)(iVar1 + 0x30);
    }
    if (iVar14 == 0) {
      iVar11 = DAT_00b7cd98 + 4;
    }
    else {
      iVar11 = iVar14 + 0x30;
    }
    if (iVar1 == 0) {
      iVar10 = DAT_00b7cf28 + 4;
    }
    else {
      iVar10 = iVar1 + 0x30;
    }
    if (iVar14 == 0) {
      iVar8 = DAT_00b7cd98 + 4;
    }
    else {
      iVar8 = iVar14 + 0x30;
    }
    if (iVar1 == 0) {
      iVar6 = DAT_00b7cf28 + 4;
    }
    else {
      iVar6 = iVar1 + 0x30;
    }
    if (_DAT_008a5e4c <
        SQRT((*pfStack_40 - *pfVar9) * (*pfStack_48 - *pfStack_44) +
             (*(float *)(iVar11 + 4) - *(float *)(iVar10 + 4)) *
             (*(float *)(iVar8 + 4) - *(float *)(iVar6 + 4)))) {
      if (iVar14 == 0) {
        pfVar9 = (float *)(DAT_00b7cd98 + 4);
      }
      else {
        pfVar9 = (float *)(iVar14 + 0x30);
      }
      if (iVar1 == 0) {
        pfVar7 = (float *)(DAT_00b7cf28 + 4);
      }
      else {
        pfVar7 = (float *)(iVar1 + 0x30);
      }
      fStack_30 = *pfVar7 - *pfVar9;
      fStack_2c = pfVar7[1] - pfVar9[1];
      fStack_28 = pfVar7[2] - pfVar9[2];
      fStack_24 = fStack_30;
      fStack_20 = fStack_2c;
      fStack_1c = fStack_28;
      FUN_0059c910();
      FUN_00441290(0,fStack_30,fStack_2c,fStack_28);
      fStack_30 = -fStack_30;
      fStack_2c = -fStack_2c;
      fStack_28 = -fStack_28;
      fStack_24 = fStack_30;
      fStack_20 = fStack_2c;
      fStack_1c = fStack_28;
      FUN_00441290(1,fStack_30,fStack_2c,fStack_28);
    }
  }
  return;
}

