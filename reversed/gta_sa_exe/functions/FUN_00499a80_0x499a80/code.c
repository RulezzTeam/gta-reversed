/*
 * Decompiled function
 * Entry address: 0x499a80
 * Signature: undefined FUN_00499a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0156d300 @ 0x41be60 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00499820 @ 0x499820 | (global)
 * CALLEE: FUN_004997a0 @ 0x4997a0 | (global)
 * CALLEE: FUN_004998a0 @ 0x4998a0 | (global)
 * CALLEE: FUN_00499860 @ 0x499860 | (global)
 * CALLEE: FUN_004997e0 @ 0x4997e0 | (global)
 * CALLEE: thunk_FUN_004011ef @ 0x41c070 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00499690 @ 0x499690 | (global)
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: thunk_FUN_0156e930 @ 0x4993d0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_00499a80(void)

{
  float fVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  uint *in_ECX;
  undefined1 *puVar10;
  undefined4 uVar11;
  float10 fVar12;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  undefined1 auStack_188 [8];
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [8];
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [8];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [4];
  void *pvStack_20;
  void *pvStack_18;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00838e44;
  pvStack_14 = ExceptionList;
  uVar11 = 0;
  if ((*in_ECX != 0) && (DAT_00b7cb84 <= *in_ECX + 40000)) {
    return;
  }
  ExceptionList = &pvStack_14;
  FUN_0056e010(&fStack_1b8,0xffffffff);
  if (fStack_1b8 < (float)(int)(short)in_ECX[1] * 0.25) {
    ExceptionList = pvStack_14;
    return;
  }
  if ((float)(int)(short)in_ECX[2] * 0.25 < fStack_1b8) {
    ExceptionList = pvStack_14;
    return;
  }
  if (fStack_1b4 < (float)(int)*(short *)((int)in_ECX + 6) * 0.25) {
    ExceptionList = pvStack_14;
    return;
  }
  if ((float)(int)*(short *)((int)in_ECX + 10) * 0.25 < fStack_1b4) {
    ExceptionList = pvStack_14;
    return;
  }
  switch((char)in_ECX[7]) {
  case '\x01':
  case '\b':
    FUN_0056e210(0xffffffff);
    iVar4 = thunk_FUN_0156d300();
    if (iVar4 < 1) {
      ExceptionList = pvStack_14;
      return;
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (iVar4 != 0) {
      ExceptionList = pvStack_14;
      return;
    }
    puVar5 = (undefined4 *)FUN_00499820(auStack_138);
    puVar6 = (undefined4 *)FUN_004997a0(auStack_118);
    puVar5 = (undefined4 *)FUN_004998a0(*puVar6,puVar6[1],*puVar5,puVar5[1]);
    if (puVar5 == (undefined4 *)0x0) {
      ExceptionList = pvStack_14;
      return;
    }
    puVar6 = (undefined4 *)FUN_00499860(auStack_128);
    puVar7 = (undefined4 *)FUN_004997e0(auStack_188);
    iVar4 = FUN_004998a0(*puVar7,puVar7[1],*puVar6,puVar6[1]);
    if (iVar4 != 0) {
      *(byte *)((int)puVar5 + 0x36) = *(byte *)((int)puVar5 + 0x36) & 7 | 0x18;
      *(undefined1 *)(puVar5 + 0xf4) = 4;
      if ((char)in_ECX[7] == '\b') {
        *(undefined1 *)(puVar5 + 0xf4) = 0x18;
      }
      *(undefined1 *)((int)puVar5 + 0x3b9) = 1;
      *(undefined1 *)((int)puVar5 + 0x3ba) = 0x18;
      puVar5[0xf2] = (float)*(byte *)(puVar5 + 0xf4);
      sVar2 = *(short *)((int)in_ECX + 0x16);
      puVar5[0xfb] = (float)(int)(short)in_ECX[5] * 0.25;
      puVar5[0xfc] = (float)(int)sVar2 * 0.25;
      puVar5[0xfd] = 0;
      puVar5[0x134] = DAT_00b7cb84 + 25000;
      thunk_FUN_004011ef(puVar5,0);
      *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x18;
      *(undefined1 *)(iVar4 + 0x3d0) = 4;
      if ((char)in_ECX[7] == '\b') {
        *(undefined1 *)(iVar4 + 0x3d0) = 0x18;
      }
      *(undefined1 *)(iVar4 + 0x3b9) = 1;
      *(undefined1 *)(iVar4 + 0x3ba) = 0x18;
      *(float *)(iVar4 + 0x3c8) = (float)*(byte *)(iVar4 + 0x3d0);
      sVar2 = *(short *)((int)in_ECX + 0x1a);
      *(float *)(iVar4 + 0x3ec) = (float)(int)(short)in_ECX[6] * 0.25;
      *(float *)(iVar4 + 0x3f0) = (float)(int)sVar2 * 0.25;
      *(undefined4 *)(iVar4 + 0x3f4) = 0;
      *(uint *)(iVar4 + 0x4d0) = DAT_00b7cb84 + 25000;
      thunk_FUN_004011ef(iVar4,0);
      *in_ECX = DAT_00b7cb84;
      ExceptionList = pvStack_14;
      return;
    }
    FUN_00563280(puVar5);
    (**(code **)*puVar5)(1);
    ExceptionList = pvStack_18;
    return;
  case '\x02':
    FUN_0056e210(0xffffffff);
    iVar4 = thunk_FUN_0156d300();
    if (iVar4 < 2) {
      ExceptionList = pvStack_14;
      return;
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    uVar3 = in_ECX[3];
    sVar2 = *(short *)((int)in_ECX + 0xe);
    pfVar8 = (float *)FUN_0056e010(auStack_f0,0xffffffff);
    pfVar9 = (float *)FUN_0056e090(0xffffffff);
    iVar4 = FUN_0056e010(auStack_d8,0xffffffff);
    fVar1 = *(float *)(iVar4 + 4);
    iVar4 = FUN_0056e090(0xffffffff);
    if (0.0 <= (*pfVar8 - (float)(int)(short)uVar3 * 0.25) * *pfVar9 +
               (fVar1 - (float)(int)sVar2 * 0.25) * *(float *)(iVar4 + 4)) {
      ExceptionList = pvStack_14;
      return;
    }
    puVar5 = (undefined4 *)FUN_00499820(auStack_108);
    puVar6 = (undefined4 *)FUN_004997a0(auStack_180);
    iVar4 = FUN_004998a0(*puVar6,puVar6[1],*puVar5,puVar5[1]);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x18;
    *(undefined1 *)(iVar4 + 0x3d0) = 0x10;
    *(undefined1 *)(iVar4 + 0x3b9) = 3;
    *(undefined1 *)(iVar4 + 0x3ba) = 0x1a;
    *(undefined1 *)(iVar4 + 0x3bb) = 9;
    *(uint *)(iVar4 + 0x3bc) = DAT_00b7cb84 + 100;
    *(uint *)(iVar4 + 0x4d0) = DAT_00b7cb84 + 10000;
    puVar5 = (undefined4 *)FUN_0040fec0(auStack_78,*(int *)(iVar4 + 0x14) + 0x10,0x3f2aaaab);
    *(undefined4 *)(iVar4 + 0x44) = *puVar5;
    *(undefined4 *)(iVar4 + 0x48) = puVar5[1];
    *(undefined4 *)(iVar4 + 0x4c) = puVar5[2];
    goto LAB_0049a9ac;
  case '\x03':
    FUN_0056e210(0xffffffff);
    iVar4 = thunk_FUN_0156d300();
    if (iVar4 < 2) {
      ExceptionList = pvStack_14;
      return;
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    uVar3 = in_ECX[3];
    sVar2 = *(short *)((int)in_ECX + 0xe);
    pfVar8 = (float *)FUN_0056e010(auStack_c0,0xffffffff);
    pfVar9 = (float *)FUN_0056e090(0xffffffff);
    iVar4 = FUN_0056e010(auStack_48,0xffffffff);
    fVar1 = *(float *)(iVar4 + 4);
    iVar4 = FUN_0056e090(0xffffffff);
    if (0.0 <= (*pfVar8 - (float)(int)(short)uVar3 * 0.25) * *pfVar9 +
               (fVar1 - (float)(int)sVar2 * 0.25) * *(float *)(iVar4 + 4)) {
      ExceptionList = pvStack_14;
      return;
    }
    puVar5 = (undefined4 *)FUN_00499820(auStack_f8);
    puVar6 = (undefined4 *)FUN_004997a0(auStack_170);
    iVar4 = FUN_004998a0(*puVar6,puVar6[1],*puVar5,puVar5[1]);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x18;
    *(undefined1 *)(iVar4 + 0x3bb) = 9;
    puVar10 = auStack_a8;
    break;
  case '\x04':
    FUN_0056e210(0xffffffff);
    iVar4 = thunk_FUN_0156d300();
    if (iVar4 < 1) {
      ExceptionList = pvStack_14;
      return;
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (iVar4 != 0) {
      ExceptionList = pvStack_14;
      return;
    }
    puVar5 = (undefined4 *)FUN_004997a0(auStack_130);
    iVar4 = FUN_00499690(*puVar5,puVar5[1]);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    fVar12 = (float10)FUN_00569660((float)(int)(short)in_ECX[5] * 0.25,
                                   (float)(int)*(short *)((int)in_ECX + 0x16) * 0.25);
    *(uint *)(iVar4 + 0x54c) = DAT_00b7cb84 + 10000;
    *(uint *)(iVar4 + 0x470) = *(uint *)(iVar4 + 0x470) | 0x40;
    iVar4 = FUN_0061a5a0(0x28);
    uStack_c = 0;
    if (iVar4 != 0) {
      fStack_1a8 = (float)(int)*(short *)((int)in_ECX + 0x16) * 0.25;
      fStack_1ac = (float)(int)(short)in_ECX[5] * 0.25;
      fStack_1a4 = (float)fVar12;
      uVar11 = FUN_00668120(6,&fStack_1ac,0x3f000000,0x40000000,0,0);
    }
    uStack_c = 0xffffffff;
    iVar4 = FUN_0061a5a0(0x50);
    uStack_c = 1;
    if (iVar4 != 0) {
      uVar11 = thunk_FUN_0156e930(4,0,uVar11);
      goto LAB_0049a422;
    }
    goto LAB_0049a420;
  case '\x05':
    FUN_0056e210(0xffffffff);
    iVar4 = thunk_FUN_0156d300();
    if (iVar4 < 1) {
      ExceptionList = pvStack_14;
      return;
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (iVar4 != 0) {
      ExceptionList = pvStack_14;
      return;
    }
    puVar5 = (undefined4 *)FUN_004997a0(auStack_160);
    puVar5 = (undefined4 *)FUN_00499690(*puVar5,puVar5[1]);
    if (puVar5 == (undefined4 *)0x0) {
      ExceptionList = pvStack_14;
      return;
    }
    fVar12 = (float10)FUN_00569660((float)(int)(short)in_ECX[5] * 0.25,
                                   (float)(int)*(short *)((int)in_ECX + 0x16) * 0.25);
    puVar5[0x153] = DAT_00b7cb84 + 10000;
    puVar5[0x11c] = puVar5[0x11c] | 0x40;
    iVar4 = FUN_0061a5a0(0x28);
    uStack_c = 2;
    if (iVar4 == 0) {
      uVar11 = 0;
    }
    else {
      fStack_19c = (float)(int)*(short *)((int)in_ECX + 0x16) * 0.25;
      fStack_1a0 = (float)(int)(short)in_ECX[5] * 0.25;
      fStack_198 = (float)fVar12;
      uVar11 = FUN_00668120(6,&fStack_1a0,0x3f000000,0x40000000,0,0);
    }
    uStack_c = 0xffffffff;
    iVar4 = FUN_0061a5a0(0x50);
    uStack_c = 3;
    if (iVar4 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = thunk_FUN_0156e930(4,0,uVar11);
    }
    uStack_c = 0xffffffff;
    FUN_00681af0(uVar11,3,0);
    puVar6 = (undefined4 *)FUN_004997e0(auStack_110);
    iVar4 = FUN_00499690(*puVar6,puVar6[1]);
    if (iVar4 == 0) {
      FUN_00563280(puVar5);
      (**(code **)*puVar5)(1);
      ExceptionList = pvStack_20;
      return;
    }
    fVar12 = (float10)FUN_00569660((float)(int)(short)in_ECX[6] * 0.25,
                                   (float)(int)*(short *)((int)in_ECX + 0x1a) * 0.25);
    *(uint *)(iVar4 + 0x54c) = DAT_00b7cb84 + 10000;
    *(uint *)(iVar4 + 0x470) = *(uint *)(iVar4 + 0x470) | 0x40;
    iVar4 = FUN_0061a5a0(0x28);
    uStack_c = 4;
    if (iVar4 == 0) {
      uVar11 = 0;
    }
    else {
      fStack_190 = (float)(int)*(short *)((int)in_ECX + 0x16) * 0.25;
      fStack_194 = (float)(int)(short)in_ECX[5] * 0.25;
      fStack_18c = (float)fVar12;
      uVar11 = FUN_00668120(6,&fStack_194,0x3f000000,0x40000000,0,0);
    }
    uStack_c = 0xffffffff;
    iVar4 = FUN_0061a5a0(0x50);
    uStack_c = 5;
    if (iVar4 != 0) {
      uVar11 = thunk_FUN_0156e930(4,0,uVar11);
      goto LAB_0049a422;
    }
LAB_0049a420:
    uVar11 = 0;
LAB_0049a422:
    uStack_c = 0xffffffff;
    FUN_00681af0(uVar11,3,0);
    *in_ECX = DAT_00b7cb84;
    ExceptionList = pvStack_14;
    return;
  case '\x06':
    FUN_0056e210(0xffffffff);
    iVar4 = thunk_FUN_0156d300();
    if (iVar4 < 2) {
      ExceptionList = pvStack_14;
      return;
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    uVar3 = in_ECX[3];
    sVar2 = *(short *)((int)in_ECX + 0xe);
    pfVar8 = (float *)FUN_0056e010(auStack_60,0xffffffff);
    pfVar9 = (float *)FUN_0056e090(0xffffffff);
    iVar4 = FUN_0056e010(auStack_90,0xffffffff);
    fVar1 = *(float *)(iVar4 + 4);
    iVar4 = FUN_0056e090(0xffffffff);
    if ((*pfVar8 - (float)(int)(short)uVar3 * 0.25) * *pfVar9 +
        (fVar1 - (float)(int)sVar2 * 0.25) * *(float *)(iVar4 + 4) < 0.0) {
      puVar5 = (undefined4 *)FUN_00499820(auStack_150);
      puVar6 = (undefined4 *)FUN_004997a0(auStack_120);
      iVar4 = FUN_004998a0(*puVar6,puVar6[1],*puVar5,puVar5[1]);
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x18;
        *(undefined1 *)(iVar4 + 0x3d0) = 0x10;
        *(undefined1 *)(iVar4 + 0x3b9) = 3;
        *(undefined1 *)(iVar4 + 0x3ba) = 0x1a;
        *(undefined1 *)(iVar4 + 0x3bb) = 9;
        *(uint *)(iVar4 + 0x3bc) = DAT_00b7cb84 + 100;
        *(uint *)(iVar4 + 0x4d0) = DAT_00b7cb84 + 10000;
        puVar5 = (undefined4 *)FUN_0040fec0(auStack_30,*(int *)(iVar4 + 0x14) + 0x10,0x3f2aaaab);
        *(undefined4 *)(iVar4 + 0x44) = *puVar5;
        *(undefined4 *)(iVar4 + 0x48) = puVar5[1];
        *(undefined4 *)(iVar4 + 0x4c) = puVar5[2];
        thunk_FUN_004011ef(iVar4,0);
        *in_ECX = DAT_00b7cb84;
      }
    }
    uVar3 = in_ECX[4];
    sVar2 = *(short *)((int)in_ECX + 0x12);
    pfVar8 = (float *)FUN_0056e010(auStack_e4,0xffffffff);
    pfVar9 = (float *)FUN_0056e090(0xffffffff);
    iVar4 = FUN_0056e010(auStack_cc,0xffffffff);
    fVar1 = *(float *)(iVar4 + 4);
    iVar4 = FUN_0056e090(0xffffffff);
    if (0.0 <= (*pfVar8 - (float)(int)(short)uVar3 * 0.25) * *pfVar9 +
               (fVar1 - (float)(int)sVar2 * 0.25) * *(float *)(iVar4 + 4)) {
      ExceptionList = pvStack_14;
      return;
    }
    puVar5 = (undefined4 *)FUN_00499860(auStack_140);
    puVar6 = (undefined4 *)FUN_004997e0(auStack_100);
    iVar4 = FUN_004998a0(*puVar6,puVar6[1],*puVar5,puVar5[1]);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x18;
    *(undefined1 *)(iVar4 + 0x3d0) = 0x10;
    *(undefined1 *)(iVar4 + 0x3b9) = 3;
    *(undefined1 *)(iVar4 + 0x3ba) = 0x1a;
    *(undefined1 *)(iVar4 + 0x3bb) = 9;
    puVar10 = auStack_b4;
    goto LAB_0049a968;
  case '\a':
    FUN_0056e210(0xffffffff);
    iVar4 = thunk_FUN_0156d300();
    if (iVar4 < 2) {
      ExceptionList = pvStack_14;
      return;
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    uVar3 = in_ECX[3];
    sVar2 = *(short *)((int)in_ECX + 0xe);
    pfVar8 = (float *)FUN_0056e010(auStack_9c,0xffffffff);
    pfVar9 = (float *)FUN_0056e090(0xffffffff);
    iVar4 = FUN_0056e010(auStack_84,0xffffffff);
    fVar1 = *(float *)(iVar4 + 4);
    iVar4 = FUN_0056e090(0xffffffff);
    if ((*pfVar8 - (float)(int)(short)uVar3 * 0.25) * *pfVar9 +
        (fVar1 - (float)(int)sVar2 * 0.25) * *(float *)(iVar4 + 4) < 0.0) {
      puVar5 = (undefined4 *)FUN_00499820(auStack_178);
      puVar6 = (undefined4 *)FUN_004997a0(auStack_168);
      iVar4 = FUN_004998a0(*puVar6,puVar6[1],*puVar5,puVar5[1]);
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x18;
        *(undefined1 *)(iVar4 + 0x3d0) = 0x10;
        *(undefined1 *)(iVar4 + 0x3b9) = 2;
        *(undefined1 *)(iVar4 + 0x3ba) = 3;
        *(undefined1 *)(iVar4 + 0x3bb) = 9;
        *(uint *)(iVar4 + 0x3bc) = DAT_00b7cb84 + 100;
        *(uint *)(iVar4 + 0x4d0) = DAT_00b7cb84 + 10000;
        puVar5 = (undefined4 *)FUN_0040fec0(auStack_6c,*(int *)(iVar4 + 0x14) + 0x10,0x3f2aaaab);
        *(undefined4 *)(iVar4 + 0x44) = *puVar5;
        *(undefined4 *)(iVar4 + 0x48) = puVar5[1];
        *(undefined4 *)(iVar4 + 0x4c) = puVar5[2];
        thunk_FUN_004011ef(iVar4,0);
        *in_ECX = DAT_00b7cb84;
      }
    }
    uVar3 = in_ECX[4];
    sVar2 = *(short *)((int)in_ECX + 0x12);
    pfVar8 = (float *)FUN_0056e010(auStack_54,0xffffffff);
    pfVar9 = (float *)FUN_0056e090(0xffffffff);
    iVar4 = FUN_0056e010(auStack_3c,0xffffffff);
    fVar1 = *(float *)(iVar4 + 4);
    iVar4 = FUN_0056e090(0xffffffff);
    if (0.0 <= (*pfVar8 - (float)(int)(short)uVar3 * 0.25) * *pfVar9 +
               (fVar1 - (float)(int)sVar2 * 0.25) * *(float *)(iVar4 + 4)) {
      ExceptionList = pvStack_14;
      return;
    }
    puVar5 = (undefined4 *)FUN_00499860(auStack_158);
    puVar6 = (undefined4 *)FUN_004997e0(auStack_148);
    iVar4 = FUN_004998a0(*puVar6,puVar6[1],*puVar5,puVar5[1]);
    if (iVar4 == 0) {
      ExceptionList = pvStack_14;
      return;
    }
    *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x18;
    *(undefined1 *)(iVar4 + 0x3bb) = 9;
    puVar10 = auStack_24;
    break;
  default:
    goto switchD_00499b65_default;
  }
  *(undefined1 *)(iVar4 + 0x3d0) = 0x10;
  *(undefined1 *)(iVar4 + 0x3ba) = 3;
  *(undefined1 *)(iVar4 + 0x3b9) = 2;
LAB_0049a968:
  *(uint *)(iVar4 + 0x3bc) = DAT_00b7cb84 + 100;
  *(uint *)(iVar4 + 0x4d0) = DAT_00b7cb84 + 10000;
  puVar5 = (undefined4 *)FUN_0040fec0(puVar10,*(int *)(iVar4 + 0x14) + 0x10,0x3f2aaaab);
  *(undefined4 *)(iVar4 + 0x44) = *puVar5;
  *(undefined4 *)(iVar4 + 0x48) = puVar5[1];
  *(undefined4 *)(iVar4 + 0x4c) = puVar5[2];
LAB_0049a9ac:
  thunk_FUN_004011ef(iVar4,0);
  *in_ECX = DAT_00b7cb84;
switchD_00499b65_default:
  ExceptionList = pvStack_14;
  return;
}

