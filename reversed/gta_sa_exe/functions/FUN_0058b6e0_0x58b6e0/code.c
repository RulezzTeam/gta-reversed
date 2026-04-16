/*
 * Decompiled function
 * Entry address: 0x58b6e0
 * Signature: undefined FUN_0058b6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069dbd0 @ 0x69dbd0 | (global)
 * CALLEE: FUN_0069db70 @ 0x69db70 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719600 @ 0x719600 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_0071a5e0 @ 0x71a5e0 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00719500 @ 0x719500 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_007195e0 @ 0x7195e0 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: thunk_FUN_004016b9 @ 0x71a0e0 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: FUN_0058fee0 @ 0x58fee0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00728640 @ 0x728640 | (global)
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058b6e0(void)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  float10 fVar10;
  float fVar11;
  char *pcVar12;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (DAT_00baa7a0 == '\0') {
    DAT_00baa474 = 0;
    return;
  }
  cVar2 = FUN_0069dbd0(&DAT_00baa7a0,&DAT_00baa610,400);
  if (cVar2 == '\0') {
    switch(DAT_00baa474) {
    case 0:
      DAT_00baa474 = 2;
      DAT_00baa47c = 0;
      DAT_00baa478 = 0;
      FUN_0069db70(&DAT_00baa480,&DAT_00baa7a0,400);
      FUN_00719610(1);
      FUN_00719600(0);
      fVar11 = (float)DAT_00c17044 * 0.0015625;
      FUN_007194d0((fVar11 * 200.0 + fVar11 * 34.0) - fVar11 * 4.0);
      FUN_00719490(1);
      FUN_007195c0(1,1);
      FUN_00719570(0);
      sVar4 = FUN_0071a5e0((float)DAT_00c17044 * 0.0015625 * 34.0,
                           (float)DAT_00c17048 * 0.002232143 * 28.0,&DAT_00baa480);
      fStack_c = (float)(sVar4 + 3);
      _DAT_00baa460 = (float)(int)fStack_c;
      FUN_007194d0((float)DAT_00c17044);
      FUN_00506ea0(0x20,0,0x3f800000);
      break;
    case 1:
    case 2:
    case 3:
    case 4:
      DAT_00baa474 = 4;
      DAT_00baa47c = 5;
    }
    FUN_0069db70(&DAT_00baa610,&DAT_00baa7a0,400);
  }
  fStack_18 = 200.0;
  if (DAT_00baa474 == 0) {
    return;
  }
  switch(DAT_00baa474) {
  case 1:
    fStack_18 = 200.0;
    DAT_00baa478 = 600;
    if ((DAT_00baa464 == '\0') &&
       ((_DAT_00baa460 * 1000.0 < (float)DAT_00baa47c ||
        ((DAT_00baa472 != '\0' && (3000.0 < (float)DAT_00baa47c)))))) {
      DAT_00baa474 = 3;
      DAT_00baa478 = 600;
    }
    break;
  case 2:
    if (DAT_00b6f065 == '\0') {
      iVar5 = FUN_00821b40();
      DAT_00baa478 = DAT_00baa478 + iVar5 * 2;
      if (0.0 < (float)DAT_00baa478) {
        DAT_00baa478 = 0;
        DAT_00baa474 = 1;
      }
      goto LAB_0058b984;
    }
    break;
  case 3:
    iVar5 = FUN_00821b40();
    DAT_00baa478 = DAT_00baa478 + iVar5 * -2;
    if (((float)DAT_00baa478 < 0.0) || (DAT_00b6f065 != '\0')) {
      DAT_00baa478 = 0;
      DAT_00baa474 = 0;
    }
    goto LAB_0058b984;
  case 4:
    iVar5 = FUN_00821b40();
    DAT_00baa478 = DAT_00baa478 + iVar5 * -2;
    if ((float)DAT_00baa478 < 0.0) {
      DAT_00baa478 = 0;
      DAT_00baa474 = 2;
      FUN_0069db70(&DAT_00baa480,&DAT_00baa610,400);
    }
LAB_0058b984:
    fStack_18 = (float)DAT_00baa478 * 0.001 * 200.0;
  }
  if (DAT_00b5f851 != '\0') {
    return;
  }
  iVar5 = FUN_00821b40();
  DAT_00baa47c = DAT_00baa47c + iVar5;
  FUN_00719500(fStack_18);
  FUN_007195b0(1);
  FUN_007193a0((float)DAT_00c17044 * 0.0015625 * 0.52,(float)DAT_00c17048 * 0.002232143 * 1.1);
  if (DAT_00baa470 == 0) {
    if (((DAT_00baacc0 != '\0') || (DAT_00baaec0 != '\0')) || (DAT_0096c014 != '\0'))
    goto LAB_0058c028;
    FUN_00719610(1);
    FUN_00719600(0);
    fVar11 = (float)DAT_00c17044 * 0.0015625;
    if (fVar11 * _DAT_008d0934 == fVar11 * 200.0) {
      fVar11 = (fVar11 * 34.0 + fVar11 * 200.0) - fVar11 * 4.0;
    }
    else {
      fVar11 = fVar11 * 34.0 + (_DAT_008d0934 - 4.0) * fVar11;
    }
    FUN_007194d0(fVar11);
    FUN_00719490(1);
    FUN_007195c0(1,1);
    FUN_00719570(0);
    uVar6 = FUN_00821b40();
    puVar7 = (undefined4 *)FUN_007170c0(0,0,0,uVar6);
    FUN_007195e0(*puVar7);
    puVar7 = (undefined4 *)FUN_0058fea0(&fStack_c,4);
    FUN_00719430(*puVar7);
    iVar5 = 0;
    if ((DAT_00b6f065 != '\0') && (DAT_00ba6793 == '\0')) {
      iVar5 = 0x38;
    }
    fStack_c = (float)(iVar5 + 0x96);
    fVar11 = (float)DAT_00c17048 * 0.002232143 * 28.0 +
             ((float)(int)fStack_c - _DAT_008d0938) * 0.6 * (float)DAT_00c17048 * 0.002232143;
    fVar1 = (float)DAT_00c17044 * 0.0015625 * 34.0;
  }
  else {
    if (DAT_00b6f065 != '\0') goto LAB_0058c028;
    if (DAT_00baa470 < 10) {
      pcVar12 = "STAT00%d";
    }
    else if (DAT_00baa470 < 100) {
      pcVar12 = "STAT0%d";
    }
    else {
      pcVar12 = "STAT%d";
    }
    FUN_00821bb5(s__00b71670,pcVar12,DAT_00baa470);
    FUN_00719610(1);
    FUN_00719600(0);
    FUN_007194d0((float)DAT_00c17044);
    FUN_00719490(1);
    FUN_007195c0(1,1);
    FUN_00719570(0);
    uVar3 = FUN_00821b40();
    puVar7 = (undefined4 *)FUN_007170c0(0,0,0,uVar3);
    FUN_007195e0(*puVar7);
    puVar7 = (undefined4 *)FUN_0058fea0(&fStack_c,4);
    FUN_00719430(*puVar7);
    uVar6 = FUN_006a0050(s__00b71670,1,0);
    fVar10 = (float10)thunk_FUN_004016b9(uVar6);
    FUN_007194d0(fStack_18 * 75.0 +
                 (float)((float10)fStack_18 * (float10)10.0 +
                        (float10)fStack_18 * (float10)34.0 + fVar10));
    uVar6 = FUN_006a0050(s__00b71670);
    FUN_0071a700((float)DAT_00c17044 * 0.0015625 * 34.0,
                 fStack_18 * 28.0 + (150.0 - _DAT_008d0938) * 0.6 * fStack_18,uVar6);
    FUN_00718600(&DAT_00866c18,&DAT_00c1b100);
    if (DAT_00baa470 == 0x150) {
      FUN_0056e210(0xffffffff);
      iVar5 = FUN_005f6aa0();
      fVar10 = (float10)iVar5;
    }
    else {
      fVar10 = (float10)FUN_00558e40(DAT_00baa470);
    }
    fStack_c = (float)fVar10;
    if (DAT_00baa480 == DAT_00c1b100) {
      puVar7 = (undefined4 *)FUN_0058fee0(auStack_8,1,uVar3);
      puVar8 = (undefined4 *)FUN_0058fee0(auStack_4,4,uVar3);
      uVar9 = (uint)DAT_00baa46c;
      fVar11 = (float)DAT_00c17048;
      FUN_00420800((1.0 / (float)uVar9) * _DAT_00baa468 * 100.0,0x40400000,0,0,*puVar8,*puVar7);
      uVar6 = FUN_00821b40();
      fVar10 = (float10)FUN_00420800((1.0 / (float)uVar9) * fStack_c * 100.0,0x40000000,uVar6);
      uVar6 = FUN_00821b40((float)fVar10);
      uVar6 = FUN_00821b40(uVar6);
      fVar11 = fVar11 * 0.002232143 * 28.0 + (155.0 - _DAT_008d0938) * 0.6;
    }
    else {
      puVar7 = (undefined4 *)FUN_0058fee0(auStack_4,0,uVar3);
      puVar8 = (undefined4 *)FUN_0058fee0(auStack_8,4,uVar3);
      uVar9 = (uint)DAT_00baa46c;
      fVar11 = (float)DAT_00c17048;
      FUN_00420800((1.0 / (float)uVar9) * _DAT_00baa468 * 100.0,0x40400000,0,0,*puVar8,*puVar7);
      uVar6 = FUN_00821b40();
      fVar10 = (float10)FUN_00420800((1.0 / (float)uVar9) * fStack_c * 100.0,0x40000000,uVar6);
      uVar6 = FUN_00821b40((float)fVar10);
      uVar6 = FUN_00821b40(uVar6);
      fVar11 = fVar11 * 0.002232143 * 28.0 + (155.0 - _DAT_008d0938) * 0.6;
    }
    FUN_00728640(fStack_10,fVar11,uVar6);
    fVar11 = (float)DAT_00c17048 * 0.002232143 * 28.0 +
             (150.0 - _DAT_008d0938) * 0.6 * (float)DAT_00c17048 * 0.002232143;
    fVar1 = (float)DAT_00c17044 * 0.0015625 * 65.0 + fStack_10;
  }
  FUN_0071a700(fVar1,fVar11,&DAT_00baa480);
  FUN_007194d0((float)DAT_00c17044);
LAB_0058c028:
  FUN_00719500(0x437f0000);
  return;
}

