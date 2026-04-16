/*
 * Decompiled function
 * Entry address: 0x517ea0
 * Signature: undefined FUN_00517ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00512110 @ 0x512110 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_004019fc @ 0x6b7150 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_006d1d90 @ 0x6d1d90 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0050bf40 @ 0x50bf40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float[3] | float[3
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00517ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int in_ECX;
  int iVar14;
  undefined4 uVar15;
  float afStack_58 [3];
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  DAT_00b6ec20 = 1;
  iVar5 = *(int *)(in_ECX + 0x21c);
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  if (*(int *)(iVar5 + 0x18) == 0) {
    return;
  }
  if (*(char *)(in_ECX + 10) != '\0') {
    *(undefined4 *)(in_ECX + 0xbc) = param_2;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(undefined4 *)(in_ECX + 0xa8) = param_2;
    if ((*(byte *)(iVar5 + 0x36) & 7) == 3) {
      fVar3 = *(float *)(iVar5 + 0x558);
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(float *)(in_ECX + 0xbc) = fVar3 + 1.5707964;
      *(float *)(in_ECX + 0xa8) = *(float *)(iVar5 + 0x558) + 1.5707964;
    }
    _DAT_00b7004c = 0.0;
    _DAT_00b6f18c = 0.0;
  }
  iVar5 = *(int *)(in_ECX + 0x21c);
  if ((*(byte *)(iVar5 + 0x36) & 7) == 3) goto LAB_005184f1;
  fVar3 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (fVar3 < _DAT_008ccd14) {
    _DAT_008ccd14 = 0.0;
  }
  afStack_58[0] = fVar3 - _DAT_008ccd14;
  if (afStack_58[0] < _DAT_008ccd10) {
LAB_00517fe1:
    iVar5 = FUN_0053fb70(0);
    if ((*(short *)(iVar5 + 10) == 0) && (iVar5 = FUN_0053fb70(0), *(short *)(iVar5 + 0xe) == 0)) {
      cVar4 = FUN_00512110(param_1,param_2,param_3,param_4);
      if (cVar4 != '\0') {
        if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x614) & 0x80) == 0) {
          _DAT_00b6f18c = _DAT_00b6f18c - DAT_00b7cb5c;
          *(byte *)(*(int *)(in_ECX + 0x21c) + 0x614) =
               *(byte *)(*(int *)(in_ECX + 0x21c) + 0x614) | 0x80;
          return;
        }
        _DAT_00b6f18c = 50.0;
        return;
      }
      _DAT_00b6f18c = 0.0;
      _DAT_008ccd14 = 0.0;
      *(byte *)(*(int *)(in_ECX + 0x21c) + 0x614) =
           *(byte *)(*(int *)(in_ECX + 0x21c) + 0x614) & 0x7f;
    }
  }
  else if ((*(int *)(iVar5 + 0x590) == 9) &&
          (((*(byte *)(iVar5 + 0x614) & 0x80) != 0 || (0.0 < _DAT_00b6f18c)))) {
    if (_DAT_008ccd10 <= afStack_58[0]) {
      _DAT_008ccd14 = fVar3;
    }
    goto LAB_00517fe1;
  }
  iVar5 = *(int *)(in_ECX + 0x21c);
  if (*(int *)(iVar5 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar5 + 0x14));
  }
  iVar14 = *(int *)(in_ECX + 0x21c);
  iVar5 = *(int *)(iVar5 + 0x14);
  if (*(int *)(iVar14 + 0x590) == 9) {
    thunk_FUN_004019fc();
    iVar14 = *(int *)(in_ECX + 0x21c);
    iVar5 = iVar14 + 0x5cc;
  }
  iVar6 = *(int *)((&DAT_00a9b0c8)[*(short *)(iVar14 + 0x22)] + 0x5c);
  if (*(int *)((&DAT_00a9b0c8)[*(short *)(iVar14 + 0x22)] + 0x3c) != 5) {
    iVar6 = iVar6 + 0x30;
  }
  afStack_58[2] = *(float *)(iVar6 + 4) + 0.08;
  fStack_4c = *(float *)(iVar6 + 8) + 0.62;
  afStack_58[1] = 0.0;
  *(undefined4 *)(in_ECX + 0xb4) = 0x42700000;
  pfVar7 = (float *)FUN_0059c790(auStack_18,iVar5,afStack_58 + 1);
  pfVar1 = (float *)(in_ECX + 0x19c);
  *pfVar1 = *pfVar7;
  *(float *)(in_ECX + 0x1a0) = pfVar7[1];
  *(float *)(in_ECX + 0x1a4) = pfVar7[2];
  iVar14 = *(int *)(*(int *)(in_ECX + 0x21c) + 0x14);
  if (iVar14 == 0) {
    pfVar7 = (float *)(*(int *)(in_ECX + 0x21c) + 4);
  }
  else {
    pfVar7 = (float *)(iVar14 + 0x30);
  }
  *pfVar1 = *pfVar1 + *pfVar7;
  *(float *)(in_ECX + 0x1a0) = pfVar7[1] + *(float *)(in_ECX + 0x1a0);
  *(float *)(in_ECX + 0x1a4) = pfVar7[2] + *(float *)(in_ECX + 0x1a4);
  iVar14 = *(int *)(*(int *)(in_ECX + 0x21c) + 0x590);
  if (iVar14 == 5) {
    fVar3 = *(float *)(in_ECX + 0x1a4) + 0.5;
LAB_005182e2:
    *(float *)(in_ECX + 0x1a4) = fVar3;
  }
  else if ((iVar14 == 9) && (*(int *)(*(int *)(in_ECX + 0x21c) + 0x460) != 0)) {
    uStack_48 = 0;
    uStack_44 = 0;
    fStack_40 = 0.0;
    FUN_005e4280(&uStack_48,4,1);
    uVar8 = FUN_0040fec0(auStack_c,*(int *)(in_ECX + 0x21c) + 0x44,DAT_00b7cb5c);
    FUN_00411a00(uVar8);
    *(float *)(in_ECX + 0x1a4) = fStack_40 + _DAT_008cc7b4;
    FUN_0059c730(auStack_30,in_ECX + 400,in_ECX + 0x1b4);
    FUN_0040fef0(DAT_008ccd0c);
    FUN_0040fe30(auStack_18,pfVar1,auStack_30);
    FUN_0040fe60(auStack_24,pfVar1,auStack_30);
    cVar4 = FUN_0056a490(auStack_18,auStack_24,1,0,0,0,0,0,0);
    if (cVar4 == '\0') {
      iVar14 = *(int *)(*(int *)(in_ECX + 0x21c) + 0x14);
      if (iVar14 == 0) {
        pfVar7 = (float *)(*(int *)(in_ECX + 0x21c) + 4);
      }
      else {
        pfVar7 = (float *)(iVar14 + 0x30);
      }
      *pfVar1 = *pfVar7;
      *(float *)(in_ECX + 0x1a0) = pfVar7[1];
      *(float *)(in_ECX + 0x1a4) = pfVar7[2];
      fVar3 = fStack_40 + _DAT_008cc7b4 + 0.62;
      goto LAB_005182e2;
    }
  }
  cVar4 = FUN_006d1d90();
  if (cVar4 == '\0') {
    if (0.0 <= _DAT_00b7004c) {
      _DAT_00b7004c = 0.0;
    }
    else {
      _DAT_00b7004c = _DAT_00b7004c - 0.03;
    }
  }
  else if (0.5 <= _DAT_00b7004c) {
    _DAT_00b7004c = 0.5;
  }
  else {
    _DAT_00b7004c = _DAT_00b7004c + 0.03;
  }
  puVar10 = (undefined4 *)(in_ECX + 400);
  *(float *)(in_ECX + 0x1a4) = _DAT_00b7004c + *(float *)(in_ECX + 0x1a4);
  *puVar10 = *(undefined4 *)(iVar5 + 0x10);
  *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(iVar5 + 0x14);
  *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(iVar5 + 0x18);
  FUN_0059c910();
  puVar2 = (undefined4 *)(in_ECX + 0x1b4);
  *puVar2 = *(undefined4 *)(iVar5 + 0x20);
  *(undefined4 *)(in_ECX + 0x1b8) = *(undefined4 *)(iVar5 + 0x24);
  *(undefined4 *)(in_ECX + 0x1bc) = *(undefined4 *)(iVar5 + 0x28);
  FUN_0059c910();
  puVar9 = (undefined4 *)FUN_0059c730(auStack_c,puVar10,puVar2);
  uStack_3c = *puVar9;
  uStack_38 = puVar9[1];
  uStack_34 = puVar9[2];
  FUN_0059c910();
  puVar10 = (undefined4 *)FUN_0059c730(auStack_c,&uStack_3c,puVar10);
  *puVar2 = *puVar10;
  *(undefined4 *)(in_ECX + 0x1b8) = puVar10[1];
  *(undefined4 *)(in_ECX + 0x1bc) = puVar10[2];
  FUN_0059c910();
  afStack_58[0] = 0.0;
  cVar4 = FUN_006eb690(*pfVar1,*(undefined4 *)(in_ECX + 0x1a0),*(undefined4 *)(in_ECX + 0x1a4),
                       afStack_58,1,0);
  if ((cVar4 != '\0') && (*(float *)(in_ECX + 0x1a4) < afStack_58[0] - 0.3)) {
    uVar15 = 2;
    uVar8 = DAT_008cc7a4;
    if (SQRT(_DAT_00b7c508 * _DAT_00b7c508 +
             _DAT_00b7c50c * _DAT_00b7c50c + _DAT_00b7c510 * _DAT_00b7c510) <= _DAT_008cc7a8) {
      uVar11 = FUN_00821b40(DAT_008cc7a4,2);
      uVar12 = FUN_00821b40(uVar11);
    }
    else {
      uVar11 = FUN_00821b40(DAT_008cc7a4,2);
      uVar12 = FUN_00821b40(uVar11);
    }
    uVar13 = FUN_00821b40(uVar12);
    FUN_0050bf40(uVar13,uVar12,uVar11,uVar8,uVar15);
  }
LAB_005184f1:
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}

