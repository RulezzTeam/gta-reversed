/*
 * Decompiled function
 * Entry address: 0x46b460
 * Signature: undefined FUN_0046b460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00463d50 @ 0x463d50 | (global)
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_00572c40 @ 0x572c40 | (global)
 * CALLEE: FUN_00464370 @ 0x464370 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00404910 @ 0x404910 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004048e0 @ 0x4048e0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_00465c20 @ 0x465c20 | (global)
 * CALLEE: FUN_00404ac0 @ 0x404ac0 | (global)
 * CALLEE: thunk_FUN_01565190 @ 0x405850 | (global)
 * CALLEE: thunk_FUN_0156a140 @ 0x405890 | (global)
 * CALLEE: thunk_FUN_0156de30 @ 0x4058d0 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_00608da0 @ 0x608da0 | (global)
 * CALLEE: FUN_00608980 @ 0x608980 | (global)
 * CALLEE: FUN_006089a0 @ 0x6089a0 | (global)
 * CALLEE: FUN_006a6050 @ 0x6a6050 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: thunk_FUN_0156f080 @ 0x49ade0 | (global)
 * CALLEE: FUN_005a8050 @ 0x5a8050 | (global)
 * CALLEE: FUN_00539860 @ 0x539860 | (global)
 * CALLEE: FUN_006d3b60 @ 0x6d3b60 | (global)
 * CALLEE: FUN_006d3cb0 @ 0x6d3cb0 | (global)
 * CALLEE: FUN_006f5eb0 @ 0x6f5eb0 | (global)
 * CALLEE: thunk_FUN_015667f0 @ 0x424160 | (global)
 * CALLEE: FUN_006d3cf0 @ 0x6d3cf0 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: uint * | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046b460(undefined4 param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  char *_Dest;
  char *pcVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte bVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  bool bVar16;
  float10 fVar17;
  float fVar18;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined1 auStack_108 [12];
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_f0 [20];
  undefined1 auStack_dc [64];
  undefined1 auStack_9c [72];
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837f4d;
  pvStack_c = ExceptionList;
  fStack_130 = 0.0;
  fStack_12c = 0.0;
  fStack_128 = 0.0;
  fStack_124 = 0.0;
  ExceptionList = &pvStack_c;
  switch(param_1) {
  case 0x76c:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_108,8);
    FUN_00464080(2);
    sVar5 = FUN_00572c40(auStack_108,2);
    if (-1 < sVar5) {
      (&DAT_00ba1df0)[(int)DAT_00a43c78 + (uint)(ushort)(&DAT_00ba37b4)[sVar5 * 0x10] * 0x11] =
           DAT_00a43c7c._0_1_;
    }
    break;
  case 0x76d:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_108,8);
    FUN_00464080(1);
    sVar5 = FUN_00572c40(auStack_108,2);
    DAT_00a43c78 = (float)(uint)(byte)(&DAT_00ba1df0)
                                      [(int)DAT_00a43c78 +
                                       (uint)(ushort)(&DAT_00ba37b4)[sVar5 * 0x10] * 0x11];
    FUN_00464370(1);
    break;
  case 0x76f:
    bVar16 = DAT_00c1a7f0 == 0;
    ExceptionList = &pvStack_c;
    goto LAB_0046b57d;
  case 0x770:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar9 = FUN_00404910(DAT_00a43c78);
    if (DAT_00a43c7c == 0.0) {
      *(uint *)(iVar9 + 0x470) = *(uint *)(iVar9 + 0x470) & 0xdfffffff;
    }
    else {
      *(uint *)(iVar9 + 0x470) = *(uint *)(iVar9 + 0x470) | 0x20000000;
    }
    break;
  case 0x771:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    piVar15 = (int *)(&DAT_00a9b0c8)[(int)DAT_00a43c78];
    if (((piVar15 != (int *)0x0) && (cVar4 = (**(code **)(*piVar15 + 0x10))(), cVar4 == '\x06')) &&
       (piVar15[9] != 0)) {
      *(undefined1 *)((int)piVar15 + 0x31) = DAT_00a43c7c._0_1_;
    }
    break;
  case 0x772:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    fVar14 = DAT_00a43c80;
    fVar13 = DAT_00a43c78;
    fStack_140 = DAT_00a43c84;
    uVar10 = FUN_004048e0(DAT_00a43c7c);
    if ((int)fVar14 < 0) {
      fVar14 = 7.00649e-41;
    }
    iVar9 = FUN_0061a5a0(0x4c);
    uStack_4 = 0;
    if (iVar9 == 0) {
LAB_0046b6af:
      uVar10 = 0;
    }
    else {
      uVar10 = thunk_FUN_0156e100(uVar10,fVar14,1000,fStack_140,0x40000000,0x40000000,1,1);
    }
    goto LAB_0046b6b1;
  case 0x776:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_f0,0x12);
    uVar10 = FUN_00404ac0(auStack_f0);
    thunk_FUN_01565190(uVar10);
    break;
  case 0x777:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_f0,0x12);
    uVar10 = FUN_00404ac0(auStack_f0);
    thunk_FUN_0156a140(uVar10);
    break;
  case 0x778:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_f0,0x12);
    uVar10 = FUN_00404ac0(auStack_f0);
    thunk_FUN_0156de30(uVar10);
    break;
  case 0x77a:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    fVar14 = DAT_00a43c80;
    fVar13 = DAT_00a43c7c;
    FUN_00404910(DAT_00a43c78);
    uVar10 = FUN_00608830(fVar14);
    FUN_00608da0(fVar13,uVar10);
    break;
  case 0x77b:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    fVar14 = DAT_00a43c80;
    fVar13 = DAT_00a43c7c;
    FUN_00404910(DAT_00a43c78);
    uVar10 = FUN_00608830(fVar14);
    FUN_00608980(fVar13,uVar10);
    break;
  case 0x77c:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    fVar13 = DAT_00a43c7c;
    FUN_00404910(DAT_00a43c78);
    FUN_006089a0(fVar13);
    break;
  case 0x77d:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    fVar17 = (float10)FUN_006a6050();
    fStack_148 = (float)(fVar17 * (float10)57.295776);
    if (fVar17 * (float10)57.295776 < (float10)0.0) {
      fStack_148 = fStack_148 + 360.0;
    }
    if (360.0 < fStack_148) {
      fStack_148 = fStack_148 - 360.0;
    }
    DAT_00a43c78 = fStack_148;
    FUN_00464370(1);
    break;
  case 0x77e:
    DAT_00a43c78 = DAT_00b72914;
    ExceptionList = &pvStack_c;
    FUN_00464370(1);
    break;
  case 0x780:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    iVar9 = FUN_004048e0(DAT_00a43c78);
    uVar10 = 0;
    if (-1 < (int)DAT_00a43c7c) {
      uVar10 = FUN_00404910(DAT_00a43c7c);
    }
    if (-1 < (int)DAT_00a43c80) {
      uVar10 = FUN_004048e0(DAT_00a43c80);
    }
    fStack_140 = DAT_00a43c88;
    if ((*(char *)(iVar9 + 0x3ba) != '9') && (*(char *)(iVar9 + 0x3ba) != ':')) {
      *(undefined1 *)(iVar9 + 0x3ba) = 0x33;
    }
    puVar2 = (undefined4 *)(iVar9 + 0x41c);
    if (*(int *)(iVar9 + 0x41c) != 0) {
      FUN_00571a00(puVar2);
    }
    *puVar2 = uVar10;
    FUN_00571b70(puVar2);
    *(float *)(iVar9 + 0x9b0) = fStack_140;
    *(undefined1 *)(iVar9 + 0x3d0) = 100;
    uVar3 = FUN_00821b40();
    *(undefined1 *)(iVar9 + 0x3d8) = uVar3;
    break;
  case 0x781:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar9 = FUN_00743c60(DAT_00a43c78,1);
    DAT_00a43c78 = *(float *)(iVar9 + 0xc);
    FUN_00464370(1);
    break;
  case 0x782:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar9 = FUN_00743c60(DAT_00a43c78,1);
    DAT_00a43c78 = *(float *)(iVar9 + 0x14);
    FUN_00464370(1);
    break;
  case 0x783:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    DAT_00a43c78 = (float)thunk_FUN_0156f080(DAT_00a43c78,DAT_00a43c7c);
    goto LAB_0046b9e0;
  case 0x784:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    FUN_005a8050(DAT_00a43c7c,DAT_00a43c80,DAT_00a43c84);
    break;
  case 0x786:
    ExceptionList = &pvStack_c;
    FUN_00464080(6);
    fStack_140 = DAT_00a43c78;
    fStack_120 = DAT_00a43c84;
    fStack_144 = DAT_00a43c7c;
    fStack_134 = DAT_00a43c80;
    fStack_11c = DAT_00a43c88;
    fStack_148 = _DAT_00a43c8c;
    if (DAT_00a43c84 < DAT_00a43c78) {
      fStack_120 = DAT_00a43c78;
      fStack_140 = DAT_00a43c84;
    }
    if (DAT_00a43c88 < DAT_00a43c7c) {
      fStack_11c = DAT_00a43c7c;
      fStack_144 = DAT_00a43c88;
    }
    if (_DAT_00a43c8c < DAT_00a43c80) {
      fStack_148 = DAT_00a43c80;
      fStack_134 = _DAT_00a43c8c;
    }
    DAT_00a43c78 = (float)FUN_00539860(fStack_140,fStack_144,fStack_134,fStack_120,fStack_11c,
                                       fStack_148);
    FUN_00464370(1);
    break;
  case 0x788:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    fVar13 = DAT_00a43c7c;
    FUN_004048e0(DAT_00a43c78);
    FUN_006d3b60(fVar13);
    break;
  case 0x789:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    FUN_006d3cb0();
    break;
  case 0x78a:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar10 = FUN_004048e0(DAT_00a43c78);
    iVar9 = FUN_006f5eb0(uVar10,(uint)DAT_00a43c7c & 0xff);
    if (iVar9 == 0) {
      DAT_00a43c78 = -NAN;
      FUN_00464370(1);
    }
    else {
      DAT_00a43c78 = (float)thunk_FUN_015667f0(iVar9);
      FUN_00464370(1);
    }
    break;
  case 0x78b:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    DAT_00a43c78 = -NAN;
    DAT_00a43c7c = -NAN;
    DAT_00a43c80 = -NAN;
    iVar9 = FUN_006d3cf0();
    goto LAB_0046bdcb;
  case 0x78c:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    pcVar6 = (char *)thunk_FUN_0156f0d0(DAT_00a43c78);
    _Dest = (char *)FUN_00464790(2);
    _strncpy(_Dest,pcVar6,8);
    break;
  case 0x78f:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    fVar13 = DAT_00a43c78;
    bVar16 = DAT_00a43c7c != 0.0;
    fStack_140 = (float)FUN_0061a5a0(0x14);
    uStack_4 = 1;
    if (fStack_140 == 0.0) {
      iVar9 = 0;
    }
    else {
      iVar9 = thunk_FUN_0156b420();
    }
    uStack_4 = 0xffffffff;
    *(bool *)(iVar9 + 0x10) = bVar16;
    FUN_00465c20(fVar13,iVar9,param_1);
    break;
  case 0x790:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_0049bf70(DAT_00a43c78,0);
    break;
  case 0x792:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar10 = 1;
    FUN_00404910(DAT_00a43c78);
    FUN_00601640(uVar10);
    break;
  case 0x793:
    ExceptionList = &pvStack_c;
    thunk_FUN_0156e2f0();
    break;
  case 0x794:
    ExceptionList = &pvStack_c;
    thunk_FUN_01565320();
    break;
  case 0x796:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_00465040(DAT_00a43c78);
    fVar17 = (float10)FUN_0059f380();
    DAT_00a43c78 = (float)fVar17;
    FUN_00464370(1);
    break;
  case 0x797:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    fVar13 = DAT_00a43c7c;
    FUN_00465040(DAT_00a43c78);
    FUN_0059f3a0(fVar13);
    break;
  case 0x798:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_00465040(DAT_00a43c78);
    DAT_00a43c78 = -NAN;
    DAT_00a43c7c = -NAN;
    DAT_00a43c80 = -NAN;
    iVar9 = FUN_0059f3c0();
LAB_0046bdcb:
    if (iVar9 != 0) {
      bVar12 = *(byte *)(iVar9 + 0x36) & 7;
      if (bVar12 == 2) {
        DAT_00a43c78 = (float)thunk_FUN_015667f0(iVar9);
      }
      else {
        if (bVar12 == 3) {
          DAT_00a43c7c = (float)thunk_FUN_0156cd40(iVar9);
          FUN_00464370(3);
          break;
        }
        if (bVar12 == 4) {
          DAT_00a43c80 = (float)thunk_FUN_01561010(iVar9);
          FUN_00464370(3);
          break;
        }
      }
    }
    FUN_00464370(3);
    break;
  case 0x799:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_00465040(DAT_00a43c78);
    FUN_0059f3e0();
    break;
  case 0x79d:
    DAT_00b76898 = 1;
    DAT_008d37d5 = 0;
    ExceptionList = &pvStack_c;
    break;
  case 0x79e:
    DAT_00b76898 = 2;
    DAT_008d37d5 = 0;
    ExceptionList = &pvStack_c;
    break;
  case 0x79f:
    DAT_00b76898 = 0;
    DAT_008d37d5 = 1;
    ExceptionList = &pvStack_c;
    break;
  case 0x7a0:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    fVar13 = DAT_00a43c78;
    iVar9 = FUN_004839a0(DAT_00a43c7c,4);
    fVar14 = DAT_00a43c80;
    fStack_140 = DAT_00a43c84;
    if ((-1 < iVar9) && (iVar9 < 0x40)) {
      iVar7 = FUN_0061a5a0(0x1c);
      uStack_4 = 2;
      if (iVar7 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_00635450(iVar9);
      }
      *(float *)(iVar9 + 0x14) = fStack_140;
      uStack_4 = 0xffffffff;
      *(float *)(iVar9 + 0x10) = fVar14;
      FUN_00465c20(fVar13,iVar9,param_1);
    }
    break;
  case 0x7a1:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_008d237c = DAT_00a43c78;
    break;
  case 0x7a3:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    fVar14 = DAT_00a43c80;
    fVar13 = DAT_00a43c78;
    fStack_140 = DAT_00a43c84;
    uVar10 = FUN_00404910(DAT_00a43c7c);
    fStack_134 = (float)FUN_0061a5a0(0x18);
    uStack_4 = 3;
    if (fStack_134 == 0.0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_00694b90(uVar10,fVar14,fStack_140);
    }
    uStack_4 = 0xffffffff;
    FUN_00465c20(fVar13,uVar10,param_1);
    break;
  case 0x7a4:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar9 = FUN_00404910(DAT_00a43c78);
    fVar13 = -NAN;
    fVar14 = -NAN;
    iVar7 = FUN_00608710(iVar9,0x618);
    if (iVar7 != 0) {
      piVar15 = *(int **)(*(int *)(iVar9 + 0x47c) + 0x10);
      fVar13 = (float)piVar15[4];
      piVar15 = (int *)(**(code **)(*piVar15 + 8))();
      if ((piVar15 != (int *)0x0) && (iVar9 = (**(code **)(*piVar15 + 0x10))(), iVar9 == 0x113)) {
        fVar14 = (float)piVar15[4];
      }
    }
    DAT_00a43c78 = fVar13;
    DAT_00a43c7c = fVar14;
    FUN_00464370(2);
    break;
  case 0x7a5:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    fVar14 = DAT_00a43c80;
    fVar13 = DAT_00a43c78;
    uVar10 = FUN_00404910(DAT_00a43c7c);
    fStack_140 = (float)FUN_0061a5a0(0x38);
    uStack_4 = 4;
    if (fStack_140 == 0.0) goto LAB_0046b6af;
    uVar10 = FUN_00620e30(uVar10,fVar14,0,0,0,1);
LAB_0046b6b1:
    uStack_4 = 0xffffffff;
    FUN_00465c20(fVar13,uVar10,param_1);
    break;
  case 0x7a6:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    fStack_fc = DAT_00a43c78;
    fStack_f8 = DAT_00a43c7c;
    fStack_f4 = DAT_00a43c80;
    iVar9 = FUN_0049d160(&fStack_fc);
    if (iVar9 == 0) {
      fStack_140 = -4000.0;
      DAT_00a43c78 = -4000.0;
      DAT_00a43c7c = -4000.0;
      DAT_00a43c80 = -4000.0;
      FUN_00464370(3);
    }
    else {
      if (*(int *)(iVar9 + 0x14) == 0) {
        pfVar8 = (float *)(iVar9 + 4);
      }
      else {
        pfVar8 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
      }
      DAT_00a43c78 = *pfVar8;
      DAT_00a43c7c = pfVar8[1];
      DAT_00a43c80 = pfVar8[2];
      FUN_00464370(3);
    }
    break;
  case 0x7a7:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    fVar13 = DAT_00a43c78;
    fStack_140 = (float)FUN_0061a5a0(0x70);
    uStack_4 = 5;
    if (fStack_140 == 0.0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_0067b4e0(0,0x41200000,0,0);
    }
    uStack_4 = 0xffffffff;
    FUN_00465c20(fVar13,uVar10,param_1);
    break;
  case 0x7a8:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_00bb4a72 = DAT_00a43c78 == 0.0;
    break;
  case 0x7a9:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar10 = FUN_00404910(DAT_00a43c78);
    DAT_00a43c78 = -NAN;
    cVar4 = FUN_00493960(uVar10,&fStack_118);
    if (cVar4 != '\0') {
      DAT_00a43c78 = fStack_118;
    }
    FUN_00464370(1);
    FUN_004859d0(cVar4 != '\0');
    break;
  case 0x7ab:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    if (DAT_00a43c78 == -NAN) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_004048e0(DAT_00a43c78);
    }
    if (DAT_00a43c7c == -NAN) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_004048e0(DAT_00a43c7c);
    }
    fStack_148 = 0.0;
    if (iVar9 == 0) {
      iVar9 = *(int *)(iVar7 + 0x4c8);
LAB_0046c295:
      if (iVar9 != 0) {
LAB_0046c297:
        fStack_148 = 1.4013e-45;
      }
    }
    else {
      if (iVar7 == 0) {
        iVar9 = *(int *)(iVar9 + 0x4c4);
        goto LAB_0046c295;
      }
      if (*(int *)(iVar9 + 0x4c4) == iVar7) goto LAB_0046c297;
    }
    FUN_004859d0(fStack_148);
    break;
  case 0x7ac:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    if (DAT_00a43c78 == -NAN) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = (int *)FUN_004048e0(DAT_00a43c78);
    }
    if (DAT_00a43c7c == -NAN) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_004048e0(DAT_00a43c7c);
    }
    if (piVar15 == (int *)0x0) {
      if (*(int **)(iVar9 + 0x4c8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar9 + 0x4c8) + 0xf8))();
      }
    }
    else if (iVar9 == 0) {
      (**(code **)(*piVar15 + 0xf8))();
    }
    else {
      (**(code **)(*piVar15 + 0xf8))();
    }
    break;
  case 0x7af:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_00a43c78 = (float)thunk_FUN_01561250(*(undefined4 *)
                                              (*(int *)((&DAT_00b7cd98)[(int)DAT_00a43c78 * 100] +
                                                       0x480) + 0x38),8);
LAB_0046b9e0:
    FUN_00464370(1);
    break;
  case 0x7b0:
    ExceptionList = &pvStack_c;
    _strncpy((char *)&fStack_140,s__00a9a7d8,8);
    FUN_00718710(&fStack_140);
    pcVar6 = (char *)FUN_00464790(2);
    _strncpy(pcVar6,(char *)&fStack_140,8);
    break;
  case 0x7b1:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    if ((int)DAT_00a43c78 < 0) {
      iVar9 = (int)DAT_00a43c78 + 10;
LAB_0046c3c3:
      iVar7 = FUN_005071b0();
      if (*(int *)(iVar7 + 0xa0) != 0) {
        DAT_00a43c78 = *(float *)(iVar7 + iVar9 * 8);
        DAT_00a43c7c = *(float *)(iVar7 + 4 + iVar9 * 8);
        DAT_00a43c80 = *(float *)(iVar7 + 0xa8);
        FUN_00464370(3);
        break;
      }
    }
    else {
      if (0 < (int)DAT_00a43c78) {
        iVar9 = (int)DAT_00a43c78 + 9;
        goto LAB_0046c3c3;
      }
      iVar9 = FUN_005071b0();
      if (*(int *)(iVar9 + 0xa0) != 0) {
        DAT_00a43c78 = *(float *)(iVar9 + 0x50);
        fVar13 = *(float *)(iVar9 + 0x48);
        if (((DAT_00a43c78 == 0.0) || (*(int *)(iVar9 + 0xa8) == 0)) ||
           ((int)(((uint)DAT_00a43c78 ^ (int)DAT_00a43c78 >> 0x1f) - ((int)DAT_00a43c78 >> 0x1f)) <=
            (int)(((uint)fVar13 ^ (int)fVar13 >> 0x1f) - ((int)fVar13 >> 0x1f)))) {
          DAT_00a43c7c = *(float *)(iVar9 + 0x54);
          DAT_00a43c80 = *(float *)(iVar9 + 0xa8);
          FUN_00464370(3);
        }
        else {
          DAT_00a43c7c = *(float *)(iVar9 + 0x4c);
          DAT_00a43c80 = (float)(*(int *)(iVar9 + 0xa8) - 1);
          DAT_00a43c78 = fVar13;
          FUN_00464370(3);
        }
        break;
      }
    }
    DAT_00a43c78 = -NAN;
    DAT_00a43c7c = -NAN;
    DAT_00a43c80 = -NAN;
    FUN_00464370(3);
    break;
  case 0x7b3:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar9 = FUN_004839a0(DAT_00a43c78,8);
    if ((-1 < iVar9) && (iVar9 < 8)) {
      FUN_005fbb70(DAT_00a43c7c);
    }
    break;
  case 0x7b4:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    if (DAT_00a43c7c == 0.0) {
      puVar1 = (uint *)(*(int *)((&DAT_00b7cd98)[(int)DAT_00a43c78 * 100] + 0x480) + 0x34);
      *puVar1 = *puVar1 | 0x100;
    }
    else {
      puVar1 = (uint *)(*(int *)((&DAT_00b7cd98)[(int)DAT_00a43c78 * 100] + 0x480) + 0x34);
      *puVar1 = *puVar1 & 0xfffffeff;
    }
    break;
  default:
    ExceptionList = &pvStack_c;
    break;
  case 0x7bb:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar9 = FUN_004048e0(DAT_00a43c78);
    *(undefined1 *)(iVar9 + 0x3d9) = DAT_00a43c7c._0_1_;
    break;
  case 0x7bc:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    fVar13 = DAT_00a43c78;
    uVar10 = 0xffffffff;
    if (DAT_00a43c7c != -NAN) {
      uVar10 = FUN_004839a0(DAT_00a43c7c,7);
    }
    if (fVar13 == -NAN) {
      fStack_140 = (float)FUN_0061a5a0(0xc);
      uStack_4 = 6;
      if (fStack_140 == 0.0) {
        uVar10 = 0;
      }
      else {
        uVar10 = thunk_FUN_01565670(uVar10);
      }
      uStack_4 = 0xffffffff;
      FUN_00465c20(0xffffffff,uVar10,param_1);
    }
    else {
      FUN_00404910(fVar13);
      FUN_00600b50(uVar10);
    }
    break;
  case 0x7bd:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar9 = FUN_004048e0(DAT_00a43c78);
    if (iVar9 != 0) {
      FUN_006f5dc0(iVar9);
    }
    break;
  case 0x7be:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar9 = FUN_004048e0(DAT_00a43c78);
    if (iVar9 != 0) {
      FUN_006f5df0(iVar9);
    }
    break;
  case 0x7bf:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    FUN_00583db0(DAT_00a43c78,(uint)DAT_00a43c7c & 0xff);
    break;
  case 0x7c0:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    thunk_FUN_0156d110(DAT_00a43c78);
    break;
  case 0x7c1:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    cVar4 = thunk_FUN_01560e90(DAT_00a43c78);
    bVar16 = cVar4 == '\0';
LAB_0046b57d:
    FUN_004859d0(!bVar16);
    break;
  case 0x7c3:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_00465040(DAT_00a43c78);
    uVar10 = thunk_FUN_01565110();
    FUN_0059c3e0(uVar10);
    DAT_00a43c78 = fStack_130;
    DAT_00a43c80 = fStack_128;
    DAT_00a43c7c = fStack_12c;
    DAT_00a43c84 = fStack_124;
    FUN_00464370(4);
    break;
  case 0x7c4:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    iVar9 = FUN_00465040(DAT_00a43c78);
    fStack_130 = DAT_00a43c7c;
    fStack_12c = DAT_00a43c80;
    fStack_124 = DAT_00a43c88;
    fStack_128 = DAT_00a43c84;
    FUN_0059c080(auStack_dc);
    if (*(int *)(iVar9 + 0x14) == 0) {
      pfVar8 = (float *)(iVar9 + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
    }
    fStack_140 = *pfVar8;
    fStack_13c = pfVar8[1];
    fStack_138 = pfVar8[2];
    FUN_0059c050(auStack_dc,0);
    uStack_4 = 7;
    FUN_0054f610(auStack_9c);
    goto LAB_0046c905;
  case 0x7c5:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    uVar10 = thunk_FUN_01565110();
    FUN_0059c3e0(uVar10);
    DAT_00a43c78 = fStack_130;
    DAT_00a43c80 = fStack_128;
    DAT_00a43c7c = fStack_12c;
    DAT_00a43c84 = fStack_124;
    FUN_00464370(4);
    break;
  case 0x7c6:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    iVar9 = FUN_004048e0(DAT_00a43c78);
    fStack_130 = DAT_00a43c7c;
    fStack_12c = DAT_00a43c80;
    fStack_124 = DAT_00a43c88;
    fStack_128 = DAT_00a43c84;
    FUN_0059c080(auStack_dc);
    if (*(int *)(iVar9 + 0x14) == 0) {
      pfVar8 = (float *)(iVar9 + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
    }
    fStack_140 = *pfVar8;
    fStack_13c = pfVar8[1];
    fStack_138 = pfVar8[2];
    FUN_0059c050(auStack_dc,0);
    uStack_4 = 8;
    FUN_0054f610(auStack_54);
LAB_0046c905:
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
    FUN_004241c0(&fStack_140);
    break;
  case 0x7c7:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    fStack_140 = DAT_00a43c80;
    fStack_13c = DAT_00a43c84;
    fVar13 = DAT_00a43c7c;
    fVar14 = DAT_00a43c80;
    fVar18 = DAT_00a43c84;
    uVar10 = FUN_004048e0(DAT_00a43c78);
    FUN_006f7140(uVar10,fVar13,fVar14,fVar18);
    break;
  case 0x7c9:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar10 = FUN_00465040(DAT_00a43c7c);
    fStack_140 = (float)FUN_0061a5a0(0x34);
    uStack_4 = 9;
    if (fStack_140 == 0.0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_006919c0(uVar10,0x51);
    }
    uStack_4 = 0xffffffff;
    FUN_00465c20(DAT_00a43c78,uVar10,param_1);
    break;
  case 0x7cb:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar9 = FUN_00404910(DAT_00a43c78);
    if (DAT_00a43c7c == 0.0) {
      *(uint *)(iVar9 + 0x474) = *(uint *)(iVar9 + 0x474) | 0x20;
    }
    else {
      *(uint *)(iVar9 + 0x474) = *(uint *)(iVar9 + 0x474) & 0xffffffdf;
    }
    break;
  case 0x7cc:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    if (DAT_00a43c7c == 0.0) {
      iVar9 = FUN_0053fb70(DAT_00a43c78);
      *(undefined1 *)(iVar9 + 0x119) = 1;
    }
    else {
      iVar9 = FUN_0053fb70(DAT_00a43c78);
      *(undefined1 *)(iVar9 + 0x119) = 0;
    }
    break;
  case 0x7cd:
    ExceptionList = &pvStack_c;
    FUN_00464080(6);
    fVar13 = DAT_00a43c78;
    fStack_134 = DAT_00a43c88 * 0.017453292;
    fStack_140 = _DAT_00a43c8c;
    if (_DAT_00a43c8c < 0.0) {
      fStack_140 = 0.1;
    }
    fStack_114 = DAT_00a43c7c;
    fStack_10c = DAT_00a43c84;
    fStack_110 = DAT_00a43c80;
    iVar9 = FUN_0061a5a0(0x40);
    uStack_4 = 10;
    if (iVar9 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_00632bd0();
    }
    uStack_4 = 0xffffffff;
    iVar9 = FUN_0061a5a0(0x28);
    uStack_4 = 0xb;
    if (iVar9 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_00668120(4,&fStack_114,0x3f000000,0x40000000,0,0);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar11);
    iVar9 = FUN_0061a5a0(0x80);
    uStack_4 = 0xc;
    if (iVar9 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_0066c3e0(&fStack_114,fStack_134,fStack_140);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar11);
    FUN_00465c20(fVar13,uVar10,param_1);
  case 0x76e:
  case 0x773:
  case 0x774:
  case 0x775:
  case 0x779:
  case 0x77f:
  case 0x785:
  case 0x787:
  case 0x78d:
  case 0x78e:
  case 0x791:
  case 0x795:
  case 0x79a:
  case 0x79b:
  case 0x79c:
  case 0x7a2:
  case 0x7aa:
  case 0x7ad:
  case 0x7ae:
  case 0x7b2:
  case 0x7b5:
  case 0x7b6:
  case 0x7b7:
  case 0x7b8:
  case 0x7ba:
  case 0x7c2:
  case 0x7c8:
  case 0x7ca:
  case 0x7ce:
  case 1999:
  }
  FUN_00406836();
  return;
}

