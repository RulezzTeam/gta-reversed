/*
 * Decompiled function
 * Entry address: 0x73ec40
 * Signature: undefined FUN_0073ec40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0073d720 @ 0x73d720 | (global)
 * CALLEE: FUN_0073cba0 @ 0x73cba0 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0073ec40(int param_1,char param_2,char param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *in_ECX;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = FUN_00743c60(*in_ECX,1);
  iVar4 = (&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)];
  if (*(int *)(param_1 + 0x590) != 9) {
    if (param_3 == '\0') {
      fStack_30 = *(float *)(iVar2 + 0x24);
      fStack_2c = *(float *)(iVar2 + 0x28);
      fStack_28 = *(float *)(iVar2 + 0x2c);
    }
    else {
      fStack_c = *(float *)(iVar2 + 0x24);
      fStack_8 = *(float *)(iVar2 + 0x28);
      fStack_4 = *(float *)(iVar2 + 0x2c);
      fStack_30 = fStack_c * 1.8;
      fStack_2c = fStack_8 * 1.8;
      fStack_10 = fStack_4 * 1.8;
      fStack_28 = fStack_10 - 0.1;
      fStack_18 = fStack_30;
      fStack_14 = fStack_2c;
    }
    uVar3 = FUN_00734a40(*(undefined4 *)(*(int *)(param_1 + 0x460) + 0x18));
    iVar4 = FUN_007c51a0(uVar3,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x460) + 0x4a0) + 0x14));
    iVar5 = FUN_007c5120(uVar3);
    FUN_007edd90(&fStack_30,&fStack_30,1,iVar5 + iVar4 * 0x40);
    fStack_30 = DAT_00b7cb5c * *(float *)(param_1 + 0x44) + fStack_30;
    fStack_2c = DAT_00b7cb5c * *(float *)(param_1 + 0x48) + fStack_2c;
    fStack_28 = DAT_00b7cb5c * *(float *)(param_1 + 0x4c) + fStack_28;
    fVar1 = *(float *)(iVar2 + 8);
    if (param_2 == '\0') {
      pfVar6 = *(float **)(param_1 + 0x14);
      if (param_3 == '\0') {
        pfVar6 = pfVar6 + 4;
      }
      fStack_14 = fVar1 * pfVar6[1];
      fStack_10 = fVar1 * pfVar6[2];
      fStack_c = fVar1 * *pfVar6 + fStack_30;
      fStack_8 = fStack_14 + fStack_2c;
      fStack_1c = fStack_10 + fStack_28;
    }
    else {
      pfVar6 = *(float **)(param_1 + 0x14);
      fStack_14 = fVar1 * pfVar6[1];
      fStack_10 = fVar1 * pfVar6[2];
      fStack_c = fStack_30 - fVar1 * *pfVar6;
      fStack_8 = fStack_2c - fStack_14;
      fStack_1c = fStack_28 - fStack_10;
    }
    fStack_24 = fStack_c;
    fStack_20 = fStack_8;
    fStack_4 = fStack_1c;
    goto LAB_0073f2ff;
  }
  if (*(int *)(param_1 + 0x460) != 0) {
    fStack_30 = *(float *)(iVar2 + 0x24);
    fStack_2c = *(float *)(iVar2 + 0x28);
    fStack_28 = *(float *)(iVar2 + 0x2c);
    uVar3 = FUN_00734a40(*(undefined4 *)(*(int *)(param_1 + 0x460) + 0x18));
    iVar4 = FUN_007c51a0(uVar3,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x460) + 0x4a0) + 0x14));
    iVar5 = FUN_007c5120(uVar3);
    FUN_007edd90(&fStack_30,&fStack_30,1,iVar5 + iVar4 * 0x40);
    fStack_30 = DAT_00b7cb5c * *(float *)(param_1 + 0x44) + fStack_30;
    fStack_2c = fStack_2c + DAT_00b7cb5c * *(float *)(param_1 + 0x48);
    fStack_28 = DAT_00b7cb5c * *(float *)(param_1 + 0x4c) + fStack_28;
    fVar1 = *(float *)(iVar2 + 8);
    if (param_2 == '\0') {
      pfVar6 = *(float **)(param_1 + 0x14);
      if (param_3 == '\0') {
        pfVar6 = pfVar6 + 4;
      }
      fStack_8 = fVar1 * pfVar6[1];
      fStack_4 = fVar1 * pfVar6[2];
      fStack_24 = fVar1 * *pfVar6 + fStack_30;
      fStack_20 = fStack_8 + fStack_2c;
      fStack_1c = fStack_4 + fStack_28;
      fStack_18 = fStack_24;
      fStack_14 = fStack_20;
      fStack_10 = fStack_1c;
    }
    else {
      pfVar6 = *(float **)(param_1 + 0x14);
      fStack_8 = fVar1 * pfVar6[1];
      fStack_4 = fVar1 * pfVar6[2];
      fStack_24 = fStack_30 - fVar1 * *pfVar6;
      fStack_20 = fStack_2c - fStack_8;
      fStack_1c = fStack_28 - fStack_4;
      fStack_18 = fStack_24;
      fStack_14 = fStack_20;
      fStack_10 = fStack_1c;
    }
    goto LAB_0073f2ff;
  }
  if (param_2 == '\0') {
    if (param_3 == '\0') {
      _param_3 = *(int *)(iVar4 + 0x5c);
      if (*(int *)(iVar4 + 0x3c) != 5) {
        _param_3 = _param_3 + 0x30;
      }
      iVar5 = FUN_00535300();
      uVar7 = _rand();
      fStack_4 = *(float *)(_param_3 + 8) + 0.55;
      fStack_8 = *(float *)(iVar5 + 0x10) + *(float *)(_param_3 + 4) + 0.2;
      fStack_c = (float)(uVar7 & 0xff) * 0.001 - 0.4;
      pfVar6 = (float *)FUN_0059c890(&fStack_18,*(undefined4 *)(param_1 + 0x14),&fStack_c);
      fStack_30 = DAT_00b7cb5c * *(float *)(param_1 + 0x44) + *pfVar6;
      fStack_2c = DAT_00b7cb5c * *(float *)(param_1 + 0x48) + pfVar6[1];
      fStack_28 = DAT_00b7cb5c * *(float *)(param_1 + 0x4c) + pfVar6[2];
      iVar5 = *(int *)(iVar4 + 0x5c);
      if (*(int *)(iVar4 + 0x3c) != 5) {
        iVar5 = iVar5 + 0x30;
      }
      fStack_c = 0.0;
      fStack_4 = *(float *)(iVar5 + 8) + 0.5;
      fStack_8 = *(float *)(iVar2 + 8);
      goto LAB_0073f11e;
    }
    _param_3 = *(int *)(iVar4 + 0x5c);
    if (*(int *)(iVar4 + 0x3c) != 5) {
      _param_3 = _param_3 + 0x30;
    }
    uVar7 = _rand();
    iVar5 = FUN_00535300();
    fStack_4 = *(float *)(_param_3 + 8) + 0.52;
    fStack_8 = (*(float *)(_param_3 + 4) - 0.18) + (float)(uVar7 & 0xff) * 0.001;
    fStack_c = *(float *)(iVar5 + 0xc) + 0.25;
    pfVar6 = (float *)FUN_0059c890(&fStack_18,*(undefined4 *)(param_1 + 0x14),&fStack_c);
    fStack_30 = DAT_00b7cb5c * *(float *)(param_1 + 0x44) + *pfVar6;
    fStack_2c = DAT_00b7cb5c * *(float *)(param_1 + 0x48) + pfVar6[1];
    fStack_28 = DAT_00b7cb5c * *(float *)(param_1 + 0x4c) + pfVar6[2];
    iVar5 = *(int *)(iVar4 + 0x5c);
    if (*(int *)(iVar4 + 0x3c) != 5) {
      iVar5 = iVar5 + 0x30;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    fStack_4 = *(float *)(iVar5 + 8) + 0.5;
    fStack_8 = *(float *)(iVar5 + 4);
    fStack_c = *(float *)(iVar2 + 8);
  }
  else {
    _param_3 = *(int *)(iVar4 + 0x5c);
    if (*(int *)(iVar4 + 0x3c) != 5) {
      _param_3 = _param_3 + 0x30;
    }
    uVar7 = _rand();
    iVar5 = FUN_00535300();
    fStack_4 = *(float *)(_param_3 + 8) + 0.63;
    fStack_8 = (*(float *)(_param_3 + 4) - 0.05) + (float)(uVar7 & 0xff) * 0.001;
    fStack_c = -*(float *)(iVar5 + 0xc) - 0.25;
    pfVar6 = (float *)FUN_0059c890(&fStack_18,*(undefined4 *)(param_1 + 0x14),&fStack_c);
    fStack_30 = DAT_00b7cb5c * *(float *)(param_1 + 0x44) + *pfVar6;
    fStack_2c = DAT_00b7cb5c * *(float *)(param_1 + 0x48) + pfVar6[1];
    fStack_28 = DAT_00b7cb5c * *(float *)(param_1 + 0x4c) + pfVar6[2];
    iVar5 = *(int *)(iVar4 + 0x5c);
    if (*(int *)(iVar4 + 0x3c) != 5) {
      iVar5 = iVar5 + 0x30;
    }
    fStack_4 = *(float *)(iVar5 + 8) + 0.6;
    fStack_8 = *(float *)(iVar5 + 4);
    fStack_c = -*(float *)(iVar2 + 8);
LAB_0073f11e:
    uVar3 = *(undefined4 *)(param_1 + 0x14);
  }
  pfVar6 = (float *)FUN_0059c890(&fStack_18,uVar3,&fStack_c);
  fStack_24 = *pfVar6;
  fStack_20 = pfVar6[1];
  fStack_1c = pfVar6[2];
LAB_0073f2ff:
  uVar7 = _rand();
  uVar8 = _rand();
  fStack_c = (float)(uVar8 & 0xff) * 0.01 - 1.28;
  fStack_8 = (float)(uVar7 & 0xff) * 0.01 - 1.28;
  uVar7 = _rand();
  fStack_24 = fStack_c + fStack_24;
  fStack_20 = fStack_20 + fStack_8;
  fStack_1c = fStack_1c + ((float)(uVar7 & 0xff) * 0.01 - 1.28);
  uVar3 = FUN_0056e210(0xffffffff,param_1,&fStack_30,&fStack_24,0);
  FUN_0073d720(uVar3);
  FUN_0073cba0(fStack_30,fStack_2c,fStack_28,fStack_24,fStack_20,fStack_1c,param_1,
               *(undefined4 *)(param_1 + 0x460));
  return 1;
}

