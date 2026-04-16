/*
 * Decompiled function
 * Entry address: 0x701780
 * Signature: undefined FUN_00701780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee340 @ 0x7ee340 | (global)
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: thunk_FUN_00404d1e @ 0x49e650 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * CALLEE: FUN_00701450 @ 0x701450 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: FUN_007fb060 @ 0x7fb060 | (global)
 * CALLEE: FUN_007faf50 @ 0x7faf50 | (global)
 * CALLEE: FUN_007fb110 @ 0x7fb110 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_00403927 @ 0x734ea0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_00701780(undefined4 param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  int iStack_30;
  int iStack_2c;
  
  bVar21 = *(int *)(*(int *)(DAT_00c1703c + 0x60) + 0x14) != 0x10;
  if (param_2._0_1_ == '\0') {
    DAT_00c402bb = '\0';
  }
  else {
    param_2 = 0.0;
    FUN_007ee340(DAT_00c1703c,&param_2,2);
    thunk_FUN_00409aaa();
    FUN_00700d70();
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
    if (bVar21) {
      (**(code **)(DAT_00c97b24 + 0x20))(0x15,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0x16,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0x17,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0x18,3);
      (**(code **)(DAT_00c97b24 + 0x20))(0x1a,0);
      (**(code **)(DAT_00c97b24 + 0x20))(0x19,8);
    }
    FUN_00700ec0(0,0,(float)DAT_00c17044,(float)DAT_00c17048,0,0,0,0xff,0);
    if (bVar21) {
      (**(code **)(DAT_00c97b24 + 0x20))(0x1a,1);
    }
    thunk_FUN_00404d1e(DAT_00b6f97c,1);
    FUN_00700e00();
  }
  FUN_00701450();
  (**(code **)(DAT_00c97b24 + 0x20))(2,3);
  FUN_007ee180(DAT_00c1703c);
  FUN_007fb060(DAT_00c402d8);
  FUN_007faf50(*(undefined4 *)(DAT_00c1703c + 0x60),0,0);
  FUN_007fb110();
  thunk_FUN_00745210(DAT_00c1703c);
  DAT_00c4b950 = 0;
  DAT_00c4b954 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  iVar8 = FUN_00821b40();
  DAT_00c4b950 = 0;
  if (bVar21) {
    (**(code **)(DAT_00c97b24 + 0x20))(0x18,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1a,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x19,3);
  }
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(1,DAT_00c402d8);
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  iVar10 = DAT_00c97b24;
  iVar7 = DAT_00c40310;
  iVar6 = DAT_00c4030c;
  iVar5 = DAT_00c40308;
  iVar4 = DAT_00c40304;
  if (DAT_00c402bb == '\0') {
    uVar19 = iVar8 << 0x18 | 0xffffff;
    iVar14 = (DAT_00c4030c - DAT_00c40304) / 2;
    iVar15 = (DAT_00c40310 - DAT_00c40308) / 2;
    iVar18 = 0;
    iVar8 = DAT_00c4b950;
    iVar9 = DAT_00c402d8;
    iVar20 = DAT_00c4b954;
    do {
      iVar10 = DAT_00c402c0;
      iStack_30 = *(int *)((int)&DAT_00c3fe08 + iVar18);
      iStack_2c = *(int *)((int)&DAT_00c3fb38 + iVar18);
      param_2 = (float)(iStack_30 - iVar14);
      param_1 = iStack_2c - iVar15;
      if (0 < DAT_00c402c0) {
        _rand();
        iVar9 = FUN_00821b40();
        iVar8 = DAT_00c402c0;
        param_2 = (float)((int)param_2 + (iVar9 - iVar10));
        _rand();
        iVar10 = FUN_00821b40();
        param_1 = param_1 + (iVar10 - iVar8);
        iVar8 = DAT_00c4b950;
        iVar9 = DAT_00c402d8;
        iVar20 = DAT_00c4b954;
      }
      iVar10 = DAT_00c97b24;
      if ((int)param_2 < 0) {
        iStack_30 = iStack_30 + iVar14;
        param_2 = 0.0;
      }
      iVar16 = *(int *)(iVar9 + 0xc) - iVar6;
      if (iVar16 < (int)param_2) {
        iStack_30 = iStack_30 - iVar14;
        param_2 = (float)iVar16;
      }
      if (param_1 < 0) {
        iStack_2c = iStack_2c + iVar15;
        param_1 = 0;
      }
      iVar16 = *(int *)(iVar9 + 0x10);
      iVar11 = iVar16 - iVar7;
      if (iVar11 < param_1) {
        iStack_2c = iStack_2c - iVar15;
        param_1 = iVar11;
      }
      (&DAT_00c5f96c)[iVar8 * 7] = (float)iStack_30 / (float)*(int *)(iVar9 + 0xc);
      (&DAT_00c5f970)[iVar8 * 7] = (float)iStack_2c / (float)iVar16;
      fVar2 = (float)(int)param_2;
      (&DAT_00c5f958)[iVar8 * 7] = fVar2;
      (&DAT_00c5f95c)[iVar8 * 7] = (float)param_1;
      iVar16 = DAT_00c1703c;
      (&DAT_00c5f960)[iVar8 * 7] = *(undefined4 *)(iVar10 + 0x18);
      iVar11 = DAT_00c97b24;
      (&DAT_00c5f964)[iVar8 * 7] = 1.0 / *(float *)(iVar16 + 0x80);
      iVar10 = *(int *)(iVar9 + 0x10);
      (&DAT_00c5f988)[iVar8 * 7] = (float)(iStack_30 + iVar4) / (float)*(int *)(iVar9 + 0xc);
      (&DAT_00c5f98c)[iVar8 * 7] = (float)iStack_2c / (float)iVar10;
      fVar3 = (float)((int)param_2 + iVar6);
      (&DAT_00c5f974)[iVar8 * 7] = fVar3;
      (&DAT_00c5f978)[iVar8 * 7] = (float)param_1;
      iVar10 = DAT_00c1703c;
      (&DAT_00c5f97c)[iVar8 * 7] = *(undefined4 *)(iVar11 + 0x18);
      iVar16 = DAT_00c97b24;
      (&DAT_00c5f980)[iVar8 * 7] = 1.0 / *(float *)(iVar10 + 0x80);
      param_2 = (float)(iStack_2c + iVar5);
      iVar10 = *(int *)(iVar9 + 0x10);
      (&DAT_00c5f9a4)[iVar8 * 7] = (float)iStack_30 / (float)*(int *)(iVar9 + 0xc);
      (&DAT_00c5f9a8)[iVar8 * 7] = param_2 / (float)iVar10;
      (&DAT_00c5f990)[iVar8 * 7] = fVar2;
      fVar2 = (float)(param_1 + iVar7);
      (&DAT_00c5f994)[iVar8 * 7] = fVar2;
      (&DAT_00c5f998)[iVar8 * 7] = *(undefined4 *)(iVar16 + 0x18);
      (&DAT_00c5f99c)[iVar8 * 7] = 1.0 / *(float *)(DAT_00c1703c + 0x80);
      iVar10 = *(int *)(iVar9 + 0x10);
      iVar20 = iVar20 + 6;
      (&DAT_00c5f9c0)[iVar8 * 7] = (float)(iStack_30 + iVar4) / (float)*(int *)(iVar9 + 0xc);
      (&DAT_00c5f9c4)[iVar8 * 7] = param_2 / (float)iVar10;
      (&DAT_00c5f9ac)[iVar8 * 7] = fVar3;
      iVar10 = DAT_00c1703c;
      (&DAT_00c5f9b0)[iVar8 * 7] = fVar2;
      (&DAT_00c5f9b4)[iVar8 * 7] = *(undefined4 *)(iVar16 + 0x18);
      fVar2 = *(float *)(iVar10 + 0x80);
      sVar17 = (short)iVar8;
      *(short *)(&DAT_00c4b94c + iVar20 * 2) = sVar17;
      DAT_00c4b954 = iVar20;
      (&DAT_00c5f9b8)[iVar8 * 7] = 1.0 / fVar2;
      (&DAT_00c5f968)[iVar8 * 7] = uVar19;
      (&DAT_00c5f984)[iVar8 * 7] = uVar19;
      (&DAT_00c5f9a0)[iVar8 * 7] = uVar19;
      (&DAT_00c5f9bc)[iVar8 * 7] = uVar19;
      *(short *)(&DAT_00c4b94e + iVar20 * 2) = sVar17 + 2;
      *(short *)((int)&DAT_00c4b950 + iVar20 * 2) = sVar17 + 1;
      *(short *)((int)&DAT_00c4b950 + iVar20 * 2 + 2) = sVar17 + 1;
      *(short *)((int)&DAT_00c4b954 + iVar20 * 2) = sVar17 + 2;
      *(short *)((int)&DAT_00c4b954 + iVar20 * 2 + 2) = sVar17 + 3;
      iVar8 = iVar8 + 4;
      DAT_00c4b950 = iVar8;
      iVar10 = FUN_00821b40();
      piVar1 = (int *)((int)&DAT_00c3fb38 + iVar18);
      *piVar1 = *piVar1 - iVar10;
      if (*piVar1 < 0) {
        uVar12 = _rand();
        param_2 = (float)(uVar12 & 0xffff);
        uVar13 = FUN_00821b40();
        iVar9 = DAT_00c402d8;
        iVar8 = DAT_008d50f0;
        iVar10 = DAT_008d50ec;
        *(undefined4 *)((int)&DAT_00c3fe08 + iVar18) = uVar13;
        *(int *)((int)&DAT_00c3fb38 + iVar18) = *(int *)(iVar9 + 0x10) - iVar5;
        _rand();
        param_2 = (float)(iVar8 - iVar10);
        iVar16 = FUN_00821b40();
        iVar20 = DAT_00c4b954;
        iVar8 = DAT_00c4b950;
        iVar9 = DAT_00c402d8;
        *(int *)((int)&DAT_00c3f868 + iVar18) = iVar16 + iVar10;
      }
      iVar18 = iVar18 + 4;
      iVar10 = DAT_00c97b24;
    } while (iVar18 < 0x2d0);
  }
  else {
    (&DAT_00c5f958)[DAT_00c4b950 * 7] = 0;
    (&DAT_00c5f95c)[DAT_00c4b950 * 7] = 0;
    (&DAT_00c5f960)[DAT_00c4b950 * 7] = *(undefined4 *)(iVar10 + 0x18);
    iVar9 = DAT_00c402d8;
    iVar4 = DAT_00c1703c;
    (&DAT_00c5f964)[DAT_00c4b950 * 7] = 1.0 / *(float *)(DAT_00c1703c + 0x80);
    (&DAT_00c5f974)[DAT_00c4b950 * 7] = (float)*(int *)(iVar9 + 0xc);
    (&DAT_00c5f978)[DAT_00c4b950 * 7] = 0;
    (&DAT_00c5f97c)[DAT_00c4b950 * 7] = *(undefined4 *)(iVar10 + 0x18);
    (&DAT_00c5f980)[DAT_00c4b950 * 7] = 1.0 / *(float *)(iVar4 + 0x80);
    (&DAT_00c5f990)[DAT_00c4b950 * 7] = 0;
    (&DAT_00c5f994)[DAT_00c4b950 * 7] = (float)*(int *)(iVar9 + 0x10);
    (&DAT_00c5f998)[DAT_00c4b950 * 7] = *(undefined4 *)(iVar10 + 0x18);
    (&DAT_00c5f964)[DAT_00c4b950 * 7] = 1.0 / *(float *)(iVar4 + 0x80);
    (&DAT_00c5f9ac)[DAT_00c4b950 * 7] = (float)*(int *)(iVar9 + 0xc);
    (&DAT_00c5f9b0)[DAT_00c4b950 * 7] = (float)*(int *)(iVar9 + 0x10);
    (&DAT_00c5f9b4)[DAT_00c4b950 * 7] = *(undefined4 *)(iVar10 + 0x18);
    uVar19 = iVar8 << 0x18 | 0xff0000;
    sVar17 = (short)DAT_00c4b950;
    (&DAT_00c5f980)[DAT_00c4b950 * 7] = 1.0 / *(float *)(iVar4 + 0x80);
    (&DAT_00c5f968)[DAT_00c4b950 * 7] = uVar19;
    (&DAT_00c5f984)[DAT_00c4b950 * 7] = uVar19;
    (&DAT_00c5f9a0)[DAT_00c4b950 * 7] = uVar19;
    (&DAT_00c5f9bc)[DAT_00c4b950 * 7] = uVar19;
    (&DAT_00c4b958)[DAT_00c4b954] = sVar17;
    (&DAT_00c4b95a)[DAT_00c4b954] = sVar17 + 2;
    (&DAT_00c4b95c)[DAT_00c4b954] = sVar17 + 1;
    (&DAT_00c4b95e)[DAT_00c4b954] = sVar17 + 1;
    (&DAT_00c4b960)[DAT_00c4b954] = sVar17 + 2;
    DAT_00c4b950 = DAT_00c4b950 + 4;
    (&DAT_00c4b962)[DAT_00c4b954] = sVar17 + 3;
    DAT_00c4b954 = DAT_00c4b954 + 6;
  }
  (**(code **)(iVar10 + 0x20))(1,iVar9);
  if (DAT_00c4b950 != 0) {
    thunk_FUN_00403927(3,&DAT_00c5f958,DAT_00c4b950,&DAT_00c4b958,DAT_00c4b954);
  }
  DAT_00c4b950 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  if (bVar21) {
    (**(code **)(DAT_00c97b24 + 0x20))(0x15,0);
  }
  return;
}

