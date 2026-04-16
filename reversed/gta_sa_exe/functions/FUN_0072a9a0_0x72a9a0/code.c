/*
 * Decompiled function
 * Entry address: 0x72a9a0
 * Signature: undefined FUN_0072a9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0050ae60 @ 0x50ae60 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006d25d0 @ 0x6d25d0 | (global)
 * CALLEE: FUN_0072a820 @ 0x72a820 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072a9a0(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 fVar10;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [28];
  undefined1 auStack_2c [8];
  float fStack_24;
  
  cVar1 = FUN_0072ddb0();
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = FUN_0072ddc0();
  if (cVar1 != '\0') {
    return;
  }
  if (0.0 < DAT_00c8132c) {
    return;
  }
  if (DAT_00b72914 != 0) {
    return;
  }
  iVar2 = FUN_0056e210(0xffffffff);
  if ((iVar2 != 0) && (iVar2 = FUN_0056e210(0xffffffff), *(char *)(iVar2 + 0x2f) != '\0')) {
    return;
  }
  if (DAT_00b6f03c == 0) {
    puVar3 = &DAT_00b6f02c;
  }
  else {
    puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  if (900.0 < (float)puVar3[2]) {
    return;
  }
  cVar1 = FUN_0050ae60();
  if (((cVar1 != '\0') && (iVar2 = FUN_0056e0d0(0xffffffff,0), iVar2 != 0)) &&
     (cVar1 = FUN_006d25d0(), cVar1 != '\0')) {
    return;
  }
  if (DAT_00c81324 <= 0.0) {
    if (DAT_00c81328 == 0) goto LAB_0072aaa8;
    if (0 < DAT_008d5eac) {
      DAT_008d5eac = DAT_008d5eac + -1;
      goto LAB_0072aaa8;
    }
    DAT_00c81328 = 0;
  }
  else {
    DAT_00c81328 = 1;
  }
  DAT_008d5eac = 800;
LAB_0072aaa8:
  if (((1.01 < DAT_00c812f0) && (cVar1 = FUN_0072ddb0(), cVar1 == '\0')) &&
     ((cVar1 = FUN_0072ddc0(), cVar1 == '\0' && (DAT_00c8132c < 0.0 != (DAT_00c8132c == 0.0))))) {
    FUN_0072a820();
  }
  if ((0.1 < DAT_00c81324) || (DAT_00c81410 != 0.0)) {
    iVar2 = FUN_00821b40();
    iVar4 = FUN_00821b40();
    if (0 < iVar2) {
      fStack_68 = (float)(extraout_ST0 * (float10)0.5);
      do {
        FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3e800000,0x3ca3d70a,0,0x3cf5c28f);
        fStack_74 = 0.0;
        fStack_70 = 0.0;
        fStack_6c = 0.0;
        fVar9 = (float10)FUN_0041bd90(0,(float)(extraout_ST0 * (float10)0.5));
        fStack_68 = (float)fVar9;
        uVar5 = _rand();
        if ((uVar5 & 1) == 0) {
          fVar9 = (float10)(int)((uVar5 & 0xff) - 0x80) * (float10)0.00625 + (float10)DAT_00b6f178;
        }
        else {
          uVar5 = _rand();
          fVar9 = (float10)(uVar5 & 0xff) * (float10)0.02453125;
        }
        pfVar7 = (float *)(DAT_00b6f03c + 0x30);
        if (DAT_00b6f03c == 0) {
          pfVar7 = (float *)&DAT_00b6f02c;
        }
        fVar10 = (float10)fsin(fVar9);
        fStack_80 = (float)(fVar10 * (float10)fStack_68 + (float10)*pfVar7);
        if (DAT_00b6f03c == 0) {
          puVar3 = &DAT_00b6f02c;
        }
        else {
          puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
        }
        fVar9 = (float10)fcos(fVar9);
        fStack_50 = 40.0;
        fStack_7c = (float)(fVar9 * (float10)fStack_68 + (float10)(float)puVar3[1]);
        fStack_78 = 0.0;
        fStack_58 = fStack_80;
        fStack_54 = fStack_7c;
        cVar1 = FUN_005674e0(&fStack_58,0xc2200000,auStack_2c,auStack_4c,1,0,0,0,1,0,0);
        if ((cVar1 != '\0') && (fStack_78 = fStack_24 + 0.1, iVar8 = 0xf - iVar4, 0 < 0xf - iVar4))
        {
          do {
            fStack_64 = fStack_80;
            fStack_60 = fStack_7c;
            fStack_5c = fStack_78;
            iVar6 = _rand();
            fStack_64 = ((float)iVar6 * 3.051851e-05 * 30.0 + fStack_64) - 15.0;
            iVar6 = _rand();
            fStack_60 = ((float)iVar6 * 3.051851e-05 * 30.0 + fStack_60) - 15.0;
            _rand();
            FUN_004aa440(&fStack_64,&fStack_74,0,auStack_48,0xbf800000,0x3f99999a,0x3f19999a,0);
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (DAT_00c81410 < DAT_00c81324 * 0.2) {
      DAT_00c81410 = DAT_00c81410 + 0.0025;
    }
    if (DAT_00c81324 * 0.2 < DAT_00c81410) {
      DAT_00c81410 = DAT_00c81410 - 0.0025;
    }
    if (DAT_00c81410 < 0.0) {
      DAT_00c81410 = 0.0;
    }
    DAT_00c81410 = DAT_00c81410 * _DAT_008d5ff0;
    if (1.0 < DAT_00c81410) {
      DAT_00c81410 = 1.0;
    }
    FUN_004ab290(0x3f666666,0x3f666666,0x3f800000,DAT_00c81410,0x3f800000,0,0x3e4ccccd);
    if (DAT_00b6f03c == 0) {
      pfVar7 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar7 = (float *)(DAT_00b6f03c + 0x30);
    }
    fStack_78 = pfVar7[2];
    fStack_80 = DAT_00b6f9ac * 10.0 + *pfVar7;
    fStack_7c = DAT_00b6f9b0 * 10.0 + pfVar7[1];
    fStack_74 = fStack_80;
    fStack_70 = fStack_7c;
    iVar2 = _rand();
    fStack_80 = ((float)iVar2 * 3.051851e-05 * 40.0 + fStack_80) - 20.0;
    iVar2 = _rand();
    fStack_7c = ((float)iVar2 * 3.051851e-05 * 40.0 + fStack_7c) - 20.0;
    iVar2 = _rand();
    fStack_78 = ((float)iVar2 * 3.051851e-05 * 7.0 + fStack_78) - _FUN_00858ca0;
    fStack_74 = DAT_00c813e0 * 15.0;
    fStack_70 = DAT_00c813e4 * 15.0;
    fStack_6c = DAT_00c813e8 * 15.0;
    fStack_58 = fStack_74;
    fStack_54 = fStack_70;
    fStack_50 = fStack_6c;
    FUN_004aa440(&fStack_80,&fStack_58,0,auStack_48,0xbf800000,0x3f99999a,0x3f19999a,0);
  }
  return;
}

