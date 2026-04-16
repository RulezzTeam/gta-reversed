/*
 * Decompiled function
 * Entry address: 0x6bd090
 * Signature: undefined FUN_006bd090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d6480 @ 0x6d6480 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: thunk_FUN_00405876 @ 0x6de880 | (global)
 * CALLEE: thunk_FUN_004019fc @ 0x6b7150 | (global)
 * CALLEE: FUN_006de240 @ 0x6de240 | (global)
 * CALLEE: FUN_006d2a80 @ 0x6d2a80 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * CALLEE: FUN_006e1a60 @ 0x6e1a60 | (global)
 * CALLEE: FUN_0070bda0 @ 0x70bda0 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_006d1230 @ 0x6d1230 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c600 @ 0x59c600 | (global)
 * CALLEE: FUN_0059c080 @ 0x59c080 | (global)
 * CALLEE: FUN_0059bb60 @ 0x59bb60 | (global)
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * CALLEE: FUN_0059b060 @ 0x59b060 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bd090(void)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *in_ECX;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  byte bStack_1a5;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined1 auStack_190 [48];
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  float fStack_148;
  float fStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [28];
  undefined1 auStack_dc [64];
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [72];
  undefined1 auStack_4c [64];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848321;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006d6480();
  iStack_114 = FUN_00535300();
  iVar12 = *(int *)(iStack_114 + 0x2c);
  iStack_13c = iVar12;
  if ((*(byte *)((int)in_ECX + 0x42b) & 1) != 0) {
    (**(code **)(*in_ECX + 0xd0))();
    fVar3 = 1.0 - (float)in_ECX[0x1dc] / (float)in_ECX[0x1e0];
    if ((float)in_ECX[0x1c4] <= (float)in_ECX[0x1c5]) {
      fVar2 = (float)in_ECX[0x1c4];
    }
    else {
      fVar2 = (float)in_ECX[0x1c5];
    }
    fVar2 = (fVar2 - fVar3) / (1.0 - fVar3);
    fVar3 = *(float *)(*(int *)(iVar12 + 0x10) + 8);
    if (0.0 < fVar2) {
      fVar3 = fVar3 - fVar2 * (float)in_ECX[0x1dc];
    }
    in_ECX[0x1d8] = (int)((fVar3 - (float)in_ECX[0x1d8]) * 0.75 + (float)in_ECX[0x1d8]);
    fVar3 = 1.0 - (float)in_ECX[0x1de] / (float)in_ECX[0x1e2];
    if ((float)in_ECX[0x1c6] <= (float)in_ECX[0x1c7]) {
      fVar2 = (float)in_ECX[0x1c6];
    }
    else {
      fVar2 = (float)in_ECX[0x1c7];
    }
    fStack_194 = (fVar2 - fVar3) / (1.0 - fVar3);
    fVar3 = *(float *)(*(int *)(iVar12 + 0x10) + 0x48);
    if (0.0 < fStack_194) {
      fVar3 = fVar3 - fStack_194 * (float)in_ECX[0x1de];
    }
    in_ECX[0x1d9] = (int)((fVar3 - (float)in_ECX[0x1d9]) * 0.75 + (float)in_ECX[0x1d9]);
  }
  bVar7 = *(byte *)((int)in_ECX + 0x36) >> 3;
  if ((((bVar7 == 3) || (*(byte *)((int)in_ECX + 0x36) >> 3 == 0)) || (bVar7 == 1)) || (bVar7 == 2))
  {
    iVar4 = in_ECX[0x204];
    iVar14 = 0;
    fStack_198 = SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
                      (float)in_ECX[0x12] * (float)in_ECX[0x12] +
                      (float)in_ECX[0x11] * (float)in_ECX[0x11]);
    do {
      if (iVar14 == 0) {
        iVar12 = 0;
        if ((1.0 <= (float)in_ECX[0x1c8]) && ((float)in_ECX[0x1c9] < 1.0)) {
          iVar12 = 1;
        }
      }
      else {
        iVar12 = 3;
        if ((1.0 <= (float)in_ECX[0x1cb]) && ((float)in_ECX[0x1ca] < 1.0)) {
          iVar12 = 2;
        }
      }
      iVar13 = 0;
      if ((iVar14 == 0) && (iVar4 != 2)) {
        iVar13 = 4;
      }
      iVar8 = FUN_00535300();
      fVar15 = (float10)fsin((float10)(float)in_ECX[0x192]);
      fVar15 = fVar15 * (float10)*(float *)(iVar8 + 8) * (float10)0.8;
      pfVar11 = (float *)(in_ECX + iVar12 * 0xb + 0x198);
      pfVar5 = (float *)in_ECX[5];
      pcVar1 = (char *)((int)in_ECX + iVar14 + 0x74c);
      fStack_1a4 = (float)(fVar15 * (float10)*pfVar5 + (float10)*pfVar11);
      fStack_1a0 = (float)((float10)pfVar11[1] + fVar15 * (float10)pfVar5[1]);
      fStack_19c = (float)((float10)pfVar11[2] + fVar15 * (float10)pfVar5[2]);
      if (*pcVar1 != '\0') {
        iVar13 = iVar13 + 1;
      }
      if (*(char *)((int)in_ECX + iVar14 + 0x74e) != '\0') {
        iVar13 = iVar13 + 2;
      }
      fStack_194 = -1.0;
      if ((float)in_ECX[0x192] <= 0.0) {
        fStack_194 = 1.0;
      }
      thunk_FUN_00405876(in_ECX[iVar14 + 0x203],*(undefined1 *)((int)in_ECX + iVar14 + 0x65c),
                         in_ECX[iVar12 + 0x1c8],fStack_198,pfVar11,&fStack_1a4,fStack_194,iVar14,
                         in_ECX[iVar14 + 0x1d1],pcVar1,iVar13);
      iVar14 = iVar14 + 1;
      iVar12 = iStack_13c;
    } while (iVar14 < 2);
  }
  *(undefined1 *)(in_ECX + 0x172) = 0;
  thunk_FUN_004019fc();
  iVar4 = in_ECX[5];
  if (((((*(byte *)(in_ECX + 0x10a) & 0x10) != 0) &&
       ((*(uint *)(in_ECX[0xe1] + 0xcc) & 0x1000) == 0)) &&
      ((*(float *)(iVar4 + 0x10) * (float)in_ECX[0x11] +
       *(float *)(iVar4 + 0x14) * (float)in_ECX[0x12] +
       *(float *)(iVar4 + 0x18) * (float)in_ECX[0x13]) / _DAT_00c1c81c < 130.0)) &&
     ((*(byte *)((int)in_ECX + 0x42b) & 0x40) == 0)) {
    FUN_006de240();
  }
  FUN_006d2a80();
  if (((*(short *)((int)in_ECX + 0x22) == 0x20b) && (*(char *)((int)in_ECX + 0x42d) < '\0')) &&
     (((*(byte *)(in_ECX + 0x10a) & 0x10) != 0 && ((in_ECX[0x10] & 0x20000000U) == 0)))) {
    fStack_148 = 0.28;
    fStack_144 = 0.6;
    uStack_140 = 0x3e99999a;
    uStack_104 = 0xbe8f5c29;
    uStack_100 = 0x3f19999a;
    uStack_fc = 0x3e99999a;
    bVar7 = (byte)(DAT_00b7cb84 & 0x1ff);
    if ((DAT_00b7cb84 & 0x1ff) < 0x100) {
      FUN_00821b40(0,0,0xff,&uStack_104,0x3ecccccd,0x42200000,0,0,0,0,0,0,0,0x3fc00000,0,0x41f00000,
                   0);
      FUN_006fc580((int)in_ECX + 0x15);
      bVar6 = -bVar7;
      bStack_1a5 = bVar7;
    }
    else {
      bStack_1a5 = -bVar7;
      FUN_00821b40(0xff,&fStack_148,0x3ecccccd,0x42200000,0,0,0,0,0,0,0,0x3fc00000,0,0x41f00000,0,1)
      ;
      FUN_006fc580((int)in_ECX + 0x16);
      bVar6 = bVar7;
    }
    iVar12 = in_ECX[5];
    fStack_1a4 = 0.0;
    fStack_1a0 = 0.0;
    fStack_194 = *(float *)(iVar12 + 0x24) * 0.5;
    fStack_19c = 0.0;
    pfVar11 = (float *)(iVar12 + 0x30);
    fStack_120 = *(float *)(iVar12 + 0x20) * 0.5;
    if (iVar12 == 0) {
      pfVar11 = (float *)(in_ECX + 1);
    }
    fStack_198 = (float)(uint)bStack_1a5;
    fStack_124 = *(float *)(iVar12 + 0x18) + pfVar11[2] + *(float *)(iVar12 + 0x28) * 0.5;
    fStack_128 = *(float *)(iVar12 + 0x14) + pfVar11[1] + fStack_194;
    fStack_12c = *pfVar11 + *(float *)(iVar12 + 0x10) + fStack_120;
    FUN_007000e0(0,fStack_12c,fStack_128,fStack_124,0,0,0,0x41200000,
                 (float)(int)fStack_198 * 0.0009765625,0,(float)(byte)(bVar6 - 1) * 0.0009765625,0,1
                 ,0);
    iVar12 = iStack_13c;
  }
  FUN_006e1a60(in_ECX + 0x173,4);
  FUN_0070bda0();
  uStack_150 = 0;
  uStack_14c = 0;
  fVar15 = (float10)fsin((float10)(float)in_ECX[0x125]);
  iVar4 = (&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)];
  uStack_4 = 0;
  uStack_140 = 0;
  fVar16 = (float10)fcos((float10)(float)in_ECX[0x125]);
  fStack_148 = (float)-fVar15;
  fStack_144 = (float)fVar16;
  FUN_0059c790(auStack_f8,in_ECX[5],&fStack_148);
  iVar14 = in_ECX[5];
  uStack_110 = *(undefined4 *)(iVar14 + 0x10);
  uStack_10c = *(undefined4 *)(iVar14 + 0x14);
  uStack_108 = *(undefined4 *)(iVar14 + 0x18);
  if ((0.0 < (float)in_ECX[0x1cc]) || (0.0 < (float)in_ECX[0x1cd])) {
    iVar14 = *(int *)(iVar12 + 0x10);
    fStack_1a4 = 0.0;
    fStack_1a0 = (*(float *)(iVar14 + 0x24) + *(float *)(iVar14 + 4)) * 0.5;
    if ((float)in_ECX[0x1c9] <= (float)in_ECX[0x1c8]) {
      fVar3 = (float)in_ECX[0x1c9];
    }
    else {
      fVar3 = (float)in_ECX[0x1c8];
    }
    fStack_19c = (*(float *)(iVar14 + 8) - fVar3 * (float)in_ECX[0x1dc]) -
                 *(float *)(iVar4 + 0x40) * 0.5;
    puVar9 = (undefined4 *)FUN_00542ce0(&fStack_148,0,fStack_1a0,fStack_19c);
    uStack_138 = *puVar9;
    uStack_134 = puVar9[1];
    uStack_130 = puVar9[2];
    fVar15 = (float10)FUN_006d1230(0,auStack_f8,&uStack_138,*(float *)(iVar4 + 0x40) * 0.5);
    in_ECX[0x1d6] = (int)(float)fVar15;
    in_ECX[0x1d4] = (int)(float)(fVar15 * (float10)DAT_00b7cb5c + (float10)(float)in_ECX[0x1d4]);
  }
  if ((0.0 < (float)in_ECX[0x1ce]) || (0.0 < (float)in_ECX[0x1cf])) {
    iVar14 = *(int *)(iVar12 + 0x10);
    fStack_1a4 = 0.0;
    fStack_1a0 = (*(float *)(iVar14 + 100) + *(float *)(iVar14 + 0x44)) * 0.5;
    if ((float)in_ECX[0x1cb] <= (float)in_ECX[0x1ca]) {
      fVar3 = (float)in_ECX[0x1cb];
    }
    else {
      fVar3 = (float)in_ECX[0x1ca];
    }
    fStack_19c = (*(float *)(iVar14 + 0x48) - fVar3 * (float)in_ECX[0x1de]) -
                 *(float *)(iVar4 + 0x40) * 0.5;
    puVar9 = (undefined4 *)FUN_00542ce0(&fStack_148,0,fStack_1a0,fStack_19c);
    uStack_138 = *puVar9;
    uStack_134 = puVar9[1];
    uStack_130 = puVar9[2];
    fVar15 = (float10)FUN_006d1230(in_ECX[0x204],&uStack_110,&uStack_138,
                                   *(float *)(iVar4 + 0x44) * 0.5);
    in_ECX[0x1d7] = (int)(float)fVar15;
    in_ECX[0x1d5] = (int)(float)(fVar15 * (float10)DAT_00b7cb5c + (float10)(float)in_ECX[0x1d5]);
  }
  if (in_ECX[0x16a] != 0) {
    FUN_0059bd10(in_ECX[0x16a] + 0x10,0);
    fStack_1a4 = fStack_160;
    fStack_1a0 = fStack_15c;
    fStack_19c = fStack_158;
    uStack_98 = 0;
    puStack_9c = auStack_4c;
    uStack_4._0_1_ = 1;
    FUN_0059ae70();
    FUN_0059bbb0();
    fStack_198 = *(float *)(iVar4 + 0x58);
    fVar15 = (float10)fsin((float10)*(float *)(iVar4 + 0x58) * (float10)0.017453292);
    fStack_120 = 0.0;
    fVar16 = (float10)fcos((float10)fStack_198 * (float10)0.017453292);
    fStack_11c = (float)fVar15;
    fStack_118 = (float)-fVar16;
    FUN_0059c910();
    FUN_0059c600(&fStack_120,-(float)in_ECX[0x191]);
    FUN_0059c080(puStack_9c);
    FUN_0059bb60();
    FUN_0059ae70();
    uVar10 = FUN_0059be30(auStack_94,auStack_190,auStack_dc);
    uStack_4._0_1_ = 2;
    FUN_0059bbc0(uVar10);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_0059acd0();
    fStack_160 = fStack_160 + fStack_1a4;
    fStack_15c = fStack_15c + fStack_1a0;
    fStack_158 = fStack_158 + fStack_19c;
    FUN_0059bbb0();
    if (in_ECX[0x16f] != 0) {
      FUN_0059bd10(in_ECX[0x16f] + 0x10,0);
      bVar7 = *(byte *)((int)in_ECX + 0x36) >> 3;
      fStack_1a4 = fStack_160;
      fStack_1a0 = fStack_15c;
      fStack_19c = fStack_158;
      if ((bVar7 == 4) || (bVar7 == 5)) {
        FUN_0059ae70();
        thunk_FUN_0156ff00(auStack_dc);
        fStack_160 = fStack_160 + fStack_1a4;
        fStack_15c = fStack_15c + fStack_1a0;
        fStack_158 = fStack_158 + fStack_19c;
      }
      else {
        FUN_0059af40(fStack_160,fStack_15c,fStack_158);
      }
      FUN_0059bbb0();
    }
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_0059acd0();
  }
  iVar4 = in_ECX[0x16b];
  if (iVar4 != 0) {
    fStack_198 = ((float)in_ECX[0x1d9] - (float)in_ECX[0x1db]) / (float)in_ECX[0x1e6];
    fVar15 = (float10)FUN_00821e70();
    fStack_198 = (float)(fVar15 * (float10)-1.0);
    FUN_0059bd10(iVar4 + 0x10,0);
    fStack_1a4 = fStack_160;
    fStack_1a0 = fStack_15c;
    fStack_19c = fStack_158;
    FUN_0059b120(fStack_198,0,0);
    fStack_160 = fStack_160 + fStack_1a4;
    fStack_15c = fStack_15c + fStack_1a0;
    fStack_158 = fStack_158 + fStack_19c;
    FUN_0059bbb0();
  }
  FUN_0059bd10(in_ECX[0x16c] + 0x10,0);
  fStack_19c = (float)in_ECX[0x1d8] - (float)in_ECX[0x1e8];
  fStack_1a4 = fStack_160;
  fStack_1a0 = ((*(float *)(*(int *)(iVar12 + 0x10) + 0x24) +
                *(float *)(*(int *)(iVar12 + 0x10) + 4)) * 0.5 - (float)in_ECX[0x1e7]) -
               ((float)in_ECX[0x1d8] - (float)in_ECX[0x1da]) * (float)in_ECX[0x1e9];
  if ((char)in_ECX[0x197] == '\x01') {
    fVar15 = (float10)fsin((float10)(float)in_ECX[0x1d4]);
    FUN_0059b120(in_ECX[0x1d4],0,(float)(fVar15 * (float10)0.05));
  }
  else {
    FUN_0059b060(in_ECX[0x1d4]);
  }
  fStack_160 = fStack_160 + fStack_1a4;
  fStack_15c = fStack_15c + fStack_1a0;
  fStack_158 = fStack_158 + fStack_19c;
  FUN_0059bbb0();
  FUN_0059bd10(in_ECX[0x16e] + 0x10,0);
  fStack_158 = fStack_19c;
  fStack_160 = fStack_1a4;
  fStack_15c = fStack_1a0;
  FUN_0059bbb0();
  FUN_0059bd10(in_ECX[0x16d] + 0x10,0);
  fStack_1a4 = fStack_160;
  fStack_1a0 = fStack_15c;
  fStack_19c = fStack_158;
  if (*(char *)((int)in_ECX + 0x65d) == '\x01') {
    fVar15 = (float10)fsin((float10)(float)in_ECX[0x1d5]);
    FUN_0059b120(in_ECX[0x1d5],0,(float)(fVar15 * (float10)0.07));
  }
  else {
    FUN_0059b060(in_ECX[0x1d5]);
  }
  fStack_160 = fStack_160 + fStack_1a4;
  fStack_15c = fStack_15c + fStack_1a0;
  fStack_158 = fStack_158 + fStack_19c;
  FUN_0059bbb0();
  if (in_ECX[0x169] != 0) {
    FUN_0059bd10(in_ECX[0x169] + 0x10,0);
    fVar15 = (float10)fcos((float10)(float)in_ECX[0x192]);
    fStack_1a4 = fStack_160;
    fStack_1a0 = fStack_15c;
    fStack_19c = (float)(((float10)1.0 - fVar15) * (float10)*(float *)(iStack_114 + 8) *
                        (float10)0.9);
    FUN_0059b060(ABS((float)in_ECX[0x192]) * -0.05);
    FUN_0059b2c0(in_ECX[0x192]);
    fStack_160 = fStack_160 + fStack_1a4;
    fStack_15c = fStack_15c + fStack_1a0;
    fStack_158 = fStack_158 + fStack_19c;
    FUN_0059bbb0();
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

