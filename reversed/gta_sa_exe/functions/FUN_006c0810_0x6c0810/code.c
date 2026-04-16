/*
 * Decompiled function
 * Entry address: 0x6c0810
 * Signature: undefined FUN_006c0810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d6480 @ 0x6d6480 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: thunk_FUN_00405876 @ 0x6de880 | (global)
 * CALLEE: thunk_FUN_004019fc @ 0x6b7150 | (global)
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
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_006c0810(void)

{
  float *pfVar1;
  char *pcVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *in_ECX;
  int iVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  undefined1 auStack_16c [48];
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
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
  puStack_8 = &LAB_00848401;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006d6480();
  iStack_108 = FUN_00535300();
  fVar12 = *(float *)(iStack_108 + 0x2c);
  fStack_170 = fVar12;
  if ((*(byte *)((int)in_ECX + 0x42b) & 1) != 0) {
    (**(code **)(*in_ECX + 0xd0))();
    fVar4 = 1.0 - (float)in_ECX[0x1dc] / (float)in_ECX[0x1e0];
    if ((float)in_ECX[0x1c4] <= (float)in_ECX[0x1c5]) {
      fVar3 = (float)in_ECX[0x1c4];
    }
    else {
      fVar3 = (float)in_ECX[0x1c5];
    }
    fVar3 = (fVar3 - fVar4) / (1.0 - fVar4);
    fVar4 = *(float *)(*(int *)((int)fVar12 + 0x10) + 8);
    if (0.0 < fVar3) {
      fVar4 = fVar4 - fVar3 * (float)in_ECX[0x1dc];
    }
    in_ECX[0x1d8] = (int)((fVar4 - (float)in_ECX[0x1d8]) * 0.75 + (float)in_ECX[0x1d8]);
    fVar4 = 1.0 - (float)in_ECX[0x1de] / (float)in_ECX[0x1e2];
    if ((float)in_ECX[0x1c6] <= (float)in_ECX[0x1c7]) {
      fVar3 = (float)in_ECX[0x1c6];
    }
    else {
      fVar3 = (float)in_ECX[0x1c7];
    }
    fStack_174 = (fVar3 - fVar4) / (1.0 - fVar4);
    fVar4 = *(float *)(*(int *)((int)fVar12 + 0x10) + 0x48);
    if (0.0 < fStack_174) {
      fVar4 = fVar4 - fStack_174 * (float)in_ECX[0x1de];
    }
    in_ECX[0x1d9] = (int)((fVar4 - (float)in_ECX[0x1d9]) * 0.75 + (float)in_ECX[0x1d9]);
  }
  bVar6 = *(byte *)((int)in_ECX + 0x36) >> 3;
  if ((((bVar6 == 3) || (*(byte *)((int)in_ECX + 0x36) >> 3 == 0)) || (bVar6 == 1)) || (bVar6 == 2))
  {
    iVar13 = 0;
    fStack_124 = SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
                      (float)in_ECX[0x12] * (float)in_ECX[0x12] +
                      (float)in_ECX[0x11] * (float)in_ECX[0x11]);
    do {
      if (iVar13 == 0) {
        iVar11 = 0;
        if ((1.0 <= (float)in_ECX[0x1c8]) && ((float)in_ECX[0x1c9] < 1.0)) {
          iVar11 = 1;
        }
      }
      else {
        iVar11 = 3;
        if ((1.0 <= (float)in_ECX[0x1cb]) && ((float)in_ECX[0x1ca] < 1.0)) {
          iVar11 = 2;
        }
      }
      iVar10 = 0;
      if ((iVar13 == 0) || (in_ECX[0x204] == 3)) {
        iVar10 = 4;
      }
      iVar7 = FUN_00535300();
      fVar14 = (float10)fsin((float10)(float)in_ECX[0x192]);
      fVar14 = fVar14 * (float10)*(float *)(iVar7 + 8) * (float10)0.8;
      pfVar1 = (float *)(in_ECX + iVar11 * 0xb + 0x198);
      pfVar5 = (float *)in_ECX[5];
      pcVar2 = (char *)((int)in_ECX + iVar13 + 0x74c);
      fStack_180 = (float)(fVar14 * (float10)*pfVar5 + (float10)*pfVar1);
      fStack_17c = (float)((float10)pfVar1[1] + fVar14 * (float10)pfVar5[1]);
      fStack_178 = (float)((float10)pfVar1[2] + fVar14 * (float10)pfVar5[2]);
      if (*pcVar2 != '\0') {
        iVar10 = iVar10 + 1;
      }
      if (*(char *)((int)in_ECX + iVar13 + 0x74e) != '\0') {
        iVar10 = iVar10 + 2;
      }
      fStack_174 = -1.0;
      if ((float)in_ECX[0x192] <= 0.0) {
        fStack_174 = 1.0;
      }
      thunk_FUN_00405876(in_ECX[iVar13 + 0x203],*(undefined1 *)((int)in_ECX + iVar13 + 0x65c),
                         in_ECX[iVar11 + 0x1c8],fStack_124,pfVar1,&fStack_180,fStack_174,iVar13,
                         in_ECX[iVar13 + 0x1d1],pcVar2,iVar10);
      iVar13 = iVar13 + 1;
      fVar12 = fStack_170;
    } while (iVar13 < 2);
  }
  *(undefined1 *)(in_ECX + 0x172) = 0;
  thunk_FUN_004019fc();
  FUN_0070bda0();
  uStack_12c = 0;
  uStack_128 = 0;
  fVar14 = (float10)fsin((float10)(float)in_ECX[0x125]);
  iVar13 = (&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)];
  uStack_4 = 0;
  fStack_118 = 0.0;
  fVar15 = (float10)fcos((float10)(float)in_ECX[0x125]);
  fStack_120 = (float)-fVar14;
  fStack_11c = (float)fVar15;
  FUN_0059c790(auStack_f8,in_ECX[5],&fStack_120);
  iVar11 = in_ECX[5];
  uStack_104 = *(undefined4 *)(iVar11 + 0x10);
  uStack_100 = *(undefined4 *)(iVar11 + 0x14);
  uStack_fc = *(undefined4 *)(iVar11 + 0x18);
  if ((0.0 < (float)in_ECX[0x1cc]) || (0.0 < (float)in_ECX[0x1cd])) {
    iVar11 = *(int *)((int)fVar12 + 0x10);
    fStack_180 = 0.0;
    fStack_17c = (*(float *)(iVar11 + 0x24) + *(float *)(iVar11 + 4)) * 0.5;
    if ((float)in_ECX[0x1c9] <= (float)in_ECX[0x1c8]) {
      fVar4 = (float)in_ECX[0x1c9];
    }
    else {
      fVar4 = (float)in_ECX[0x1c8];
    }
    fStack_178 = (*(float *)(iVar11 + 8) - fVar4 * (float)in_ECX[0x1dc]) -
                 *(float *)(iVar13 + 0x40) * 0.5;
    puVar8 = (undefined4 *)FUN_00542ce0(&fStack_120,0,fStack_17c,fStack_178);
    uStack_114 = *puVar8;
    uStack_110 = puVar8[1];
    uStack_10c = puVar8[2];
    fVar14 = (float10)FUN_006d1230(0,auStack_f8,&uStack_114,*(float *)(iVar13 + 0x40) * 0.5);
    in_ECX[0x1d6] = (int)(float)fVar14;
    in_ECX[0x1d4] = (int)(float)(fVar14 * (float10)DAT_00b7cb5c + (float10)(float)in_ECX[0x1d4]);
  }
  if ((0.0 < (float)in_ECX[0x1ce]) || (0.0 < (float)in_ECX[0x1cf])) {
    iVar11 = *(int *)((int)fVar12 + 0x10);
    fStack_180 = 0.0;
    fStack_17c = (*(float *)(iVar11 + 100) + *(float *)(iVar11 + 0x44)) * 0.5;
    if ((float)in_ECX[0x1cb] <= (float)in_ECX[0x1ca]) {
      fVar4 = (float)in_ECX[0x1cb];
    }
    else {
      fVar4 = (float)in_ECX[0x1ca];
    }
    fStack_178 = (*(float *)(iVar11 + 0x48) - fVar4 * (float)in_ECX[0x1de]) -
                 *(float *)(iVar13 + 0x40) * 0.5;
    puVar8 = (undefined4 *)FUN_00542ce0(&fStack_120,0,fStack_17c,fStack_178);
    uStack_114 = *puVar8;
    uStack_110 = puVar8[1];
    uStack_10c = puVar8[2];
    fVar14 = (float10)FUN_006d1230(in_ECX[0x204],&uStack_104,&uStack_114,
                                   *(float *)(iVar13 + 0x44) * 0.5);
    in_ECX[0x1d7] = (int)(float)fVar14;
    in_ECX[0x1d5] = (int)(float)(fVar14 * (float10)DAT_00b7cb5c + (float10)(float)in_ECX[0x1d5]);
  }
  if (in_ECX[0x16a] != 0) {
    FUN_0059bd10(in_ECX[0x16a] + 0x10,0);
    fStack_180 = fStack_13c;
    fStack_17c = fStack_138;
    fStack_178 = fStack_134;
    uStack_98 = 0;
    puStack_9c = auStack_4c;
    uStack_4._0_1_ = 1;
    FUN_0059ae70();
    FUN_0059bbb0();
    fStack_170 = *(float *)(iVar13 + 0x58);
    fVar14 = (float10)fsin((float10)*(float *)(iVar13 + 0x58) * (float10)0.017453292);
    fStack_120 = 0.0;
    fVar15 = (float10)fcos((float10)fStack_170 * (float10)0.017453292);
    fStack_11c = (float)fVar14;
    fStack_118 = (float)-fVar15;
    FUN_0059c910();
    FUN_0059c600(&fStack_120,-(float)in_ECX[0x191]);
    FUN_0059c080(puStack_9c);
    FUN_0059bb60();
    FUN_0059ae70();
    uVar9 = FUN_0059be30(auStack_94,auStack_16c,auStack_dc);
    uStack_4._0_1_ = 2;
    FUN_0059bbc0(uVar9);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_0059acd0();
    fStack_13c = fStack_13c + fStack_180;
    fStack_138 = fStack_138 + fStack_17c;
    fStack_134 = fStack_134 + fStack_178;
    FUN_0059bbb0();
    if (in_ECX[0x16e] != 0) {
      FUN_0059bd10(in_ECX[0x16e] + 0x10,0);
      bVar6 = *(byte *)((int)in_ECX + 0x36) >> 3;
      fStack_180 = fStack_13c;
      fStack_17c = fStack_138;
      fStack_178 = fStack_134;
      if ((bVar6 == 4) || (bVar6 == 5)) {
        FUN_0059ae70();
        thunk_FUN_0156ff00(auStack_dc);
        fStack_13c = fStack_13c + fStack_180;
        fStack_138 = fStack_138 + fStack_17c;
        fStack_134 = fStack_134 + fStack_178;
      }
      else {
        FUN_0059af40(fStack_13c,fStack_138,fStack_134);
      }
      FUN_0059bbb0();
    }
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_0059acd0();
  }
  iVar13 = in_ECX[0x16b];
  if (iVar13 != 0) {
    fStack_170 = ((float)in_ECX[0x1d9] - (float)in_ECX[0x1db]) / (float)in_ECX[0x1e6];
    fVar14 = (float10)FUN_00821e70();
    fStack_170 = (float)(fVar14 * (float10)-1.0);
    FUN_0059bd10(iVar13 + 0x10,0);
    fStack_180 = fStack_13c;
    fStack_17c = fStack_138;
    fStack_178 = fStack_134;
    FUN_0059b120(fStack_170,0,0);
    fStack_13c = fStack_13c + fStack_180;
    fStack_138 = fStack_138 + fStack_17c;
    fStack_134 = fStack_134 + fStack_178;
    FUN_0059bbb0();
  }
  FUN_0059bd10(in_ECX[0x16c] + 0x10,0);
  fStack_17c = fStack_138;
  fStack_180 = fStack_13c;
  fStack_178 = fStack_134;
  if (DAT_00c1c83c != '\0') {
    fStack_178 = (float)in_ECX[0x1d8] - (float)in_ECX[0x1e8];
    fStack_17c = ((*(float *)(*(int *)((int)fVar12 + 0x10) + 0x24) +
                  *(float *)(*(int *)((int)fVar12 + 0x10) + 4)) * 0.5 - (float)in_ECX[0x1e7]) -
                 ((float)in_ECX[0x1d8] - (float)in_ECX[0x1da]) * (float)in_ECX[0x1e9];
  }
  if ((char)in_ECX[0x197] == '\x01') {
    fVar14 = (float10)fsin((float10)(float)in_ECX[0x1d4]);
    FUN_0059b120(in_ECX[0x1d4],0,(float)(fVar14 * (float10)0.02));
  }
  else {
    FUN_0059b060(in_ECX[0x1d4]);
  }
  fStack_13c = fStack_13c + fStack_180;
  fStack_138 = fStack_138 + fStack_17c;
  fStack_134 = fStack_134 + fStack_178;
  FUN_0059bbb0();
  FUN_0059bd10(in_ECX[0x16d] + 0x10,0);
  fStack_17c = fStack_138;
  fStack_180 = fStack_13c;
  fStack_178 = fStack_134;
  if ((DAT_00c1c83c != '\0') && (in_ECX[0x16b] == 0)) {
    fStack_178 = (float)in_ECX[0x1d9];
  }
  if (*(char *)((int)in_ECX + 0x65d) == '\x01') {
    fVar14 = (float10)fsin((float10)(float)in_ECX[0x1d5]);
    FUN_0059b120(in_ECX[0x1d5],0,(float)(fVar14 * (float10)0.04));
  }
  else {
    FUN_0059b060(in_ECX[0x1d5]);
  }
  fStack_13c = fStack_13c + fStack_180;
  fStack_138 = fStack_138 + fStack_17c;
  fStack_134 = fStack_134 + fStack_178;
  FUN_0059bbb0();
  if (in_ECX[0x169] != 0) {
    fStack_174 = 0.0;
    fStack_124 = 0.0;
    if (DAT_00c1c83c == '\0') {
      fStack_174 = (float)(((float10)(float)in_ECX[0x1d9] - (float10)(float)in_ECX[0x1db]) *
                           (float10)(float)in_ECX[0x20c] +
                          ((float10)1.0 - (float10)(float)in_ECX[0x20c]) *
                          ((float10)(float)in_ECX[0x1d8] - (float10)(float)in_ECX[0x1da]));
      fVar14 = (float10)fpatan(((float10)(float)in_ECX[0x1d8] - (float10)(float)in_ECX[0x1da]) -
                               ((float10)(float)in_ECX[0x1d9] - (float10)(float)in_ECX[0x1db]),
                               (float10)(float)in_ECX[0x20b]);
      fStack_124 = (float)fVar14;
    }
    FUN_0059bd10(in_ECX[0x169] + 0x10,0);
    fVar14 = (float10)fcos((float10)(float)in_ECX[0x192]);
    fStack_180 = fStack_13c;
    fStack_17c = fStack_138;
    fStack_178 = (float)(((float10)1.0 - fVar14) * (float10)*(float *)(iStack_108 + 8) *
                         (float10)0.9 + (float10)fStack_174);
    FUN_0059b060(ABS((float)in_ECX[0x192]) * -0.05 + fStack_124);
    FUN_0059b2c0((float)in_ECX[0x207] + (float)in_ECX[0x192]);
    fStack_13c = fStack_13c + fStack_180;
    fStack_138 = fStack_138 + fStack_17c;
    fStack_134 = fStack_134 + fStack_178;
    FUN_0059bbb0();
  }
  if (in_ECX[0x16f] != 0) {
    FUN_0059bd10(in_ECX[0x16f] + 0x10,0);
    fStack_180 = fStack_13c;
    fStack_17c = fStack_138;
    fStack_178 = fStack_134;
    FUN_0059b120(in_ECX[0x208],0,0);
    fStack_13c = fStack_13c + fStack_180;
    fStack_138 = fStack_138 + fStack_17c;
    fStack_134 = fStack_134 + fStack_178;
    FUN_0059bbb0();
  }
  if (in_ECX[0x170] != 0) {
    FUN_0059bd10(in_ECX[0x170] + 0x10,0);
    fStack_180 = fStack_13c;
    fStack_17c = fStack_138;
    fStack_178 = fStack_134;
    FUN_0059b120(in_ECX[0x209],0,0);
    fStack_13c = fStack_13c + fStack_180;
    fStack_138 = fStack_138 + fStack_17c;
    fStack_134 = fStack_134 + fStack_178;
    FUN_0059bbb0();
  }
  if (in_ECX[0x171] != 0) {
    FUN_0059bd10(in_ECX[0x171] + 0x10,0);
    fStack_180 = fStack_13c;
    fStack_178 = fStack_134;
    fStack_17c = fStack_138;
    FUN_0059b120(in_ECX[0x20a],0,0);
    fStack_13c = fStack_13c + fStack_180;
    fStack_138 = fStack_138 + fStack_17c;
    fStack_134 = fStack_134 + fStack_178;
    FUN_0059bbb0();
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

