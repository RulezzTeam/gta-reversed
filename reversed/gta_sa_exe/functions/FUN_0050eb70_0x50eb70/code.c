/*
 * Decompiled function
 * Entry address: 0x50eb70
 * Signature: undefined FUN_0050eb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_004d58a0 @ 0x4d58a0 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_007f22c0 @ 0x7f22c0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540e80 @ 0x540e80 | (global)
 * CALLEE: FUN_00540f80 @ 0x540f80 | (global)
 * CALLEE: FUN_00509c50 @ 0x509c50 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00540b80 @ 0x540b80 | (global)
 * CALLEE: FUN_00540b30 @ 0x540b30 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050eb70(undefined4 param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fStack_48;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  float fStack_10;
  undefined1 auStack_c [12];
  
  if ((_DAT_00b6ffe0 & 1) == 0) {
    _DAT_00b6ffe0 = _DAT_00b6ffe0 | 1;
  }
  if (*(short *)(in_ECX + 0xc) != 0x27) {
    *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  }
  DAT_00b6f066 = 0;
  iVar9 = *(int *)(in_ECX + 0x21c);
  if (*(int *)(iVar9 + 0x18) == 0) {
    DAT_00b6f066 = 0;
    return;
  }
  if ((*(byte *)(iVar9 + 0x36) & 7) != 3) goto LAB_0050f3bd;
  fStack_3c = DAT_008ccc54;
  fStack_38 = DAT_008ccc58;
  fStack_34 = DAT_008ccc5c;
  uVar7 = FUN_00734a40(*(undefined4 *)(iVar9 + 0x18));
  uVar8 = FUN_004d58a0(2);
  iVar9 = FUN_007c51a0(uVar7,uVar8);
  iVar10 = FUN_007c5120(uVar7);
  iVar10 = iVar10 + iVar9 * 0x40;
  FUN_007edd90(&fStack_3c,&fStack_3c,1,iVar10);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_007f22c0(iVar10,&uStack_24,1);
  if (*(char *)(in_ECX + 10) != '\0') {
    iVar9 = *(int *)(in_ECX + 0x21c);
    *(float *)(in_ECX + 0xbc) = param_2;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(float *)(in_ECX + 0xa8) = param_2;
    if ((*(byte *)(iVar9 + 0x36) & 7) == 3) {
      fVar2 = *(float *)(iVar9 + 0x558);
      *(undefined4 *)(in_ECX + 0xac) = 0;
      DAT_00b6ffdc = 0;
      _DAT_00b6ffd8 = 0;
      _DAT_00b6ffd4 = 0;
      *(float *)(in_ECX + 0xbc) = fVar2 + 1.5707964;
      fVar2 = *(float *)(iVar9 + 0x558);
      *(undefined1 *)(in_ECX + 3) = 1;
      *(float *)(in_ECX + 0xa8) = fVar2 + 1.5707964;
    }
    *(float *)(in_ECX + 0x184) = fStack_3c;
    *(float *)(in_ECX + 0x188) = fStack_38;
    *(float *)(in_ECX + 0x18c) = fStack_34;
    _DAT_00b6ffd0 = 0;
    _DAT_00b6ffc4 = fStack_3c;
    _DAT_00b6ffc8 = fStack_38;
    _DAT_00b6ffcc = fStack_34;
  }
  *(float *)(in_ECX + 0x188) = fStack_38;
  if (DAT_00b6f067 == '\0') {
    iVar9 = *(int *)(in_ECX + 0x21c);
    fStack_30 = fStack_3c - _DAT_00b6ffc4;
    fStack_2c = fStack_38 - _DAT_00b6ffc8;
    if (*(int *)(iVar9 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar9 + 0x14));
    }
    fVar2 = *(float *)(*(int *)(iVar9 + 0x14) + 0x10);
    fVar3 = *(float *)(*(int *)(iVar9 + 0x14) + 0x14);
    FUN_0059c910();
    iVar9 = *(int *)(*(int *)(in_ECX + 0x21c) + 0x14);
    fVar4 = SQRT(fStack_2c * fStack_2c + fStack_30 * fStack_30);
    fStack_10 = fVar4 * 0.0 * 1.23;
    if (iVar9 == 0) {
      pfVar11 = (float *)(*(int *)(in_ECX + 0x21c) + 4);
    }
    else {
      pfVar11 = (float *)(iVar9 + 0x30);
    }
    fStack_3c = fVar2 * fVar4 * 1.23 + *pfVar11;
    fStack_38 = fVar3 * fVar4 * 1.23 + pfVar11[1];
    fStack_28 = fStack_10 + pfVar11[2];
    fStack_34 = fStack_28 + 0.59;
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
  }
  else {
    iVar9 = *(int *)(in_ECX + 0x21c);
    pfVar11 = (float *)(in_ECX + 0x184);
    *pfVar11 = _DAT_00b6fc48 * *pfVar11 + (1.0 - _DAT_00b6fc48) * fStack_3c;
    *(float *)(in_ECX + 0x18c) =
         _DAT_00b6fc48 * *(float *)(in_ECX + 0x18c) + (1.0 - _DAT_00b6fc48) * fStack_34;
    if (*(int *)(iVar9 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar9 + 0x14));
    }
    pfVar11 = (float *)FUN_0059c890(auStack_18,*(undefined4 *)(iVar9 + 0x14),pfVar11);
    fStack_3c = *pfVar11;
    fStack_38 = pfVar11[1];
    fStack_34 = pfVar11[2];
  }
  pfVar11 = (float *)(in_ECX + 0x19c);
  *pfVar11 = fStack_3c;
  *(float *)(in_ECX + 0x1a0) = fStack_38;
  *(float *)(in_ECX + 0x1a4) = fStack_34;
  FUN_005e4280(auStack_c,3,1);
  FUN_0053fb70(0);
  if ((DAT_00b73424 == 0.0) && (DAT_00b73428 == 0.0)) {
    FUN_0053fb70(0);
    sVar6 = FUN_00540e80();
    fVar2 = (float)-(int)sVar6;
    FUN_0053fb70(0);
    sVar6 = FUN_00540f80();
    fStack_48 = 1.0;
    param_2 = (float)(int)sVar6;
    fVar3 = 1.0;
    if (fVar2 < 0.0) {
      fVar3 = -1.0;
    }
    if (param_2 < 0.0) {
      fStack_48 = -1.0;
    }
    fVar4 = *(float *)(in_ECX + 0xb4) * 0.0125;
    fVar2 = fVar4 * 0.057142857 * fVar2 * fVar2 * 0.0001 * fVar3 * DAT_00b7cb5c;
    fVar3 = fVar4 * 0.071428575 * param_2 * param_2 * 4.4444445e-05 * fStack_48 * DAT_00b7cb5c;
  }
  else {
    param_2 = DAT_00b73428 * 4.0;
    fVar3 = *(float *)(in_ECX + 0xb4) * 0.0125;
    fVar2 = fVar3 * _DAT_00b6ec1c * DAT_00b73424 * -3.0;
    fVar3 = fVar3 * _DAT_00b6ec18 * param_2;
  }
  *(float *)(in_ECX + 0xbc) = fVar2 + *(float *)(in_ECX + 0xbc);
  *(float *)(in_ECX + 0xac) = fVar3 + *(float *)(in_ECX + 0xac);
  FUN_00509c50();
  if (*(float *)(in_ECX + 0xac) <= 1.0471976) {
    if (*(float *)(in_ECX + 0xac) < -1.5620698) {
      *(undefined4 *)(in_ECX + 0xac) = 0xbfc7f1e7;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xac) = 0x3f860a92;
  }
  cVar5 = FUN_005df8f0();
  if ((cVar5 != '\0') && (iVar9 = *(int *)(in_ECX + 0x21c), *(int *)(iVar9 + 0xfc) != 0)) {
    switch(*(undefined2 *)(iVar9 + 0x778)) {
    case 0:
      fVar12 = (float10)FUN_00441db0();
      fVar12 = fVar12 + (float10)1.5707964;
      break;
    case 1:
      fVar12 = (float10)FUN_00441db0();
      fVar12 = fVar12 + (float10)3.1415927;
      break;
    case 2:
      fVar12 = (float10)FUN_00441db0();
      fVar12 = fVar12 - (float10)1.5707964;
      break;
    case 3:
      fVar12 = (float10)FUN_00441db0();
      break;
    default:
      fVar12 = (float10)param_2;
    }
    fVar13 = (float10)*(float *)(in_ECX + 0xbc) - fVar12;
    if (fVar13 <= (float10)3.1415927) {
      if (fVar13 < (float10)-3.1415927) {
        fVar13 = fVar13 + (float10)6.2831855;
      }
    }
    else {
      fVar13 = fVar13 - (float10)6.2831855;
    }
    if (fVar13 <= (float10)*(float *)(iVar9 + 0x77c)) {
      if (fVar13 < (float10)-*(float *)(iVar9 + 0x77c)) {
        fVar13 = (float10)-*(float *)(iVar9 + 0x77c);
      }
    }
    else {
      fVar13 = (float10)*(float *)(iVar9 + 0x77c);
    }
    *(float *)(in_ECX + 0xbc) = (float)(fVar13 + fVar12);
  }
  pfVar1 = (float *)(in_ECX + 400);
  fVar12 = (float10)fcos((float10)*(float *)(in_ECX + 0xac));
  fVar13 = (float10)fcos((float10)*(float *)(in_ECX + 0xbc));
  fVar14 = (float10)fsin((float10)*(float *)(in_ECX + 0xbc));
  fVar15 = (float10)fsin((float10)*(float *)(in_ECX + 0xac));
  fStack_10 = (float)fVar15 * 3.0;
  fStack_30 = (float)(fVar13 * fVar12 * (float10)3.0 + (float10)*pfVar11) - *pfVar11;
  fStack_2c = ((float)(fVar14 * fVar12) * 3.0 + *(float *)(in_ECX + 0x1a0)) -
              *(float *)(in_ECX + 0x1a0);
  fStack_28 = (fStack_10 + *(float *)(in_ECX + 0x1a4)) - *(float *)(in_ECX + 0x1a4);
  *pfVar1 = fStack_30;
  *(float *)(in_ECX + 0x194) = fStack_2c;
  *(float *)(in_ECX + 0x198) = fStack_28;
  FUN_0059c910();
  fStack_10 = *(float *)(in_ECX + 0x198) * 0.4;
  *pfVar11 = *pfVar1 * 0.4 + *pfVar11;
  *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x194) * 0.4 + *(float *)(in_ECX + 0x1a0);
  *(float *)(in_ECX + 0x1a4) = fStack_10 + *(float *)(in_ECX + 0x1a4);
  _DAT_00b6f174 = *(undefined4 *)(in_ECX + 0xac);
  FUN_00509ce0();
  fVar12 = (float10)fpatan(-(float10)*pfVar1,(float10)*(float *)(in_ECX + 0x194));
  fVar2 = (float)fVar12;
  *(float *)(DAT_00b6f980 + 0x558) = (float)fVar12;
  *(float *)(DAT_00b6f980 + 0x55c) = fVar2;
  if (*(int *)(DAT_00b6f980 + 0x14) == 0) {
    *(float *)(DAT_00b6f980 + 0x10) = fVar2;
  }
  else {
    FUN_0059b020(fVar2);
  }
  if (*(int *)(DAT_00b6f980 + 0x18) != 0) {
    iVar9 = *(int *)(*(int *)(DAT_00b6f980 + 0x18) + 4) + 0x10;
    if (*(int *)(DAT_00b6f980 + 0x14) == 0) {
      FUN_0054ef40(iVar9);
    }
    else {
      FUN_0059ad70(iVar9);
    }
  }
  if (*(short *)(in_ECX + 0xc) != 0x27) goto LAB_0050f3bd;
  FUN_0053fb70(0);
  cVar5 = FUN_00540b80();
  if (cVar5 == '\0') {
    FUN_0053fb70(0);
    cVar5 = FUN_00540b30();
    if (cVar5 != '\0') goto LAB_0050f2ea;
  }
  else {
LAB_0050f2ea:
    FUN_0053fb70(0);
    cVar5 = FUN_00540b80();
    if (cVar5 == '\0') {
      FUN_0053fb70(0);
      cVar5 = FUN_00540b30();
      if (cVar5 == '\0') goto LAB_0050f356;
      fVar2 = *(float *)(in_ECX + 0xb4) / ((DAT_00b7cb5c * 255.0 + 10000.0) * 0.0001);
    }
    else {
      fVar2 = (DAT_00b7cb5c * 255.0 + 10000.0) * *(float *)(in_ECX + 0xb4) * 0.0001;
    }
    *(float *)(in_ECX + 0xb4) = fVar2;
  }
LAB_0050f356:
  _DAT_00b6f0b4 = 0xb4;
  _DAT_00b6f0ac = 0xb4;
  _DAT_00b6f0b0 = 0xff;
  DAT_00b6f0b8 = 1;
  _DAT_00b6f0c8 = 0x78;
  if (70.0 < *(float *)(in_ECX + 0xb4)) {
    *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  }
  if (*(float *)(in_ECX + 0xb4) < 15.0) {
    *(undefined4 *)(in_ECX + 0xb4) = 0x41700000;
  }
LAB_0050f3bd:
  *(undefined1 *)(in_ECX + 10) = 0;
  FUN_007ee1d0(DAT_00c1703c,0x3d4ccccd);
  return;
}

