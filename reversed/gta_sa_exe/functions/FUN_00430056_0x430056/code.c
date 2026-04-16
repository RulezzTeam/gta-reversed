/*
 * Decompiled function
 * Entry address: 0x430056
 * Signature: undefined FUN_00430056(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_0072dd80 @ 0x72dd80 | (global)
 * CALLEE: FUN_00611b60 @ 0x611b60 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: thunk_FUN_01563620 @ 0x443ac0 | (global)
 * CALLEE: FUN_00421980 @ 0x421980 | (global)
 * CALLEE: FUN_00424ce0 @ 0x424ce0 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00424210 @ 0x424210 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_00611e90 @ 0x611e90 | (global)
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * CALLEE: thunk_FUN_0156ab40 @ 0x420950 | (global)
 * CALLEE: thunk_FUN_01565640 @ 0x420920 | (global)
 * CALLEE: FUN_00572400 @ 0x572400 | (global)
 * CALLEE: thunk_FUN_00401438 @ 0x421440 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_0156ffb0 @ 0x41ca50 | (global)
 * CALLEE: FUN_0041caa0 @ 0x41caa0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0041ca40 @ 0x41ca40 | (global)
 * CALLEE: FUN_0041c9d0 @ 0x41c9d0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: thunk_FUN_0156e7e0 @ 0x420980 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00420a60 @ 0x420a60 | (global)
 * TYPE: float | float
 * TYPE: uint3 | uint3
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430056(undefined4 param_1,undefined4 param_2,uint3 param_3,float param_4,float param_5,
                 float param_6,uint param_7,float param_8,undefined4 param_9,float param_10,
                 float param_11,float param_12,uint3 param_13,uint param_14,uint param_15,
                 float *param_16,float param_17,int param_18,float *param_19,float param_20)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint3 uVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  float fVar18;
  ushort uVar19;
  short sVar20;
  ushort uVar21;
  bool bVar22;
  float10 fVar23;
  float10 extraout_ST0;
  char cStack0000000f;
  char cStack00000037;
  float in_stack_00000060;
  int in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float *in_stack_00000078;
  undefined4 in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000098;
  float in_stack_0000009c;
  float in_stack_000000a0;
  float in_stack_000000a4;
  float in_stack_000000a8;
  float in_stack_000000ac;
  float in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000bc;
  float in_stack_000000cc;
  float in_stack_000000d0;
  undefined4 in_stack_000000d4;
  float in_stack_000000e8;
  float in_stack_000000ec;
  undefined4 in_stack_000000f0;
  float in_stack_00000108;
  undefined4 uVar24;
  undefined4 uVar25;
  
  uVar7 = param_3;
  param_15 = CONCAT22(param_15._2_2_,0xffff);
  param_14 = CONCAT22(param_14._2_2_,0xffff);
  param_9._3_1_ = '\0';
  _param_13 = (uint)param_13;
  param_9._2_1_ = '\0';
  pfVar11 = (float *)FUN_0056e250(DAT_00b7cd74);
  fVar18 = *pfVar11;
  fVar4 = pfVar11[1];
  fVar5 = pfVar11[2];
  in_stack_000000b4 = fVar18;
  in_stack_000000b8 = fVar4;
  in_stack_000000bc = fVar5;
  pfVar11 = (float *)FUN_0056e090(0xffffffff);
  param_1 = DAT_008a5b20;
  in_stack_0000009c = *pfVar11;
  in_stack_000000a0 = pfVar11[1];
  in_stack_000000a4 = pfVar11[2];
  iVar17 = DAT_009690ac + DAT_009690a8 + DAT_0096909c + DAT_00969098 + DAT_00969094;
  cVar8 = FUN_0072dd80();
  if (cVar8 != '\0') {
    param_1 = param_1 * 0.6;
  }
  param_17 = (float)iVar17;
  fVar23 = (float10)FUN_00611b60();
  fVar23 = fVar23 * (float10)DAT_008a5b24 * (float10)param_1;
  if (fVar23 < (float10)param_17 != (fVar23 == (float10)param_17)) {
    return;
  }
  fVar23 = (float10)FUN_00611b60();
  fVar23 = ((float10)_DAT_00c0bc30 + (float10)_DAT_00c0bc34 + (float10)_DAT_00c0bc38 +
           (float10)_DAT_00c0bc3c) * fVar23 * (float10)param_1;
  if (fVar23 < (float10)param_17 != (fVar23 == (float10)param_17)) {
    return;
  }
  iVar17 = FUN_0056e230(0xffffffff);
  if ((*(int *)(iVar17 + 0x2c) < 2) ||
     (iVar17 = FUN_0056e230(0xffffffff), (int)(uint)*(byte *)(iVar17 + 0x1a) <= DAT_00969098)) {
LAB_00430225:
    param_6 = (float)FUN_00424ce0(&param_18);
    iVar17 = param_18;
    if (param_6 == -NAN) {
      return;
    }
    if (((param_18 == 0xd) || (param_18 == 0x18)) &&
       (iVar12 = FUN_0056e230(0xffffffff), 0 < *(int *)(iVar12 + 0x2c))) {
      return;
    }
  }
  else {
    iVar17 = FUN_0056e230(0xffffffff);
    iVar12 = FUN_0056e230(0xffffffff);
    if (((*(byte *)(iVar17 + 0x19) <= *(byte *)(iVar12 + 0x18)) ||
        ((DAT_00b72914 != 0 || (cVar8 = thunk_FUN_01563620(), cVar8 != '\0')))) ||
       ((iVar17 = FUN_0056e230(0xffffffff), *(int *)(iVar17 + 0x2c) < 4 &&
        (((iVar17 = FUN_0056e230(0xffffffff), *(int *)(iVar17 + 0x2c) < 3 ||
          (DAT_00b7cb84 <= DAT_009690b8 + 5000)) && (DAT_00b7cb84 <= DAT_009690b8 + 8000))))))
    goto LAB_00430225;
    param_6 = (float)FUN_00421980(0);
    iVar17 = 0xd;
    param_18 = 0xd;
  }
  cVar8 = FUN_00441c10();
  if (((cVar8 != '\0') && (DAT_00b72959 == '\0')) &&
     (iVar12 = _rand(), ((byte)iVar12 & 0x7f) < 0x37)) {
    param_6 = (float)FUN_00421980(0);
    iVar17 = 0xd;
    param_18 = 0xd;
  }
  if (-0.9 <= DAT_00b6f9b4) {
    iVar12 = FUN_0056e0d0(0xffffffff,0);
    if (iVar12 == 0) {
LAB_004303ba:
      param_5 = DAT_00b6f108;
      param_1 = DAT_00b6f104;
      if ((DAT_00b7cb4c & 1) == 0) {
switchD_00430331_caseD_2:
        param_4 = 0.707;
        goto LAB_004303e1;
      }
      if ((DAT_00b7cb4c & 1) == 1) {
        param_4 = 0.707;
        param_7 = (uint)param_7._1_3_ << 8;
      }
    }
    else {
      param_5 = *(float *)(iVar12 + 0x48);
      param_1 = *(float *)(iVar12 + 0x44);
      fVar6 = SQRT(param_1 * param_1 + param_5 * param_5);
      if (fVar6 <= 0.4) {
        if (fVar6 <= 0.1) goto LAB_004303ba;
        param_1 = param_1 * (1.0 / fVar6);
        param_5 = (1.0 / fVar6) * param_5;
        switch(DAT_00b7cb4c & 3) {
        case 0:
          goto switchD_00430331_caseD_0;
        case 1:
          goto switchD_00430331_caseD_2;
        case 2:
        case 3:
          goto switchD_00430331_caseD_3;
        }
      }
      else {
        param_1 = param_1 * (1.0 / fVar6);
        param_5 = (1.0 / fVar6) * param_5;
        switch(DAT_00b7cb4c & 3) {
        case 0:
        case 1:
switchD_00430331_caseD_0:
          param_4 = 0.85;
          goto LAB_004303e1;
        case 2:
          goto switchD_00430331_caseD_2;
        case 3:
switchD_00430331_caseD_3:
          param_4 = 0.707;
          param_7 = (uint)param_7._1_3_ << 8;
        }
      }
    }
  }
  else {
    param_9._3_1_ = '\x01';
    param_5 = 0.707;
    param_1 = 0.707;
    param_4 = -1.0;
LAB_004303e1:
    param_7 = CONCAT31(param_7._1_3_,1);
  }
  if ((iVar17 == 0xd) && (uVar13 = FUN_0056e230(0xffffffff), 0 < *(int *)(uVar13 + 0x2c))) {
    uVar13 = uVar13 & 0xffffff00;
  }
  else {
    uVar13 = 1;
  }
  cVar8 = FUN_00424210(fVar18,fVar4,fVar5,param_1,param_5,param_4,param_7,_DAT_00b6f11c * 160.0,
                       0x42180000,&stack0x00000080,&param_15,&param_14,&param_5,uVar13,0);
  if (cVar8 == '\0') {
    return;
  }
  param_17 = (float)((param_14 >> 0x10) * 0x1c);
  iVar12 = (param_15 >> 0x10) * 0x1c;
  fVar18 = (float)((param_15 & 0xffff) * 4);
  bVar10 = *(byte *)(*(int *)(&DAT_0096f854 + (param_14 & 0xffff) * 4) + 0x1a + (int)param_17);
  bVar3 = *(byte *)(iVar12 + 0x1a + *(int *)(&DAT_0096f854 + (int)fVar18));
  _param_3 = (float)(uint)param_3;
  param_7 = CONCAT31(param_7._1_3_,bVar3) & 0xffffff0f;
  if ((bVar10 & 0xf) <= (bVar3 & 0xf)) {
    param_7 = CONCAT31(param_7._1_3_,bVar10) & 0xffffff0f;
  }
  param_8 = fVar18;
  in_stack_00000064 = iVar12;
  uVar13 = _rand();
  if ((param_7 & 0xff) < (uVar13 & 0xf)) {
    return;
  }
  if (*(char *)(iVar12 + 0x18 + *(int *)(&DAT_0096f854 + (int)fVar18)) < '\0') {
    _param_3 = (float)CONCAT13(1,uVar7);
    if (iVar17 == 0xd) {
      param_6 = 6.02558e-43;
      param_18 = 0x18;
      if (DAT_008e6e68 != '\x01') {
        FUN_004087e0(0x1ae,8);
        return;
      }
    }
    else {
      param_6 = (float)FUN_00611e90(1);
      if (param_6 == -NAN) {
        return;
      }
      if ((&DAT_008e4cd0)[(int)param_6 * 0x14] != '\x01') {
        return;
      }
    }
    param_1 = 40.0;
  }
  else {
    param_1 = 8.0;
  }
  FUN_00568b80(&stack0x00000080,param_1,1,&param_7,2,0,0,1,1,0,0);
  if ((short)param_7 != 0) {
    return;
  }
  iVar17 = *(int *)(&DAT_0096f854 + (int)fVar18);
  bVar10 = *(byte *)(iVar12 + iVar17 + 0x18);
  sVar20 = 0;
  if ((bVar10 & 0xf) != 0) {
    do {
      cVar8 = thunk_FUN_0156ab40(&param_14);
      if (cVar8 == '\0') break;
      sVar20 = sVar20 + 1;
    } while (sVar20 < (short)(bVar10 & 0xf));
  }
  uVar19 = *(ushort *)
            (*(int *)(&DAT_0096fdf4 + (int)fVar18) +
            ((int)*(short *)(iVar12 + iVar17 + 0x10) + (int)sVar20) * 2);
  iVar17 = *(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) + (uVar19 & 0x3ff) * 0xe;
  cVar8 = thunk_FUN_01565640(&param_14);
  fVar4 = param_6;
  if (cVar8 == '\0') {
    bVar10 = *(byte *)(iVar17 + 0xb) >> 3;
  }
  else {
    bVar10 = *(byte *)(iVar17 + 0xb);
  }
  bVar10 = bVar10 & 7;
  if (bVar10 < 2) {
    if (param_6 == 6.12367e-43) {
      return;
    }
    bVar22 = param_6 == 6.0396e-43;
  }
  else {
    bVar22 = *(int *)((&DAT_00a9b0c8)[(int)param_6] + 0x3c) == 10;
  }
  if (bVar22) {
    return;
  }
  if (bVar10 == 0) {
    return;
  }
  if (DAT_00c0bc64 != 0) {
    iVar17 = FUN_00572400(&stack0x00000080,0);
    uVar13 = *(byte *)(iVar17 + 0xf) & 0x1f;
    if ((0x10 < uVar13) && (uVar13 < 0x14)) {
      if (uVar13 != DAT_00c0bc6c) {
        return;
      }
      param_9._2_1_ = '\x01';
    }
  }
  piVar14 = (int *)thunk_FUN_00401438(fVar4,1);
  iVar17 = param_18;
  *(undefined2 *)(piVar14 + 0xe6) = 0xffff;
  piVar14[0xe4] = param_15;
  piVar14[0xe5] = param_14;
  if (param_18 == 0xd) {
    *(undefined1 *)((int)piVar14 + 0x3bb) = 0;
    iVar12 = FUN_0056e230(0xffffffff);
    if (*(int *)(iVar12 + 0x2c) == 0) {
      FUN_0041bd90(0x41900000,0x41c00000);
      uVar9 = FUN_00821b40();
      *(undefined1 *)(piVar14 + 0xf4) = uVar9;
      *(undefined1 *)((int)piVar14 + 0x3b9) = 0;
      *(undefined1 *)((int)piVar14 + 0x3ba) = 1;
    }
    else {
      uVar9 = FUN_0041caa0(piVar14);
      *(undefined1 *)(piVar14 + 0xf4) = uVar9;
      iVar12 = FUN_006d1080();
      if (iVar12 == 2) {
        uVar9 = FUN_0041ca40();
      }
      else {
        uVar9 = FUN_0041c9d0();
      }
      *(undefined1 *)((int)piVar14 + 0x3ba) = uVar9;
      *(undefined1 *)((int)piVar14 + 0x3b9) = 2;
    }
    if (fVar4 == 6.86636e-43) {
      *(undefined1 *)(piVar14 + 0x10d) = 0;
      *(undefined1 *)((int)piVar14 + 0x435) = 0;
    }
LAB_0043089a:
    *(byte *)(piVar14 + 0x10b) = *(byte *)(piVar14 + 0x10b) | 1;
  }
  else {
    if (param_18 == 0x18) {
      *(undefined1 *)((int)piVar14 + 0x3bb) = 0;
      FUN_0041bd90(0x41600000,0x41900000);
      uVar9 = FUN_00821b40();
      *(undefined1 *)(piVar14 + 0xf4) = uVar9;
      *(undefined1 *)((int)piVar14 + 0x3b9) = 2;
      uVar9 = thunk_FUN_0156ffb0();
      *(undefined1 *)((int)piVar14 + 0x3ba) = uVar9;
      goto LAB_0043089a;
    }
    FUN_0041bd90(0x41500000,0x41a80000);
    uVar9 = FUN_00821b40();
    *(undefined1 *)(piVar14 + 0xf4) = uVar9;
    if (iVar17 == 3) {
      uVar25 = 0x41d80000;
      uVar24 = 0x41900000;
LAB_0043071b:
      FUN_0041bd90(uVar24,uVar25);
      uVar9 = FUN_00821b40();
      *(undefined1 *)(piVar14 + 0xf4) = uVar9;
    }
    else if (iVar17 == 1) {
      uVar25 = 0x41700000;
      uVar24 = 0x41200000;
      goto LAB_0043071b;
    }
    sVar20 = *(short *)((int)piVar14 + 0x22);
    if ((10.0 < *(float *)(*(int *)((&DAT_00a9b0c8)[sVar20] + 0x14) + 0x10) -
                *(float *)(*(int *)((&DAT_00a9b0c8)[sVar20] + 0x14) + 4)) || (iVar17 == 5)) {
      *(char *)(piVar14 + 0xf4) = (char)((int)((uint)*(byte *)(piVar14 + 0xf4) * 3) >> 2);
    }
    if (cStack0000000f != '\0') {
      if (((sVar20 == 0x1be) || (sVar20 == 0x1c4)) || (sVar20 == 0x1ed)) {
        uVar25 = 0x420c0000;
        uVar24 = 0x41c80000;
      }
      else {
        uVar25 = 0x41c00000;
        uVar24 = 0x41700000;
      }
      FUN_0041bd90(uVar24,uVar25);
      uVar9 = FUN_00821b40();
      *(undefined1 *)(piVar14 + 0xf4) = uVar9;
    }
    *(undefined1 *)((int)piVar14 + 0x3ba) = 1;
    *(undefined1 *)((int)piVar14 + 0x3bb) = 0;
    *(undefined1 *)((int)piVar14 + 0x3b9) = 0;
  }
  if (*(short *)((int)piVar14 + 0x22) == 0x1a7) {
    *(byte *)((int)piVar14 + 0x42d) = *(byte *)((int)piVar14 + 0x42d) | 0x80;
  }
  *(ushort *)((int)piVar14 + 0x3a6) = uVar19;
  iVar12 = _rand();
  uVar9 = (undefined1)(iVar12 % (int)(short)(ushort)bVar10);
  *(undefined1 *)((int)piVar14 + 0x3b7) = uVar9;
  *(undefined1 *)(piVar14 + 0xee) = uVar9;
  cVar8 = FUN_00441c10();
  if (cVar8 == '\0') {
    iVar12 = FUN_006d1080();
    if (iVar12 == 2) {
      uVar24 = 0x32;
    }
    else if (iVar12 == 4) {
      uVar24 = 10;
    }
    else {
      uVar24 = 200;
    }
  }
  else {
    uVar24 = 0x50;
  }
  if (((cStack0000000f == '\0') && (iVar17 != 0xd)) &&
     ((param_9._2_1_ == '\0' &&
      ((iVar17 = FUN_00407180(0,uVar24), iVar17 == 0 || (DAT_0096914f != '\0')))))) {
    _param_13 = CONCAT13(1,param_13);
    param_5 = 1.0;
  }
  fVar6 = (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar14 + 0x22)] + 0x14) + 0x10) -
          *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar14 + 0x22)] + 0x14) + 4)) * 0.5 +
          1.0;
  iVar17 = FUN_00420a10(&stack0x000000cc);
  param_16 = *(float **)(iVar17 + 4);
  iVar17 = FUN_00420a10(&stack0x000000e8);
  fVar5 = *(float *)(iVar17 + 4);
  pfVar11 = (float *)FUN_00420a10(&stack0x00000074);
  in_stack_00000060 = *pfVar11;
  param_19 = (float *)FUN_00420a10(&param_10);
  pfVar11 = (float *)FUN_00420a10(&stack0x000000d8);
  param_20 = *pfVar11;
  pfVar11 = (float *)FUN_00420a10(&stack0x000000c0);
  iVar17 = FUN_00420a10(&stack0x0000008c);
  fVar4 = *(float *)(iVar17 + 4);
  iVar17 = FUN_00420a10(&stack0x00000054);
  fVar4 = SQRT((in_stack_00000060 - *param_19) * (param_20 - *pfVar11) +
               ((float)param_16 - *(float *)(iVar17 + 4)) * (fVar5 - fVar4));
  if (fVar6 <= fVar4 * 0.5) {
    fVar6 = fVar6 / fVar4;
    if (param_5 <= fVar6) {
      param_5 = fVar6;
    }
    fVar4 = 1.0 - fVar6;
    if (param_5 < 1.0 - fVar6) goto LAB_00430a60;
  }
  else {
    param_5 = 0.5;
LAB_00430a60:
    fVar4 = param_5;
  }
  param_5 = fVar4;
  cVar8 = thunk_FUN_0156e7e0(&param_14);
  if (cVar8 == '\0') {
    *(undefined1 *)((int)piVar14 + 0x3b6) = 1;
  }
  else {
    *(undefined1 *)((int)piVar14 + 0x3b6) = 0xff;
  }
  iVar17 = in_stack_00000064 + *(int *)(&DAT_0096f854 + (int)fVar18);
  if ((*(byte *)(in_stack_00000064 + 0x18 + *(int *)(&DAT_0096f854 + (int)fVar18)) & 0xf) == 1) {
LAB_00431aa5:
    (**(code **)*piVar14)(1);
    return;
  }
  do {
    iVar12 = _rand();
    pbVar1 = (byte *)(iVar17 + 0x18);
    iVar17 = *(int *)(&DAT_0096f854 + (int)fVar18) + in_stack_00000064;
    uVar19 = *(ushort *)
              (*(int *)(&DAT_0096fdf4 + (int)fVar18) +
              ((int)*(short *)(*(int *)(&DAT_0096f854 + (int)fVar18) + 0x10 + in_stack_00000064) +
              (int)(short)(iVar12 % (int)(*pbVar1 & 0xf))) * 2);
  } while (uVar19 == *(ushort *)((int)piVar14 + 0x3a6));
  *(ushort *)(piVar14 + 0xe9) = uVar19;
  if (*(int *)(&DAT_0096f854 + (uint)(uVar19 >> 10) * 4) == 0) goto LAB_00431aa5;
  cVar8 = thunk_FUN_0156e7e0(&param_15);
  if (cVar8 == '\0') {
    *(undefined1 *)((int)piVar14 + 0x3b5) = 1;
  }
  else {
    *(undefined1 *)((int)piVar14 + 0x3b5) = 0xff;
  }
  uVar24 = FUN_00420a10(&stack0x00000054);
  uVar25 = FUN_00420a10(&stack0x0000008c);
  pfVar11 = (float *)FUN_0040fe60(&stack0x000000c0,uVar25,uVar24);
  in_stack_000000a8 = *pfVar11;
  in_stack_000000ac = pfVar11[1];
  in_stack_000000b0 = pfVar11[2];
  param_11 = pfVar11[1];
  param_10 = *pfVar11;
  param_12 = pfVar11[2];
  fVar18 = SQRT(param_10 * param_10 + param_11 * param_11);
  if (fVar18 == 0.0) {
    param_10 = 1.0;
  }
  else {
    fVar18 = 1.0 / fVar18;
    param_10 = param_10 * fVar18;
    param_11 = fVar18 * param_11;
  }
  FUN_0059c910();
  *(float *)(piVar14[5] + 0x10) = in_stack_000000a8;
  *(float *)(piVar14[5] + 0x14) = in_stack_000000ac;
  *(float *)(piVar14[5] + 0x18) = in_stack_000000b0;
  *(float *)piVar14[5] = param_11;
  *(float *)(piVar14[5] + 4) = -param_10;
  *(undefined4 *)(piVar14[5] + 8) = 0;
  *(undefined4 *)(piVar14[5] + 0x20) = 0;
  *(undefined4 *)(piVar14[5] + 0x24) = 0;
  *(undefined4 *)(piVar14[5] + 0x28) = 0x3f800000;
  uVar19 = *(ushort *)((int)piVar14 + 0x3a6);
  uVar24 = FUN_00420a10(&stack0x00000054);
  uVar24 = FUN_00420a60(&stack0x0000008c,uVar24);
  pfVar11 = (float *)FUN_0040fe60(&stack0x000000bc,uVar24);
  param_5 = SQRT(pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11);
  uVar24 = FUN_00420a10(&param_20);
  uVar24 = FUN_00420a60(&stack0x000000d4,uVar24);
  pfVar11 = (float *)FUN_0040fe60(&stack0x000000c4,uVar24);
  if (param_4 / (SQRT(pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11) + param_4) <= _param_3) {
    FUN_0042de80(piVar14);
    uVar19 = *(ushort *)((int)piVar14 + 0x3a6);
    uVar24 = FUN_00420a10(&param_19);
    uVar24 = FUN_00420a60(&stack0x00000084,uVar24);
    _param_13 = FUN_0040fe60(&stack0x000000b4,uVar24);
    uVar21 = *(ushort *)(piVar14 + 0xe9);
    uVar24 = FUN_00420a10(&stack0x000000cc);
    uVar24 = FUN_00420a60(&stack0x000000c0,uVar24);
    FUN_0040fe60(&stack0x000000e8,uVar24);
    uVar24 = FUN_00420a10(&stack0x000000d8);
    FUN_0040fe60(&stack0x00000074,&stack0x00000080,uVar24);
    param_6 = *param_16;
  }
  else {
    uVar21 = *(ushort *)(piVar14 + 0xe9);
    uVar24 = FUN_00420a10(&param_19);
    uVar24 = FUN_00420a60(&stack0x00000084,uVar24);
    FUN_0040fe60(&stack0x000000c0,uVar24);
    uVar24 = FUN_00420a10(&stack0x00000054);
    FUN_0040fe60(&stack0x000000d8,&stack0x00000080,uVar24);
  }
  in_stack_00000060 =
       (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar21 >> 10) * 4) + 8 +
                            (uVar21 & 0x3ff) * 0xe) * 0.01 *
       (float)(int)*(char *)((int)piVar14 + 0x3b5);
  param_20 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar21 >> 10) * 4) + 9 +
                                  (uVar21 & 0x3ff) * 0xe) * 0.01 *
             (float)(int)*(char *)((int)piVar14 + 0x3b5);
  in_stack_00000098 =
       (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) + 8 +
                            (uVar19 & 0x3ff) * 0xe) * 0.01 *
       (float)(int)*(char *)((int)piVar14 + 0x3b6);
  param_19 = (float *)((float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) + 9 +
                                            (uVar19 & 0x3ff) * 0xe) * 0.01 *
                      (float)(int)*(char *)((int)piVar14 + 0x3b6));
  fVar23 = (float10)FUN_0044db00();
  param_6 = (float)((fVar23 + (float10)(int)*(char *)((int)piVar14 + 0x3b7)) * (float10)5.4);
  fVar23 = (float10)FUN_0044db00();
  param_1 = (float)((fVar23 + (float10)(int)(char)piVar14[0xee]) * (float10)5.4);
  if (piVar14[0x165] == 10) {
    param_6 = param_6 + 1.4580001;
    param_1 = param_1 + 1.4580001;
  }
  bVar10 = *(byte *)(*(int *)(&DAT_0096f854 + (piVar14[0xe5] & 0xffffU) * 4) + 0x19 +
                    ((uint)piVar14[0xe5] >> 0x10) * 0x1c) >> 4 & 3;
  *(byte *)((int)piVar14 + 0x3d1) = bVar10;
  fVar23 = (float10)FUN_00424130(bVar10);
  piVar14[0xf5] = (int)(float)fVar23;
  uVar19 = *(ushort *)((int)piVar14 + 0x3a6);
  piVar14[0xf2] = (int)(float)((float10)*(byte *)(piVar14 + 0xf4) * fVar23);
  param_16 = (float *)(param_1 * in_stack_00000098);
  uVar21 = *(ushort *)(piVar14 + 0xe9);
  param_11 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) + 2 +
                                   (uVar19 & 0x3ff) * 0xe) * 0.125 - (float)param_16;
  param_1 = param_1 * (float)param_19;
  param_10 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) +
                                   (uVar19 & 0x3ff) * 0xe) * 0.125 + param_1;
  param_12 = 0.0;
  fVar18 = param_6 * in_stack_00000060;
  in_stack_00000078 =
       (float *)((float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar21 >> 10) * 4) + 2 +
                                       (uVar21 & 0x3ff) * 0xe) * 0.125 - fVar18);
  param_6 = param_6 * param_20;
  in_stack_00000074 =
       (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar21 >> 10) * 4) +
                             (uVar21 & 0x3ff) * 0xe) * 0.125 + param_6;
  in_stack_0000007c = 0;
  FUN_0043c710(&stack0x00000074,&param_10,
               (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar21 >> 10) * 4) + 8 +
                                    (uVar21 & 0x3ff) * 0xe) * 0.01 *
               (float)(int)*(char *)((int)piVar14 + 0x3b5),
               (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar21 >> 10) * 4) + 9 +
                                    (uVar21 & 0x3ff) * 0xe) * 0.01 *
               (float)(int)*(char *)((int)piVar14 + 0x3b5),
               (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) + 8 +
                                    (uVar19 & 0x3ff) * 0xe) * 0.01 *
               (float)(int)*(char *)((int)piVar14 + 0x3b6),
               (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) + 9 +
                                    (uVar19 & 0x3ff) * 0xe) * 0.01 *
               (float)(int)*(char *)((int)piVar14 + 0x3b6));
  iVar17 = FUN_00821b40();
  piVar14[0xe8] = iVar17;
  iVar12 = FUN_00821b40();
  in_stack_00000074 = in_stack_00000098;
  in_stack_00000078 = param_19;
  param_10 = in_stack_00000060;
  param_11 = param_20;
  uVar19 = *(ushort *)((int)piVar14 + 0x3a6);
  piVar14[0xe7] = iVar12;
  in_stack_0000007c = 0;
  param_12 = 0.0;
  uVar21 = *(ushort *)(piVar14 + 0xe9);
  in_stack_000000ec =
       (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) + 2 +
                             (uVar19 & 0x3ff) * 0xe) * 0.125 - (float)param_16;
  in_stack_000000e8 =
       (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar19 >> 10) * 4) +
                             (uVar19 & 0x3ff) * 0xe) * 0.125 + param_1;
  in_stack_000000f0 = 0;
  in_stack_000000d0 =
       (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar21 >> 10) * 4) + 2 +
                             (uVar21 & 0x3ff) * 0xe) * 0.125 - fVar18;
  in_stack_000000cc =
       (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar21 >> 10) * 4) +
                             (uVar21 & 0x3ff) * 0xe) * 0.125 + param_6;
  in_stack_000000d4 = 0;
  fVar23 = (float10)(int)(DAT_00b7cb84 - iVar12);
  if ((int)(DAT_00b7cb84 - iVar12) < 0) {
    fVar23 = fVar23 + (float10)4.2949673e+09;
  }
  FUN_0043c900(&stack0x000000cc,&stack0x000000e8,&param_10,&stack0x00000074,
               (float)(fVar23 / extraout_ST0),iVar17,&stack0x00000080,&stack0x000000f4);
  uVar24 = FUN_00420a10(&stack0x00000054);
  uVar25 = FUN_00420a10(&stack0x0000008c);
  pfVar11 = (float *)FUN_0040fe60(&stack0x000000c0,uVar25,uVar24);
  param_10 = *pfVar11;
  param_11 = pfVar11[1];
  param_12 = pfVar11[2];
  fVar23 = (float10)FUN_004082c0();
  uVar24 = FUN_0040fec0(&stack0x00000054,&param_10,(float)((float10)_FUN_00858ca0 / fVar23));
  puVar15 = (undefined4 *)FUN_0040fe30(&stack0x0000008c,&stack0x00000080,uVar24);
  uVar24 = *puVar15;
  in_stack_0000006c = puVar15[1];
  in_stack_00000070 = (float)puVar15[2];
  in_stack_00000068 = uVar24;
  iVar17 = FUN_00420a10(&stack0x00000054);
  param_8 = (1.0 - param_5) * *(float *)(iVar17 + 8);
  iVar17 = FUN_00420a10(&stack0x000000d8);
  in_stack_00000070 = param_5 * *(float *)(iVar17 + 8);
  param_5 = 1e+09;
  in_stack_00000070 = in_stack_00000070 + param_8;
  if (cStack0000000f == '\0') {
    cVar8 = FUN_005674e0(&stack0x00000068,0x447a0000,&stack0x00000100,&stack0x000000e4,1,0,0,0,1,0,0
                        );
    if (cVar8 != '\0') {
      param_5 = in_stack_00000108;
    }
    cVar8 = FUN_005674e0(&stack0x00000068,0xc47a0000,&stack0x00000100,&stack0x000000e4,1,0,0,0,1,0,0
                        );
    if (cVar8 != '\0') {
      fVar18 = in_stack_00000108 - in_stack_00000070;
      if (fVar18 < 0.0) {
        fVar18 = -fVar18;
      }
      fVar4 = param_5 - in_stack_00000070;
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      if (fVar18 < fVar4) {
        param_5 = in_stack_00000108;
      }
    }
  }
  else {
    cVar8 = FUN_006eb690(uVar24,in_stack_0000006c,in_stack_00000070,&param_8,1);
    if (cVar8 == '\0') goto LAB_00431b2d;
    param_5 = param_8;
  }
  if (param_5 == 1e+09) goto LAB_00431aa5;
  fVar18 = param_5 - in_stack_00000070;
  if (fVar18 < 0.0) {
    fVar18 = -fVar18;
  }
  if (7.0 < fVar18) goto LAB_00431aa5;
  cVar8 = FUN_004c5a70((int)*(short *)((int)piVar14 + 0x22));
  if (cVar8 == '\0') {
    fVar23 = (float10)(**(code **)(*piVar14 + 0xd4))();
    in_stack_00000070 = (float)(fVar23 + (float10)param_5);
  }
  else {
    in_stack_00000070 = param_5;
    *(undefined2 *)((int)piVar14 + 0x4a6) = 0xff;
  }
  FUN_004241c0(&stack0x00000068);
  param_10 = 0.0;
  piVar14[0x11] = 0;
  param_11 = 0.0;
  piVar14[0x12] = 0;
  param_12 = 0.0;
  piVar14[0x13] = 0;
  uVar24 = FUN_004119d0(&stack0x00000054,&stack0x000000f4,0x42700000,&stack0x0000009c);
  pfVar11 = (float *)FUN_0040fe60(&stack0x0000008c,uVar24);
  iVar17 = param_18;
  in_stack_0000009c = in_stack_00000080 - in_stack_000000b4;
  param_10 = *pfVar11;
  param_11 = pfVar11[1];
  param_12 = pfVar11[2];
  in_stack_000000a0 = in_stack_00000084 - in_stack_000000b8;
  if (param_18 == 0xd) {
    if (*(char *)((int)piVar14 + 0x3ba) == '\x01') {
      *(byte *)((int)piVar14 + 0x36) = *(byte *)((int)piVar14 + 0x36) & 7 | 0x10;
    }
    else {
      *(byte *)((int)piVar14 + 0x36) = *(byte *)((int)piVar14 + 0x36) & 7 | 0x18;
    }
  }
  else if (param_18 == 0x18) {
    *(byte *)((int)piVar14 + 0x36) = *(byte *)((int)piVar14 + 0x36) & 7 | 0x18;
  }
  else {
    bVar10 = *(byte *)((int)piVar14 + 0x36);
    if (cStack0000000f == '\0') {
      if ((bVar10 & 0xf8) != 0x18) {
        *(byte *)((int)piVar14 + 0x36) = bVar10 & 7 | 0x10;
      }
    }
    else {
      *(byte *)((int)piVar14 + 0x36) = bVar10 & 7 | 0x18;
    }
  }
  FUN_00732b00(piVar14[6],0);
  if ((DAT_00969176 != '\0') && (piVar14[0x164] == 0)) {
    FUN_006e3290(DAT_008cd76c);
  }
  cVar8 = FUN_00534540();
  iVar12 = piVar14[5];
  piVar16 = (int *)(iVar12 + 0x30);
  if (cVar8 == '\0') {
    if (iVar12 == 0) {
      piVar16 = piVar14 + 1;
    }
    pfVar11 = (float *)FUN_0040fe60(&stack0x00000054,&stack0x000000b4,piVar16);
    fVar18 = pfVar11[1];
    fVar4 = *pfVar11;
    param_8 = (float)(int)*(short *)((int)piVar14 + 0x4a6);
    fVar23 = (float10)FUN_00420800((float)(int)param_8,0x432a0000);
    if ((fVar23 * (float10)0.005882353 * (float10)45.0 <
         (float10)SQRT(fVar18 * fVar18 + fVar4 * fVar4)) && (param_9._3_1_ == '\0')) {
LAB_00431b2d:
      (**(code **)*piVar14)(1);
      return;
    }
  }
  else {
    if (iVar12 == 0) {
      piVar16 = piVar14 + 1;
    }
    pfVar11 = (float *)FUN_0040fe60(&stack0x00000054,&stack0x000000b4,piVar16);
    param_8 = (float)(int)*(short *)((int)piVar14 + 0x4a6);
    fVar18 = SQRT(pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11);
    fVar23 = (float10)FUN_00420800(0x432a0000,(float)(int)param_8);
    if ((fVar23 * (float10)_DAT_00b6f11c < (float10)fVar18) || (fVar18 < _DAT_00b6f11c * 150.0))
    goto LAB_00431aa5;
    piVar16 = (int *)(iVar12 + 0x30);
    if (iVar12 == 0) {
      piVar16 = piVar14 + 1;
    }
    if (DAT_00b6f03c == 0) {
      puVar15 = &DAT_00b6f02c;
    }
    else {
      puVar15 = (undefined4 *)(DAT_00b6f03c + 0x30);
    }
    pfVar11 = (float *)FUN_0040fe60(&stack0x00000054,puVar15,piVar16);
    if ((SQRT(pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11) < _DAT_00b6f11c * 120.0) ||
       (param_9._3_1_ != '\0')) goto LAB_00431f28;
    if (*(short *)((int)piVar14 + 0x22) == 0x1e4) goto LAB_00431aa5;
  }
  param_8 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar14 + 0x22)] + 0x14) + 0x24);
  piVar16 = (int *)(iVar12 + 0x30);
  if (iVar12 == 0) {
    piVar16 = piVar14 + 1;
  }
  FUN_00568b80(piVar16,param_8,1,&param_7,2,0,0,1,1,0,0);
  if (((short)param_7 != 0) || (0.0 <= param_11 * in_stack_000000a0 + param_10 * in_stack_0000009c))
  {
LAB_00431f28:
    (**(code **)*piVar14)(1);
    return;
  }
  FUN_004c8500(piVar14 + 0x10d,(int)piVar14 + 0x435,(int)piVar14 + 0x436,(int)piVar14 + 0x437,1);
  FUN_00563220(piVar14);
  if (((*(short *)((int)piVar14 + 0x22) == 0x213) || (*(short *)((int)piVar14 + 0x22) == 0x214)) ||
     (piVar14[0x165] == 10)) {
    *(char *)(piVar14 + 0xf4) =
         (char)((ulonglong)((longlong)(int)(uint)*(byte *)(piVar14 + 0xf4) * 0x55555556) >> 0x20);
  }
  cVar8 = FUN_00441c10();
  if (cVar8 != '\0') {
    iVar12 = _rand();
    param_8 = (float)(iVar12 % 1000);
    piVar14[0x130] = (int)(float)(int)param_8;
  }
  if (iVar17 == 0xd) {
    DAT_009690b8 = DAT_00b7cb84;
  }
  if (*(short *)((int)piVar14 + 0x22) == 0x1c9) {
    *(byte *)((int)piVar14 + 0x36) = *(byte *)((int)piVar14 + 0x36) & 7 | 0x18;
    *(undefined1 *)((int)piVar14 + 0x3b9) = 2;
  }
  if (piVar14[0x164] == 0) {
    switch(iVar17) {
    case 0:
    case 4:
    case 5:
    case 6:
    case 0xd:
      iVar12 = FUN_00407180(0,0x14);
      if (iVar12 == 0) {
        uVar24 = 0;
LAB_00431cb2:
        FUN_006a2530(uVar24);
      }
      break;
    case 1:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
      iVar12 = FUN_00407180(0,8);
      if (iVar12 == 0) {
        uVar24 = 1;
        goto LAB_00431cb2;
      }
    }
  }
  if ((piVar14[0x165] == 9) && (*(char *)((int)piVar14 + 0x3b9) == '\0')) {
    *(byte *)((int)piVar14 + 0x36) = *(byte *)((int)piVar14 + 0x36) & 7 | 0x18;
    *(undefined1 *)((int)piVar14 + 0x3b9) = 6;
  }
  if ((cStack0000000f == '\0') && (iVar17 != 0xd)) {
    FUN_0056e210(0xffffffff);
    iVar12 = thunk_FUN_0156d300();
    if ((iVar12 == 0) &&
       ((((DAT_0096914f != '\0' || (_DAT_009690bc < 0.0 != (_DAT_009690bc == 0.0))) &&
         (param_9._2_1_ == '\0')) && (cVar8 = FUN_0042c2b0(piVar14,iVar17,param_15), cVar8 != '\0'))
       )) {
      cVar8 = FUN_00441c10();
      if (cVar8 == '\0') {
        fVar23 = (float10)FUN_0041bd90(0x44160000,0x44960000);
        _DAT_009690bc = (float)fVar23;
      }
      else {
        fVar23 = (float10)FUN_0041bd90(0x43700000,0x43f00000);
        _DAT_009690bc = (float)fVar23;
      }
      goto LAB_00431eed;
    }
  }
  if (cStack00000037 == '\0') {
    if ((iVar17 == 0xd) || (iVar17 == 0x18)) {
      thunk_FUN_004011ef(piVar14,0);
    }
    else {
      DAT_009690cc = 1;
      FUN_004217c0(piVar14,iVar17,0,0,0,99);
      DAT_009690cc = 0;
    }
  }
  else {
    sVar20 = *(short *)((int)piVar14 + 0x22);
    if (((((sVar20 == 0x1cf) || (sVar20 == 0x1cd)) ||
         ((sVar20 == 0x209 || ((sVar20 == 0x20a || (sVar20 == 0x245)))))) || (sVar20 == 0x24a)) &&
       (((DAT_00b72958 == '\0' && (iVar12 = FUN_00407180(0,7), iVar12 == 0)) &&
        (cVar8 = FUN_0042c740(piVar14,iVar17), cVar8 != '\0')))) {
      FUN_004217c0(piVar14,iVar17,1,1,0,99);
    }
    else {
      FUN_004217c0(piVar14,iVar17,1,1,0,99);
      param_8 = (float)(uint)*(byte *)(piVar14 + 0xf4);
      *(byte *)((int)piVar14 + 0x36) = *(byte *)((int)piVar14 + 0x36) & 7 | 0x18;
      *(undefined1 *)((int)piVar14 + 0x3b9) = 2;
      bVar10 = FUN_00821b40();
      *(byte *)(piVar14 + 0xf4) = bVar10;
      param_8 = (float)(uint)bVar10;
      uVar25 = 0x3ca3d70a;
      fVar18 = (float)(int)param_8;
      uVar24 = FUN_0041ccb0(&stack0x00000054);
      uVar24 = FUN_0040fec0(&stack0x0000008c,uVar24,fVar18,uVar25);
      piVar16 = (int *)FUN_0040fec0(&stack0x000000c0,uVar24);
      piVar14[0x11] = *piVar16;
      piVar14[0x12] = piVar16[1];
      piVar14[0x13] = piVar16[2];
      cVar8 = FUN_00441c10();
      if (((cVar8 != '\0') || (DAT_0096914f != '\0')) && (piVar14[0x118] != 0)) {
        puVar2 = (uint *)(piVar14[0x118] + 0x478);
        *puVar2 = *puVar2 | 0x800;
      }
      *(byte *)((int)piVar14 + 0x42e) = *(byte *)((int)piVar14 + 0x42e) | 8;
    }
  }
LAB_00431eed:
  if ((iVar17 == 0xd) || (iVar17 == 0x18)) {
    FUN_006d2330(1);
  }
  thunk_FUN_0156c5b0((int)*(short *)((int)piVar14 + 0x22));
  thunk_FUN_01563560();
  return;
}

