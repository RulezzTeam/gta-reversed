/*
 * Decompiled function
 * Entry address: 0x7046e0
 * Signature: undefined FUN_007046e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: FUN_007fb060 @ 0x7fb060 | (global)
 * CALLEE: FUN_007faf50 @ 0x7faf50 | (global)
 * CALLEE: FUN_007fb110 @ 0x7fb110 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_00704150 @ 0x704150 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005447b0 @ 0x5447b0 | (global)
 * CALLEE: FUN_00703650 @ 0x703650 | (global)
 * CALLEE: FUN_00702f00 @ 0x702f00 | (global)
 * CALLEE: FUN_00702080 @ 0x702080 | (global)
 * CALLEE: FUN_00700be0 @ 0x700be0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_007030a0 @ 0x7030a0 | (global)
 * CALLEE: FUN_007011c0 @ 0x7011c0 | (global)
 * CALLEE: FUN_007037c0 @ 0x7037c0 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00703f80 @ 0x703f80 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_00701780 @ 0x701780 | (global)
 * CALLEE: FUN_007039c0 @ 0x7039c0 | (global)
 * CALLEE: FUN_00702f40 @ 0x702f40 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_00732f30 @ 0x732f30 | (global)
 * CALLEE: FUN_0053e8d0 @ 0x53e8d0 | (global)
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: FILE * | FILE
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007046e0(void)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  FILE *_File;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_00c402cf != '\0') {
    return;
  }
  (**(code **)(DAT_00c97b24 + 0x20))(2,3);
  FUN_007ee180(DAT_00c1703c);
  FUN_007fb060(DAT_00c402d8);
  FUN_007faf50(*(undefined4 *)(DAT_00c1703c + 0x60),0,0);
  FUN_007fb110();
  thunk_FUN_00745210(DAT_00c1703c);
  if ((_DAT_00c40330 & 1) == 0) {
    _DAT_00c40330 = _DAT_00c40330 | 1;
    _DAT_00c4032c = DAT_008d516c;
  }
  if (DAT_00c402c6 != '\0') {
    FUN_00704150();
  }
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  uVar3 = FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  uVar4 = FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  iVar9 = FUN_0056e210(0xffffffff);
  if (iVar9 != 0) {
    uVar13 = 0;
    fVar14 = DAT_00b7cb5c * _DAT_008d5168;
    FUN_0056e210(0xffffffff,0);
    fVar11 = (float10)FUN_005447b0(uVar13);
    uVar13 = 0;
    if ((float10)fVar14 <= ABS(fVar11 - (float10)_DAT_00c4032c)) {
      FUN_0056e210(0xffffffff,0);
      fVar11 = (float10)FUN_005447b0(uVar13);
      if (fVar11 <= (float10)_DAT_00c4032c) {
        fVar11 = (float10)_DAT_00c4032c - (float10)fVar14;
      }
      else {
        fVar11 = (float10)_DAT_00c4032c + (float10)fVar14;
      }
    }
    else {
      FUN_0056e210(0xffffffff);
      fVar11 = (float10)FUN_005447b0(uVar13);
    }
    _DAT_00c4032c = (float)fVar11;
    if (DAT_008d516c < _DAT_00c4032c) {
      _DAT_00c4032c = DAT_008d516c;
    }
  }
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  uVar5 = FUN_00821b40();
  uVar6 = FUN_00821b40();
  uVar7 = FUN_00821b40();
  uStack_10 = CONCAT13(uVar3,CONCAT12(uVar7,CONCAT11(uVar6,uVar5)));
  uVar3 = FUN_00821b40();
  uVar5 = FUN_00821b40();
  uVar6 = FUN_00821b40();
  uStack_c = CONCAT13(uVar4,CONCAT12(uVar6,CONCAT11(uVar5,uVar3)));
  if (DAT_008d518c != '\0') {
    FUN_00703650(uStack_10,uStack_c);
  }
  if (((DAT_00c402c4 != '\0') && (DAT_00c402b8 == '\0')) && (DAT_00c402b9 == '\0')) {
    FUN_00702f00(DAT_008d5204);
    FUN_00702080(DAT_008d50f8,0,2,0xff);
  }
  if (DAT_00c402c7 != '\0') {
    FUN_00700be0(0x3f800000);
  }
  if (((DAT_008d5100 != '\0') && (DAT_008d5108 != '\0')) && (DAT_008d5109 != '\0')) {
    iVar9 = FUN_0056e0d0(0xffffffff,0);
    bVar2 = true;
    fVar14 = DAT_00c402c8;
    if (DAT_00c402c8 == 0.0) {
      if (((iVar9 == 0) || (iVar1 = *(int *)(iVar9 + 0x594), iVar1 == 4)) ||
         ((iVar1 == 3 || ((iVar1 == 5 || (iVar1 == 6)))))) {
        bVar2 = false;
      }
      else if ((((iVar1 == 0) && ((*(uint *)(iVar9 + 0x38c) & 0x80000) != 0)) &&
               (*(float *)(iVar9 + 0x8a4) < 0.0)) &&
              (fVar11 = (float10)FUN_0040fdb0(iVar9 + 0x44,*(int *)(iVar9 + 0x14) + 0x10),
              (float10)0.2 < fVar11)) {
        fVar11 = ((float10)*(float *)(iVar9 + 0x49c) + (float10)1.0) * fVar11;
        fVar11 = fVar11 + fVar11;
        uStack_8 = (float)fVar11;
        if ((float10)1.0 < fVar11) {
          uStack_8 = 1.0;
        }
        FUN_00700be0(uStack_8);
        fVar14 = DAT_00c402c8;
        goto LAB_00704e8a;
      }
      if ((DAT_00b5f851 != '\0') || (!bVar2)) goto LAB_00704e92;
      FUN_0056e090(0xffffffff);
      fVar11 = (float10)FUN_004082c0();
      fVar14 = (float)fVar11;
    }
LAB_00704e8a:
    FUN_007030a0(fVar14);
  }
LAB_00704e92:
  cVar8 = '\0';
  DAT_00c402c8 = 0.0;
  DAT_008d5109 = 1;
  DAT_00c402b7 = '\0';
  if ((DAT_00b5f851 != '\0') || (DAT_00b5f852 != '\0')) {
    cVar8 = '\x01';
    DAT_00c402b7 = '\x01';
  }
  if (DAT_00c402b8 == '\0') {
    _DAT_00c40300 = DAT_008d50b0;
  }
  else if (cVar8 == '\0') {
    FUN_007011c0(DAT_008d50ac);
    FUN_007037c0(DAT_008d50a8,1);
    cVar8 = DAT_00c402b7;
  }
  if ((DAT_00c402b9 != '\0') && (cVar8 == '\0')) {
    FUN_00703f80(DAT_008d50cc,DAT_008d50d0);
    FUN_007037c0(DAT_008d50b4,1);
  }
  if ((DAT_00c402cc != '\0') && (DAT_00c402c4 == '\0')) {
    uVar13 = DAT_008d5114;
    if (DAT_00c402ce == '\0') {
      uVar13 = DAT_00b7c53c;
    }
    FUN_00702080(uVar13,DAT_008d510c,DAT_008d5110,DAT_008d5118);
  }
  if ((DAT_00c402d1 != '\0') || (DAT_00c40328 != 0)) {
    if ((float)(int)DAT_00c40328 < DAT_00c81324 * 128.0) {
      DAT_00c40328 = DAT_00c40328 + 1;
    }
    if (DAT_00c81324 * 128.0 < (float)(int)DAT_00c40328) {
      DAT_00c40328 = DAT_00c40328 - 1;
    }
    DAT_00c40328 = ((int)DAT_00c40328 < 0) - 1 & DAT_00c40328;
    cVar8 = FUN_0072ddb0();
    if ((((cVar8 == '\0') && (cVar8 = FUN_0072ddc0(), cVar8 == '\0')) &&
        (DAT_00c8132c < 0.0 != (DAT_00c8132c == 0.0))) && (DAT_00b72914 == 0)) {
      if (DAT_00b6f03c == 0) {
        puVar10 = &DAT_00b6f02c;
      }
      else {
        puVar10 = (undefined4 *)(DAT_00b6f03c + 0x30);
      }
      if ((float)puVar10[2] < 900.0 != ((float)puVar10[2] == 900.0)) {
        FUN_007037c0((int)(DAT_00c40328 + ((int)DAT_00c40328 >> 0x1f & 3U)) >> 2,1);
      }
    }
  }
  if (DAT_00c402b4 != '\0') {
    FUN_007037c0(DAT_008d5094,1);
  }
  if (DAT_00c402ba == '\0') {
    if ((_DAT_00c812dc <= 0.0) && (DAT_00a9af38 == '\0')) {
      if (DAT_00c8132c < _DAT_008d514c) goto LAB_0070511e;
      uVar13 = 0;
      goto LAB_00705111;
    }
    if (_DAT_008d514c <= DAT_00c8132c) goto LAB_007050e9;
    if (_DAT_00c812dc <= 0.0) {
      if (DAT_00a9af38 == '\0') goto LAB_0070511e;
      uVar13 = 1;
      goto LAB_00705111;
    }
    uVar13 = 0;
    uVar12 = DAT_00c812d8;
  }
  else {
LAB_007050e9:
    uVar13 = 0;
LAB_00705111:
    uVar12 = 0x3f800000;
  }
  FUN_00701780(uVar12,uVar13);
LAB_0070511e:
  if ((DAT_00c402d3 != '\0') || (_DAT_008d514c <= DAT_00c8132c)) {
    FUN_00821b40();
    uVar3 = FUN_00821b40();
    uVar4 = FUN_00821b40();
    uVar5 = FUN_00821b40();
    uStack_8 = (float)(uint)CONCAT12(uVar5,CONCAT11(uVar4,uVar3));
    _DAT_00c40324 = DAT_00b7cb5c + _DAT_00c40324;
    if (24.0 < _DAT_00c40324) {
      _DAT_00c40324 = 24.0;
    }
    FUN_007039c0(uStack_8,_DAT_00c40324 * 0.041666668 * (float)DAT_00c17044 * 0.0015625 *
                          _DAT_008d5130,(float)DAT_00c17048 * 0.002232143 * _DAT_008d5134,
                 DAT_008d512c,DAT_008d5138,DAT_008d513c);
  }
  else {
    _DAT_00c40324 = 0.0;
  }
  if (DAT_00c402c5 != '\0') {
    FUN_00702f40();
  }
  if ((DAT_00c8a7c0._1_1_ != '\0') && (DAT_00ba67a7 != '\0')) {
    DAT_00c8a7c0._1_1_ = '\0';
    DAT_00c402d0 = 0;
  }
  if (DAT_00c40321 == '\0') {
    if (DAT_00c8a7c0._1_1_ != '\0') {
      if (DAT_00ba6830 != '\0') {
        DAT_00c40320 = '\x01';
      }
      DAT_00c40321 = 1;
      return;
    }
  }
  else if (DAT_00c8a7c0._1_1_ != '\0') {
    DAT_00c40321 = '\0';
    FUN_005619d0();
    if (DAT_00c40320 != '\0') {
      FUN_00732f30();
      FUN_0053e8d0();
      FUN_00538860();
      iVar9 = 1;
      FUN_00821bb5(s__00b71670,"Gallery\\gallery%d.jpg",1);
      _File = (FILE *)FUN_008232d8(s__00b71670,&DAT_0085a53c);
      while (_File != (FILE *)0x0) {
        iVar9 = iVar9 + 1;
        FUN_00821bb5(s__00b71670,"Gallery\\gallery%d.jpg",iVar9);
        _fclose(_File);
        _File = (FILE *)FUN_008232d8(s__00b71670,&DAT_0085a53c);
      }
      FUN_005d0820(DAT_00b6f97c,s__00b71670);
      FUN_005387d0(&DAT_00858b54);
    }
    FUN_00561a00();
    if (DAT_00ba677b == '\0') {
      DAT_00c7c714 = 1;
      DAT_00c7c710 = 0;
    }
    DAT_00c40320 = '\0';
    DAT_00c8a7c0._1_1_ = '\0';
    DAT_00c402d0 = 0;
  }
  return;
}

