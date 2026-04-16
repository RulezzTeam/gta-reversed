/*
 * Decompiled function
 * Entry address: 0x424210
 * Signature: undefined FUN_00424210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156d150 @ 0x452090 | (global)
 * CALLEE: FUN_00420a60 @ 0x420a60 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: thunk_FUN_01569f30 @ 0x44d310 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_00424210(float param_1,float param_2,undefined4 param_3,float param_4,float param_5,
            float param_6,char param_7,float param_8,float param_9,float *param_10,float *param_11,
            float *param_12,float *param_13,char param_14,char param_15)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fStack_178;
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
  float fStack_12c;
  float fStack_128;
  float fStack_120;
  float fStack_118;
  float fStack_114;
  float fStack_108;
  float fStack_fc;
  undefined1 auStack_f0 [4];
  float fStack_ec;
  float fStack_e4;
  float fStack_d8;
  float fStack_c8;
  float fStack_b8;
  float fStack_ac;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  
  fStack_158 = 0.0;
  if ((DAT_00969108 & 1) == 0) {
    DAT_00969108 = DAT_00969108 | 1;
    DAT_00969104 = (float)CONCAT22(DAT_00969104._2_2_,0xffff);
  }
  if ((DAT_00969108 & 2) == 0) {
    DAT_00969108 = DAT_00969108 | 2;
    DAT_00969100 = (float)CONCAT22(DAT_00969100._2_2_,0xffff);
  }
  if ((DAT_00969108 & 4) == 0) {
    DAT_00969108 = DAT_00969108 | 4;
    DAT_009690fc = (float)CONCAT22(DAT_009690fc._2_2_,0xffff);
  }
  if ((DAT_00969108 & 8) == 0) {
    DAT_00969108 = DAT_00969108 | 8;
    DAT_009690f8 = (float)CONCAT22(DAT_009690f8._2_2_,0xffff);
  }
  if ((DAT_00969108 & 0x10) == 0) {
    DAT_00969108 = DAT_00969108 | 0x10;
  }
  if ((10.0 < SQRT((param_2 - _DAT_009690f0) * (param_2 - _DAT_009690f0) +
                   (param_1 - _DAT_009690ec) * (param_1 - _DAT_009690ec))) ||
     (DAT_009690e8 < DAT_00b7cb84)) {
    thunk_FUN_0156d150(param_1,param_2,param_3,&DAT_00969104,&DAT_00969100,1);
    thunk_FUN_0156d150(param_1,param_2,param_3,&DAT_009690fc,&DAT_009690f8,0);
    DAT_009690e8 = DAT_00b7cb84 + 5000;
    _DAT_009690ec = param_1;
    _DAT_009690f0 = param_2;
    _DAT_009690f4 = param_3;
    if ((DAT_00969104._0_2_ != -1) &&
       (iVar13 = *(int *)(&DAT_0096f854 + ((uint)DAT_00969104 & 0xffff) * 4), iVar13 != 0)) {
      iVar15 = ((uint)DAT_00969104 >> 0x10) * 0x1c;
      iVar16 = iVar15 + iVar13;
      uVar2 = *(ushort *)
               (*(int *)(&DAT_0096fdf4 + (uint)*(ushort *)(iVar15 + 0x12 + iVar13) * 4) +
               *(short *)(iVar16 + 0x10) * 2);
      iVar13 = (uint)(uVar2 >> 10) * 4;
      if ((*(int *)(&DAT_0096f854 + iVar13) != 0) &&
         ((((bVar1 = *(byte *)((uVar2 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar13) + 0xb),
            (bVar1 & 7) < 2 && ((bVar1 & 0x38) < 0x10)) ||
           (pfVar11 = (float *)FUN_00420a60(auStack_f0),
           40.0 <= SQRT((*pfVar11 - param_1) * (*pfVar11 - param_1) +
                        (pfVar11[1] - param_2) * (pfVar11[1] - param_2)))) ||
          (DAT_00c0fcb5 = 1, (*(byte *)(iVar16 + 0x19) & 0x30) < 0x20)))) {
        DAT_00c0fcb5 = 0;
      }
    }
  }
  iVar13 = _rand();
  if ((((byte)iVar13 & 0xf) == 4) && (param_15 == '\0')) {
    pfVar11 = (float *)FUN_0044f460(&fStack_178,param_1,param_2,param_3,0,0x42480000,0,0,0,1,1);
    param_8 = param_8 * 1.5;
    fVar14 = *pfVar11;
  }
  else {
    uVar12 = _rand();
    if ((uVar12 & 3) == 0) {
      fVar14 = DAT_00969100;
      if (param_14 == '\0') {
        fVar14 = DAT_009690f8;
      }
    }
    else {
      fVar14 = DAT_009690fc;
      if (param_14 != '\0') {
        fVar14 = DAT_00969104;
      }
    }
  }
  if ((SUB42(fVar14,0) == -1) || (*(int *)(&DAT_0096f854 + ((uint)fVar14 & 0xffff) * 4) == 0)) {
    return 0;
  }
  fStack_168 = fVar14;
  FUN_00403d60(&uStack_78,4,0x1e,&DAT_004241a0);
  fStack_164 = 1.4013e-45;
  uStack_78 = fVar14;
LAB_004244f0:
  if (230.0 <= fStack_158) {
    return 0;
  }
  fVar17 = (float)(((uint)fVar14 & 0xffff) * 4);
  if (*(int *)(&DAT_0096f854 + (int)fVar17) == 0) {
    return 0;
  }
  iVar15 = ((uint)fStack_168 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + (int)fVar17);
  fVar14 = (float)(*(byte *)(iVar15 + 0x18) & 0xf);
  DAT_00969078 = (uint)fVar14;
  fStack_16c = fVar14;
  fStack_15c = fVar17;
  iVar13 = _rand();
  DAT_00969074 = iVar13 % (int)DAT_00969078;
  uVar12 = _rand();
  DAT_00969070 = (byte)(uVar12 >> 4) & 1;
  fStack_170 = (float)(DAT_00969074 + DAT_00969078);
  fStack_174 = 0.0;
  do {
    if ((int)fVar14 <= (int)fStack_174) {
      return 0;
    }
    fVar14 = fStack_170;
    if ((uVar12 >> 4 & 1) != 0) {
      fVar14 = (float)((int)fStack_174 + DAT_00969074);
    }
    iVar13 = (int)*(short *)(iVar15 + 0x10) + (int)fVar14 % (int)DAT_00969078;
    fVar14 = *(float *)(*(int *)(&DAT_0096fa94 + (int)fVar17) + iVar13 * 4);
    if ((*(int *)(&DAT_0096f854 + ((uint)fVar14 & 0xffff) * 4) != 0) &&
       (*(int *)(&DAT_0096f854 +
                (uint)(*(ushort *)(*(int *)(&DAT_0096fdf4 + (int)fVar17) + iVar13 * 2) >> 10) * 4)
        != 0)) {
      iVar16 = ((uint)fVar14 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + ((uint)fVar14 & 0xffff) * 4)
      ;
      bVar9 = false;
      iVar13 = 0;
      if ((int)fStack_164 < 1) break;
      do {
        if ((*(short *)(&uStack_78 + iVar13) == SUB42(fVar14,0)) &&
           (*(short *)((int)&uStack_78 + iVar13 * 4 + 2) == (short)((uint)fVar14 >> 0x10))) {
          bVar9 = true;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)fStack_164);
      fVar17 = fStack_15c;
      if (!bVar9) break;
    }
    fStack_174 = (float)((int)fStack_174 + 1);
    fStack_170 = (float)((int)fStack_170 + -1);
    fVar14 = fStack_16c;
  } while( true );
  fStack_170 = (float)(int)*(short *)(iVar15 + 8) * 0.125;
  fVar17 = (float)(int)*(short *)(iVar15 + 10) * 0.125;
  fStack_e4 = param_1 - fStack_170;
  fStack_160 = SQRT(fStack_e4 * fStack_e4 + (param_2 - fVar17) * (param_2 - fVar17));
  fVar6 = (float)(int)*(short *)(iVar16 + 8) * 0.125;
  fStack_16c = (float)(int)*(short *)(iVar16 + 10) * 0.125;
  fStack_114 = param_1 - fVar6;
  fStack_15c = SQRT(fStack_114 * fStack_114 + (param_2 - fStack_16c) * (param_2 - fStack_16c));
  fStack_154 = fVar17;
  if ((((*(byte *)(iVar16 + 0x18) & 0x20) != 0) || ((*(byte *)(iVar15 + 0x18) & 0x20) != 0)) &&
     (param_14 != '\0')) goto LAB_00424a92;
  fVar7 = fStack_15c - param_8;
  fVar8 = fStack_160 - param_8;
  fStack_178 = fVar6;
  if (0.0 <= fVar8 * fVar7) {
LAB_00424878:
    fVar17 = fStack_15c - param_9;
    fVar6 = fStack_160 - param_9;
    if (0.0 <= fVar6 * fVar17) goto LAB_00424a92;
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    if (fVar17 < 0.0) {
      fVar17 = -fVar17;
    }
    fStack_174 = fVar6;
    fStack_170 = fVar17;
    pfVar11 = (float *)FUN_00420a10(auStack_90);
    fStack_144 = fStack_170 * *pfVar11;
    fStack_140 = fStack_170 * pfVar11[1];
    fStack_13c = fStack_170 * pfVar11[2];
    pfVar11 = (float *)FUN_00420a10(auStack_84);
    fVar17 = pfVar11[1];
    fStack_ac = fStack_174 * pfVar11[2];
    fStack_9c = fStack_174 * *pfVar11 + fStack_144;
    fStack_170 = 1.0 / (fStack_170 + fStack_174);
    fStack_138 = fStack_9c * fStack_170;
    *param_10 = fStack_138;
    fStack_134 = (fStack_174 * fVar17 + fStack_140) * fStack_170;
    fStack_130 = (fStack_ac + fStack_13c) * fStack_170;
    param_10[1] = fStack_134;
    param_10[2] = fStack_130;
    cVar10 = FUN_00420d40(param_10,0x40a00000);
    if (cVar10 != '\0') goto LAB_00424a92;
    *param_13 = fStack_170 * fStack_174;
  }
  else {
    if (fVar8 < 0.0) {
      fVar8 = -fVar8;
    }
    if (fVar7 < 0.0) {
      fVar7 = -fVar7;
    }
    fStack_154 = (float)(int)*(short *)(iVar15 + 0xc);
    fStack_178 = (float)(int)*(short *)(iVar16 + 0xc);
    fStack_a0 = (float)(int)fStack_154 * 0.125;
    fStack_d8 = fStack_170 * fVar7;
    fStack_b8 = (float)(int)fStack_178 * 0.125;
    fStack_120 = fVar6 * fVar8;
    fStack_118 = fStack_b8 * fVar8;
    fStack_12c = fStack_120 + fStack_d8;
    fStack_128 = fStack_16c * fVar8 + fVar17 * fVar7;
    fStack_170 = 1.0 / (fVar7 + fVar8);
    fStack_150 = fStack_12c * fStack_170;
    *param_10 = fStack_150;
    fStack_14c = fStack_128 * fStack_170;
    fStack_148 = (fStack_118 + fStack_a0 * fVar7) * fStack_170;
    param_10[1] = fStack_14c;
    param_10[2] = fStack_148;
    fStack_174 = fVar8;
    cVar10 = FUN_00420d40(param_10,0x40a00000);
    if (cVar10 == '\0') goto LAB_00424878;
    *param_13 = fStack_170 * fStack_174;
  }
  fStack_178 = (float)(int)*(short *)(iVar16 + 0xc);
  fStack_c8 = (float)(int)*(short *)(iVar15 + 10) * 0.125;
  fStack_108 = (float)(int)*(short *)(iVar15 + 8) * 0.125 -
               (float)(int)*(short *)(iVar16 + 8) * 0.125;
  fVar17 = fStack_c8 - (float)(int)*(short *)(iVar16 + 10) * 0.125;
  if (ABS((float)(int)*(short *)(iVar15 + 0xc) * 0.125 - (float)(int)fStack_178 * 0.125) <=
      SQRT(fVar17 * fVar17 + fStack_108 * fStack_108) * 0.5) {
    uVar12 = _rand();
    if ((uVar12 & 8) == 0) {
      *param_11 = fVar14;
      *param_12 = fStack_168;
      *param_13 = 1.0 - *param_13;
    }
    else {
      *param_11 = fStack_168;
      *param_12 = fVar14;
    }
    fStack_178 = *param_11;
    iVar13 = ((uint)*param_12 >> 0x10) * 0x1c +
             *(int *)(&DAT_0096f854 + ((uint)*param_12 & 0xffff) * 4);
    if ((((*(byte *)(iVar13 + 0x18) & 0x10) != 0) &&
        (cVar10 = thunk_FUN_01569f30(iVar13,((uint)fStack_178 >> 0x10) * 0x1c +
                                            *(int *)(&DAT_0096f854 + ((uint)fStack_178 & 0xffff) * 4
                                                    )), cVar10 != '\0')) && (param_14 != '\0')) {
      return 0;
    }
    param_1 = *param_10 - param_1;
    param_2 = param_10[1] - param_2;
    fVar14 = 1.0 / SQRT(param_1 * param_1 + param_2 * param_2);
    fVar14 = fVar14 * param_1 * param_4 + fVar14 * param_2 * param_5;
    if (param_7 == '\0') {
      if (fVar14 < param_6 == (fVar14 == param_6)) {
        return 0;
      }
    }
    else if (fVar14 <= param_6) {
      return 0;
    }
    fVar14 = *param_11;
    iVar13 = 0;
    fStack_164 = fVar14;
    if ((*(byte *)(*(int *)(&DAT_0096f854 + ((uint)fVar14 & 0xffff) * 4) + 0x18 +
                  ((uint)fVar14 >> 0x10) * 0x1c) & 0xf) == 0) goto LAB_00424ca7;
    goto LAB_00424c65;
  }
LAB_00424a92:
  sVar3 = *(short *)(iVar15 + 8);
  sVar4 = *(short *)(iVar15 + 10);
  sVar5 = *(short *)(iVar16 + 8);
  fStack_178 = (float)(int)*(short *)(iVar16 + 10);
  (&uStack_78)[(int)fStack_164] = fVar14;
  fStack_164 = (float)((int)fStack_164 + 1);
  fStack_ec = (float)(int)fStack_178 * 0.125;
  fStack_fc = (float)(int)sVar5 * 0.125 - (float)(int)sVar3 * 0.125;
  fVar17 = fStack_ec - (float)(int)sVar4 * 0.125;
  fStack_158 = SQRT(fVar17 * fVar17 + fStack_fc * fStack_fc) + fStack_158;
  fStack_168 = fVar14;
  if (0x1d < (int)fStack_164) {
    return 0;
  }
  goto LAB_004244f0;
  while( true ) {
    fStack_164 = *param_11;
    iVar13 = iVar13 + 1;
    if ((int)(*(byte *)(*(int *)(&DAT_0096f854 + ((uint)fStack_164 & 0xffff) * 4) + 0x18 +
                       ((uint)fStack_164 >> 0x10) * 0x1c) & 0xf) <= iVar13) break;
LAB_00424c65:
    iVar15 = *(short *)(*(int *)(&DAT_0096f854 + ((uint)fVar14 & 0xffff) * 4) + 0x10 +
                       ((uint)fVar14 >> 0x10) * 0x1c) + iVar13;
    fStack_178 = fVar14;
    if ((*(short *)(*(int *)(&DAT_0096fa94 + (uint)*(ushort *)param_11 * 4) + iVar15 * 4) ==
         *(short *)param_12) &&
       (*(short *)(*(int *)(&DAT_0096fa94 + (uint)*(ushort *)param_11 * 4) + iVar15 * 4 + 2) ==
        *(short *)((int)param_12 + 2))) break;
  }
LAB_00424ca7:
  FUN_00821bb5(s__00b71670,"tell Obbe it happened again %d/%d %d/%d",*(ushort *)param_11,
               *(ushort *)((int)param_11 + 2),*(short *)param_12,*(short *)((int)param_12 + 2));
  return 1;
}

