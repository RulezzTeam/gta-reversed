/*
 * Decompiled function
 * Entry address: 0x71e5d0
 * Signature: undefined FUN_0071e5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071da00 @ 0x71da00 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059b060 @ 0x59b060 | (global)
 * CALLEE: FUN_0059b0a0 @ 0x59b0a0 | (global)
 * CALLEE: FUN_0059b0e0 @ 0x59b0e0 | (global)
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0071e130 @ 0x71e130 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float[2] | float[2
 * TYPE: undefined4 | undefined4
 * TYPE: char[8] | char[8
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0071e5d0(int param_1)

{
  float *pfVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  short *in_ECX;
  int iVar9;
  int iVar10;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  char acStack_220 [8];
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  int iStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float afStack_1e4 [2];
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [64];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  undefined1 auStack_12c [64];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [64];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [64];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848c6f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  iStack_1f0 = (int)*in_ECX;
  fStack_248 = (float)(int)in_ECX[2] * 0.25;
  fStack_24c = (float)(int)in_ECX[1] * 0.25;
  fStack_250 = (float)iStack_1f0 * 0.25;
  fStack_20c = fStack_250;
  fStack_208 = fStack_24c;
  fStack_204 = fStack_248;
  cVar3 = FUN_0071da00(&fStack_20c,&DAT_00c79940,&iStack_1f0,auStack_1c0);
  if (((cVar3 == '\0') || (_DAT_00c79948 < -150.0)) || (300.0 < _DAT_00c79948)) {
    ExceptionList = pvStack_c;
    return 0;
  }
  fStack_23c = (float)(int)in_ECX[3];
  uVar6 = FUN_00821b40();
  iVar9 = 0;
  *(undefined2 *)(param_1 + 0x78) = uVar6;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_17c = 0;
  uStack_178 = 0;
  fStack_23c = (float)(uint)*(byte *)(in_ECX + 7);
  iStack_4._0_1_ = 3;
  iStack_4._1_3_ = 0;
  FUN_0059b060((float)(int)fStack_23c * 0.024543693);
  fStack_23c = (float)(uint)*(byte *)((int)in_ECX + 0xd);
  FUN_0059b0a0((float)(int)fStack_23c * 0.024543693);
  fStack_23c = (float)(uint)*(byte *)(in_ECX + 6);
  FUN_0059b0e0((float)(int)fStack_23c * 0.024543693);
  uVar7 = FUN_0059be30(auStack_54,auStack_9c,auStack_e4);
  iStack_4._0_1_ = 4;
  uVar7 = FUN_0059be30(&fStack_174,uVar7,auStack_12c);
  iStack_4._0_1_ = 5;
  FUN_0059bbc0(uVar7);
  iStack_4._0_1_ = 4;
  FUN_0059acd0();
  iStack_4 = CONCAT31(iStack_4._1_3_,3);
  FUN_0059acd0();
  _DAT_00c73ca4 = 999999.9;
  _DAT_00c73cac = 999999.9;
  _DAT_00c73ca0 = -999999.9;
  _DAT_00c73ca8 = -999999.9;
  fStack_23c = (float)(int)in_ECX[3];
  if (((fStack_23c * 0.25 != 0.0) &&
      (fStack_1ec = (float)(int)in_ECX[4], (float)(int)fStack_1ec * 0.25 != 0.0)) &&
     (fStack_1ec = (float)(int)in_ECX[5], (float)(int)fStack_1ec * 0.25 != 0.0)) {
    fStack_24c = fStack_23c * 0.125;
    fStack_250 = 0.0;
    fStack_248 = 0.0;
    pfVar8 = (float *)FUN_0059c890(&fStack_238,auStack_1bc,&fStack_250);
    fStack_200 = *pfVar8;
    fStack_1fc = pfVar8[1];
    fStack_23c = (float)(int)in_ECX[4];
    fStack_1f8 = pfVar8[2];
    fStack_250 = (float)(int)fStack_23c * 0.125;
    fStack_24c = 0.0;
    fStack_248 = 0.0;
    pfVar8 = (float *)FUN_0059c890(&fStack_238,auStack_1bc,&fStack_250);
    fStack_22c = *pfVar8;
    fStack_228 = pfVar8[1];
    fStack_224 = pfVar8[2];
    fStack_23c = (float)(int)in_ECX[5];
    fStack_248 = (float)(int)fStack_23c * 0.125;
    fStack_250 = 0.0;
    fStack_24c = 0.0;
    pfVar8 = (float *)FUN_0059c890(&fStack_238,auStack_1bc,&fStack_250);
    fStack_218 = *pfVar8;
    fStack_1d0 = -fStack_1f8;
    fStack_214 = pfVar8[1];
    fStack_210 = pfVar8[2];
    fStack_1d4 = -fStack_1fc;
    fStack_1d8 = -fStack_200;
    fStack_174 = fStack_200;
    fStack_170 = fStack_1fc;
    fStack_16c = fStack_1f8;
    fStack_1c4 = -fStack_224;
    fStack_1c8 = -fStack_228;
    fStack_15c = fStack_22c;
    fStack_1cc = -fStack_22c;
    fStack_158 = fStack_228;
    fStack_154 = fStack_224;
    fStack_144 = *pfVar8;
    fStack_230 = -fStack_210;
    fStack_140 = pfVar8[1];
    fStack_234 = -fStack_214;
    fStack_13c = pfVar8[2];
    fStack_238 = -fStack_218;
    pfVar8 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    fStack_1e8 = fStack_200 + fStack_20c;
    fStack_23c = fStack_208 + fStack_1fc;
    fStack_1ec = fStack_204 + fStack_1f8;
    acStack_220[0] =
         (fStack_1ec - pfVar8[2]) * fStack_1f8 +
         (fStack_23c - pfVar8[1]) * fStack_1fc + (fStack_1e8 - *pfVar8) * fStack_200 < 0.0;
    pfVar8 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    acStack_220[1] =
         ((fStack_208 + fStack_1d4) - pfVar8[1]) * fStack_1d4 +
         ((fStack_204 + fStack_1d0) - pfVar8[2]) * fStack_1d0 +
         ((fStack_1d8 + fStack_20c) - *pfVar8) * fStack_1d8 < 0.0;
    pfVar8 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    acStack_220[2] =
         ((fStack_204 + fStack_224) - pfVar8[2]) * fStack_224 +
         ((fStack_208 + fStack_228) - pfVar8[1]) * fStack_228 +
         ((fStack_22c + fStack_20c) - *pfVar8) * fStack_22c < 0.0;
    pfVar8 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    acStack_220[3] =
         ((fStack_208 + fStack_1c8) - pfVar8[1]) * fStack_1c8 +
         ((fStack_204 + fStack_1c4) - pfVar8[2]) * fStack_1c4 +
         ((fStack_1cc + fStack_20c) - *pfVar8) * fStack_1cc < 0.0;
    pfVar8 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    fStack_1dc = fStack_204 + fStack_13c;
    acStack_220[4] =
         ((fStack_20c + fStack_144) - *pfVar8) * fStack_144 +
         ((fStack_208 + fStack_140) - pfVar8[1]) * fStack_140 +
         fStack_13c * (fStack_1dc - pfVar8[2]) < 0.0;
    if (DAT_00b6f03c == 0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar8 = (float *)(DAT_00b6f03c + 0x30);
    }
    afStack_1e4[0] = fStack_238 + fStack_20c;
    acStack_220[5] =
         (afStack_1e4[0] - *pfVar8) * fStack_238 +
         fStack_234 * ((fStack_208 + fStack_234) - pfVar8[1]) +
         fStack_230 * ((fStack_204 + fStack_230) - pfVar8[2]) < 0.0;
    DAT_00c798e8 = fStack_210 + fStack_224 + fStack_1ec;
    DAT_00c798e4 = fStack_214 + fStack_228 + fStack_23c;
    DAT_00c798e0 = fStack_1e8 + fStack_22c + fStack_218;
    fStack_244 = fStack_204 - fStack_1f8;
    fStack_240 = fStack_208 - fStack_1fc;
    fStack_1f4 = fStack_20c - fStack_200;
    DAT_00c798f4 = fStack_210 + fStack_224 + fStack_244;
    DAT_00c798f0 = fStack_214 + fStack_228 + fStack_240;
    DAT_00c798ec = fStack_1f4 + fStack_22c + fStack_218;
    _DAT_00c79900 = fStack_210 + (fStack_1ec - fStack_224);
    _DAT_00c798fc = fStack_214 + (fStack_23c - fStack_228);
    _DAT_00c798f8 = (fStack_1e8 - fStack_22c) + fStack_218;
    _DAT_00c7990c = fStack_210 + (fStack_244 - fStack_224);
    _DAT_00c79908 = fStack_214 + (fStack_240 - fStack_228);
    _DAT_00c79904 = (fStack_1f4 - fStack_22c) + fStack_218;
    _DAT_00c79918 = (fStack_224 + fStack_1ec) - fStack_210;
    _DAT_00c79914 = (fStack_228 + fStack_23c) - fStack_214;
    _DAT_00c79910 = (fStack_1e8 + fStack_22c) - fStack_218;
    iVar9 = 0;
    iVar10 = 0;
    _DAT_00c79924 = (fStack_224 + fStack_244) - fStack_210;
    _DAT_00c79920 = (fStack_228 + fStack_240) - fStack_214;
    _DAT_00c7991c = (fStack_1f4 + fStack_22c) - fStack_218;
    _DAT_00c79930 = (fStack_1ec - fStack_224) - fStack_210;
    _DAT_00c7992c = (fStack_23c - fStack_228) - fStack_214;
    _DAT_00c79928 = (fStack_1e8 - fStack_22c) - fStack_218;
    fStack_244 = fStack_244 - fStack_224;
    fStack_240 = fStack_240 - fStack_228;
    _DAT_00c7993c = fStack_244 - fStack_210;
    _DAT_00c79938 = fStack_240 - fStack_214;
    _DAT_00c79934 = (fStack_1f4 - fStack_22c) - fStack_218;
    fStack_168 = fStack_1d8;
    fStack_164 = fStack_1d4;
    fStack_160 = fStack_1d0;
    fStack_150 = fStack_1cc;
    fStack_14c = fStack_1c8;
    fStack_148 = fStack_1c4;
    fStack_138 = fStack_238;
    fStack_134 = fStack_234;
    fStack_130 = fStack_230;
    do {
      fStack_250 = *(float *)((int)&DAT_00c798e0 + iVar10);
      fStack_24c = *(float *)((int)&DAT_00c798e4 + iVar10);
      fStack_248 = *(float *)((int)&DAT_00c798e8 + iVar10);
      uVar4 = FUN_0071da00(&fStack_250,&DAT_00c79950 + iVar10,&iStack_1f0,auStack_1c0);
      cVar3 = acStack_220[0];
      (&DAT_00c73cb0)[iVar9] = uVar4;
      iVar10 = iVar10 + 0xc;
      iVar9 = iVar9 + 1;
    } while (iVar10 < 0x60);
    if (((((acStack_220[2] != acStack_220[0]) && (cVar5 = FUN_0071e130(0,4,param_1), cVar5 != '\0'))
         || (((acStack_220[3] != cVar3 && (cVar5 = FUN_0071e130(2,6,param_1), cVar5 != '\0')) ||
             ((acStack_220[4] != cVar3 && (cVar5 = FUN_0071e130(0,2,param_1), cVar5 != '\0')))))) ||
        ((((acStack_220[5] != cVar3 && (cVar3 = FUN_0071e130(4,6,param_1), cVar3 != '\0')) ||
          ((((cVar3 = acStack_220[1], acStack_220[1] != acStack_220[2] &&
             (cVar5 = FUN_0071e130(1,5,param_1), cVar5 != '\0')) ||
            ((cVar3 != acStack_220[3] && (cVar5 = FUN_0071e130(3,7,param_1), cVar5 != '\0')))) ||
           ((cVar3 != acStack_220[4] && (cVar5 = FUN_0071e130(1,3,param_1), cVar5 != '\0')))))) ||
         ((cVar3 != acStack_220[5] && (cVar3 = FUN_0071e130(5,7,param_1), cVar3 != '\0')))))) ||
       ((((((cVar3 = acStack_220[4], acStack_220[4] != acStack_220[2] &&
            (cVar5 = FUN_0071e130(0,1,param_1), cVar5 != '\0')) ||
           ((cVar3 != acStack_220[3] && (cVar3 = FUN_0071e130(2,3,param_1), cVar3 != '\0')))) ||
          ((cVar3 = acStack_220[5], acStack_220[5] != acStack_220[3] &&
           (cVar5 = FUN_0071e130(6,7,param_1), cVar5 != '\0')))) ||
         ((cVar3 != acStack_220[2] && (cVar3 = FUN_0071e130(4,5,param_1), cVar3 != '\0')))) ||
        ((_DAT_00c73ca8 - _DAT_00c73cac < (float)DAT_00c17044 * 0.15 ||
         (_DAT_00c73ca0 - _DAT_00c73ca4 < (float)DAT_00c17048 * 0.1)))))) goto LAB_0071f8e9;
    *(undefined1 *)(param_1 + 0x7b) = 0;
    iVar9 = 0;
    pfVar8 = &fStack_174;
    do {
      if (acStack_220[iVar9] != '\0') {
        fStack_218 = *pfVar8;
        fStack_214 = pfVar8[1];
        fStack_210 = pfVar8[2];
        fStack_240 = fStack_210 + fStack_204;
        fStack_244 = fStack_214 + fStack_208;
        fStack_250 = fStack_218 + fStack_20c;
        FUN_0059c910();
        pfVar1 = (float *)(param_1 + 0x7c + *(char *)(param_1 + 0x7b) * 0xc);
        *pfVar1 = fStack_218;
        pfVar1[1] = fStack_214;
        pfVar1[2] = fStack_210;
        *(float *)(param_1 + 0xa0 + *(char *)(param_1 + 0x7b) * 4) =
             fStack_210 * fStack_240 + fStack_214 * fStack_244 + fStack_250 * fStack_218;
        *(char *)(param_1 + 0x7b) = *(char *)(param_1 + 0x7b) + '\x01';
      }
      iVar9 = iVar9 + 1;
      pfVar8 = pfVar8 + 3;
    } while (iVar9 < 6);
    goto LAB_0071f892;
  }
  fStack_244 = (float)(int)in_ECX[4];
  if (fStack_23c * 0.25 == 0.0) {
    fStack_238 = (float)(int)fStack_244 * 0.125;
    fStack_234 = 0.0;
    fStack_230 = 0.0;
    pfVar8 = (float *)FUN_0059c890(afStack_1e4,auStack_1bc,&fStack_238);
    fStack_200 = *pfVar8;
    sVar2 = in_ECX[5];
LAB_0071f4f0:
    fStack_244 = (float)(int)sVar2;
    fStack_1fc = pfVar8[1];
    fStack_230 = (float)(int)fStack_244 * 0.125;
    fStack_1f8 = pfVar8[2];
    fStack_238 = 0.0;
LAB_0071f59a:
    fStack_234 = 0.0;
    pfVar8 = (float *)FUN_0059c890(afStack_1e4,auStack_1bc,&fStack_238);
    fStack_22c = *pfVar8;
    fStack_228 = pfVar8[1];
    fStack_224 = pfVar8[2];
  }
  else {
    if ((float)(int)fStack_244 * 0.25 == 0.0) {
      fStack_234 = fStack_23c * 0.125;
      fStack_238 = 0.0;
      fStack_230 = 0.0;
      pfVar8 = (float *)FUN_0059c890(afStack_1e4,auStack_1bc,&fStack_238);
      fStack_200 = *pfVar8;
      sVar2 = in_ECX[5];
      goto LAB_0071f4f0;
    }
    fStack_244 = (float)(int)in_ECX[5];
    if ((float)(int)fStack_244 * 0.25 == 0.0) {
      fStack_234 = fStack_23c * 0.125;
      fStack_238 = 0.0;
      fStack_230 = 0.0;
      pfVar8 = (float *)FUN_0059c890(afStack_1e4,auStack_1bc,&fStack_238);
      fStack_200 = *pfVar8;
      fStack_244 = (float)(int)in_ECX[4];
      fStack_1fc = pfVar8[1];
      fStack_1f8 = pfVar8[2];
      fStack_230 = 0.0;
      fStack_238 = (float)(int)fStack_244 * 0.125;
      goto LAB_0071f59a;
    }
  }
  fStack_244 = fStack_204 + fStack_1f8;
  fStack_240 = fStack_208 + fStack_1fc;
  fStack_1e8 = fStack_200 + fStack_20c;
  DAT_00c798e8 = fStack_224 + fStack_244;
  DAT_00c798e4 = fStack_228 + fStack_240;
  DAT_00c798e0 = fStack_1e8 + fStack_22c;
  fStack_1f4 = fStack_20c - fStack_200;
  DAT_00c798f4 = fStack_224 + (fStack_204 - fStack_1f8);
  DAT_00c798f0 = fStack_228 + (fStack_208 - fStack_1fc);
  DAT_00c798ec = fStack_1f4 + fStack_22c;
  _DAT_00c79900 = (fStack_204 - fStack_1f8) - fStack_224;
  _DAT_00c798fc = (fStack_208 - fStack_1fc) - fStack_228;
  _DAT_00c798f8 = fStack_1f4 - fStack_22c;
  _DAT_00c7990c = fStack_244 - fStack_224;
  _DAT_00c79908 = fStack_240 - fStack_228;
  _DAT_00c79904 = fStack_1e8 - fStack_22c;
  iVar10 = 0;
  do {
    fStack_238 = *(float *)((int)&DAT_00c798e0 + iVar10);
    fStack_234 = *(float *)((int)&DAT_00c798e4 + iVar10);
    fStack_230 = *(float *)((int)&DAT_00c798e8 + iVar10);
    uVar4 = FUN_0071da00(&fStack_238,&DAT_00c79950 + iVar10,&iStack_1f0,auStack_1c0);
    (&DAT_00c73cb0)[iVar9] = uVar4;
    iVar10 = iVar10 + 0xc;
    iVar9 = iVar9 + 1;
  } while (iVar10 < 0x30);
  cVar3 = FUN_0071e130(0,1,param_1);
  if (((cVar3 != '\0') || (cVar3 = FUN_0071e130(1,2,param_1), cVar3 != '\0')) ||
     ((cVar3 = FUN_0071e130(2,3,param_1), cVar3 != '\0' ||
      (((cVar3 = FUN_0071e130(3,0,param_1), cVar3 != '\0' ||
        (_DAT_00c73ca8 - _DAT_00c73cac < (float)DAT_00c17044 * 0.1)) ||
       (_DAT_00c73ca0 - _DAT_00c73ca4 < (float)DAT_00c17048 * 0.07)))))) {
LAB_0071f8e9:
    iStack_4._0_1_ = 2;
    FUN_0059acd0();
    iStack_4._0_1_ = 1;
    FUN_0059acd0();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_0059acd0();
    iStack_4 = 0xffffffff;
    FUN_0059acd0();
    ExceptionList = pvStack_c;
    return 0;
  }
  FUN_0059c730(&fStack_250,&fStack_200,&fStack_22c);
  FUN_0059c910();
  *(float *)(param_1 + 0x7c) = fStack_250;
  *(float *)(param_1 + 0x80) = fStack_24c;
  *(float *)(param_1 + 0x84) = fStack_248;
  *(undefined1 *)(param_1 + 0x7b) = 1;
  *(float *)(param_1 + 0xa0) =
       fStack_248 * fStack_204 + fStack_24c * fStack_208 + fStack_250 * fStack_20c;
LAB_0071f892:
  iStack_4._0_1_ = 2;
  FUN_0059acd0();
  iStack_4._0_1_ = 1;
  FUN_0059acd0();
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0059acd0();
  iStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return 1;
}

