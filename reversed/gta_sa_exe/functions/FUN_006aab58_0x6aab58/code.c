/*
 * Decompiled function
 * Entry address: 0x6aab58
 * Signature: undefined FUN_006aab58(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d6480 @ 0x6d6480 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_006c21b0 @ 0x6c21b0 | (global)
 * CALLEE: thunk_FUN_00405876 @ 0x6de880 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_006ddf60 @ 0x6ddf60 | (global)
 * CALLEE: FUN_006de240 @ 0x6de240 | (global)
 * CALLEE: FUN_006d2a80 @ 0x6d2a80 | (global)
 * CALLEE: ? @ (unique, 0x10001b66, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_006e1a60 @ 0x6e1a60 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0050aed0 @ 0x50aed0 | (global)
 * CALLEE: FUN_0070bda0 @ 0x70bda0 | (global)
 * CALLEE: thunk_FUN_00403907 @ 0x6dba30 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_006d1230 @ 0x6d1230 | (global)
 * CALLEE: thunk_FUN_00401a84 @ 0x6aa290 | (global)
 * CALLEE: FUN_006a9d70 @ 0x6a9d70 | (global)
 * CALLEE: FUN_006f49a0 @ 0x6f49a0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: float[5] | float[5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006aab58(void)

{
  float fVar1;
  float fVar2;
  short sVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  int *in_ECX;
  uint uVar14;
  ushort uVar15;
  int *piVar16;
  float *pfVar17;
  float10 fVar18;
  float10 fVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  int *piVar24;
  int *piVar25;
  undefined4 uVar26;
  int iVar27;
  undefined4 uVar28;
  int *piVar29;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float afStack_16c [5];
  int *piStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  float *pfStack_130;
  undefined1 auStack_128 [8];
  int iStack_120;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined1 auStack_108 [4];
  float fStack_104;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_8c [12];
  float afStack_80 [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [12];
  undefined1 auStack_8 [4];
  undefined1 *puStack_4;
  
  puStack_4 = &LAB_008480d6;
  ExceptionList = auStack_8;
  FUN_006d6480();
  if (DAT_00969152 != '\0') {
    (**(code **)(*in_ECX + 0x114))();
  }
  iVar7 = FUN_00535300();
  iVar7 = *(int *)(iVar7 + 0x2c);
  iStack_120 = iVar7;
  if (((*(byte *)((int)in_ECX + 0x42b) & 1) != 0) && (in_ECX[0x165] != 1)) {
    (**(code **)(*in_ECX + 0xd0))();
    fVar22 = 1.0 - (float)in_ECX[0x21e] / (float)in_ECX[0x222];
    fVar23 = ((float)in_ECX[0x1f5] - fVar22) / (1.0 - fVar22);
    fVar22 = *(float *)(*(int *)(iVar7 + 0x10) + 8);
    if (0.0 < fVar23) {
      fVar22 = fVar22 - fVar23 * (float)in_ECX[0x21e];
    }
    if ((1.0 <= (float)in_ECX[0x1f5]) || (fVar22 <= (float)in_ECX[0x20e])) {
      fVar22 = (fVar22 - (float)in_ECX[0x20e]) * 0.75 + (float)in_ECX[0x20e];
    }
    in_ECX[0x20e] = (int)fVar22;
    fVar22 = 1.0 - (float)in_ECX[0x21f] / (float)in_ECX[0x223];
    fVar23 = ((float)in_ECX[0x1f6] - fVar22) / (1.0 - fVar22);
    fVar22 = *(float *)(*(int *)(iVar7 + 0x10) + 0x28);
    if (0.0 < fVar23) {
      fVar22 = fVar22 - fVar23 * (float)in_ECX[0x21f];
    }
    if ((1.0 <= (float)in_ECX[0x1f6]) || (fVar22 <= (float)in_ECX[0x20f])) {
      fVar22 = (fVar22 - (float)in_ECX[0x20f]) * 0.75 + (float)in_ECX[0x20f];
    }
    in_ECX[0x20f] = (int)fVar22;
    fVar22 = 1.0 - (float)in_ECX[0x220] / (float)in_ECX[0x224];
    fVar23 = ((float)in_ECX[0x1f7] - fVar22) / (1.0 - fVar22);
    fVar22 = *(float *)(*(int *)(iVar7 + 0x10) + 0x48);
    if (0.0 < fVar23) {
      fVar22 = fVar22 - fVar23 * (float)in_ECX[0x220];
    }
    if ((1.0 <= (float)in_ECX[0x1f7]) || (fVar22 <= (float)in_ECX[0x210])) {
      fVar22 = (fVar22 - (float)in_ECX[0x210]) * 0.75 + (float)in_ECX[0x210];
    }
    in_ECX[0x210] = (int)fVar22;
    fVar22 = 1.0 - (float)in_ECX[0x221] / (float)in_ECX[0x225];
    fStack_154 = ((float)in_ECX[0x1f8] - fVar22) / (1.0 - fVar22);
    fVar22 = *(float *)(*(int *)(iVar7 + 0x10) + 0x68);
    if (0.0 < fStack_154) {
      fVar22 = fVar22 - fStack_154 * (float)in_ECX[0x221];
    }
    if ((1.0 <= (float)in_ECX[0x1f8]) || (fVar22 <= (float)in_ECX[0x211])) {
      fVar22 = (fVar22 - (float)in_ECX[0x211]) * 0.75 + (float)in_ECX[0x211];
    }
    in_ECX[0x211] = (int)fVar22;
  }
  iVar7 = in_ECX[5];
  sVar3 = *(short *)((int)in_ECX + 0x22);
  fStack_140 = ((float)in_ECX[0x11] * *(float *)(iVar7 + 0x10) +
               (float)in_ECX[0x12] * *(float *)(iVar7 + 0x14) +
               (float)in_ECX[0x13] * *(float *)(iVar7 + 0x18)) / _DAT_00c1bff0;
  fStack_150 = SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
                    (float)in_ECX[0x12] * (float)in_ECX[0x12] +
                    (float)in_ECX[0x11] * (float)in_ECX[0x11]);
  if (((sVar3 != -2) && (sVar3 != 0x21b)) && (sVar3 != 0x1b9)) {
    if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x10) {
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0059bd10(in_ECX[0x196] + 0x10,0);
      fStack_134 = (float)in_ECX[0x211] * 1.5;
      uStack_138 = uStack_4c;
      uStack_13c = uStack_50;
      piVar8 = (int *)FUN_0059c890(auStack_108,in_ECX[5],&uStack_13c);
      iVar7 = piVar8[1];
      iVar9 = piVar8[2];
      in_ECX[0x1ea] = *piVar8;
      in_ECX[0x1eb] = iVar7;
      in_ECX[0x1ec] = iVar9;
      *(undefined1 *)((int)in_ECX + 0x7cb) = 0;
      FUN_0059bd10(in_ECX[0x199] + 0x10,0);
      fStack_134 = (float)in_ECX[0x20f] * 1.5;
      uStack_13c = uStack_50;
      uStack_138 = uStack_4c;
      piVar8 = (int *)FUN_0059c890(auStack_108,in_ECX[5],&uStack_13c);
      iVar7 = piVar8[1];
      iVar9 = piVar8[2];
      in_ECX[0x1d4] = *piVar8;
      in_ECX[0x1d5] = iVar7;
      in_ECX[0x1d6] = iVar9;
      *(undefined1 *)((int)in_ECX + 0x773) = 0;
      FUN_0059bd10(in_ECX[0x194] + 0x10,0);
      fStack_134 = (float)in_ECX[0x210] * 1.5;
      uStack_13c = uStack_50;
      uStack_138 = uStack_4c;
      piVar8 = (int *)FUN_0059c890(auStack_108,in_ECX[5],&uStack_13c);
      iVar7 = piVar8[1];
      iVar9 = piVar8[2];
      in_ECX[0x1df] = *piVar8;
      in_ECX[0x1e0] = iVar7;
      in_ECX[0x1e1] = iVar9;
      *(undefined1 *)((int)in_ECX + 0x79f) = 0;
      FUN_0059bd10(in_ECX[0x197] + 0x10,0);
      fStack_134 = (float)in_ECX[0x20e] * 1.5;
      uStack_13c = uStack_50;
      uStack_138 = uStack_4c;
      piVar8 = (int *)FUN_0059c890(auStack_108,in_ECX[5],&uStack_13c);
      iVar7 = piVar8[1];
      iVar9 = piVar8[2];
      in_ECX[0x1c9] = *piVar8;
      in_ECX[0x1ca] = iVar7;
      in_ECX[0x1cb] = iVar9;
      *(undefined1 *)((int)in_ECX + 0x747) = 0;
      FUN_0059acd0();
    }
    bVar5 = *(byte *)((int)in_ECX + 0x36) >> 3;
    if (((bVar5 == 3) || (*(byte *)((int)in_ECX + 0x36) >> 3 == 0)) ||
       ((bVar5 == 1 || (bVar5 == 2)))) {
      bVar4 = false;
      if ((in_ECX[0x25b] == 2) || (in_ECX[0x25d] == 2)) {
        bVar4 = true;
      }
      piStack_158 = in_ECX + 0x208;
      iVar7 = 0;
      piVar8 = in_ECX + 0x1f9;
      piVar16 = in_ECX + 0x1c9;
      do {
        iVar9 = 0;
        if (((iVar7 == 0) || (iVar7 == 2)) && (!bVar4)) {
          iVar9 = 4;
        }
        if ((char)*piStack_158 != '\0') {
          iVar9 = iVar9 + 1;
        }
        if ((char)piStack_158[1] != '\0') {
          iVar9 = iVar9 + 2;
        }
        if ((iVar7 == 0) || (pfStack_130 = (float *)0x3f800000, iVar7 == 1)) {
          pfStack_130 = (float *)0xbf800000;
        }
        iVar21 = piVar8[0xb];
        iVar20 = *piVar8;
        fVar22 = fStack_150;
        piVar24 = piVar16;
        piVar25 = piVar16;
        pfVar11 = pfStack_130;
        iVar27 = iVar7;
        piVar29 = piStack_158;
        uVar10 = FUN_006c21b0(iVar7);
        thunk_FUN_00405876(piVar8[0x61],uVar10,iVar20,fVar22,piVar24,piVar25,pfVar11,iVar27,iVar21,
                           piVar29,iVar9);
        iVar7 = iVar7 + 1;
        piVar8 = piVar8 + 1;
        piStack_158 = (int *)((int)piStack_158 + 1);
        piVar16 = piVar16 + 0xb;
      } while (iVar7 < 4);
    }
  }
  fVar22 = fStack_150;
  if (in_ECX[0x195] != 0) {
    iVar7 = (int)in_ECX + 0x821;
    uVar14 = (uint)(*(char *)((int)in_ECX + 0x821) != '\0');
    if (*(char *)((int)in_ECX + 0x825) != '\0') {
      uVar14 = uVar14 + 2;
    }
    iVar9 = in_ECX[5];
    iVar21 = in_ECX[0x205];
    fStack_178 = *(float *)(iVar9 + 0x14) + *(float *)(iVar9 + 0x14);
    uVar28 = 5;
    uVar26 = 0x3f800000;
    pfVar11 = (float *)(in_ECX + 0x1d4);
    afStack_16c[2] = *(float *)(iVar9 + 0x10) + *(float *)(iVar9 + 0x10);
    pfVar17 = &fStack_14c;
    fStack_144 = *(float *)(iVar9 + 0x18) + *(float *)(iVar9 + 0x18) + (float)in_ECX[0x1d6];
    fStack_148 = fStack_178 + (float)in_ECX[0x1d5];
    fStack_14c = afStack_16c[2] + *pfVar11;
    iVar9 = in_ECX[0x1fa];
    fVar23 = fStack_150;
    uVar10 = FUN_006c21b0(1);
    thunk_FUN_00405876(in_ECX[0x25b],uVar10,iVar9,fVar23,pfVar11,pfVar17,uVar26,uVar28,iVar21,iVar7,
                       uVar14);
    iVar7 = (int)in_ECX + 0x823;
    uVar14 = (uint)(*(char *)((int)in_ECX + 0x823) != '\0');
    if (*(char *)((int)in_ECX + 0x827) != '\0') {
      uVar14 = uVar14 + 2;
    }
    iVar9 = in_ECX[5];
    iVar21 = in_ECX[0x207];
    iVar20 = in_ECX[0x1fc];
    uVar28 = 6;
    uVar26 = 0x3f800000;
    pfVar11 = (float *)(in_ECX + 0x1ea);
    pfVar17 = &fStack_178;
    fStack_170 = *(float *)(iVar9 + 0x18) + *(float *)(iVar9 + 0x18) + (float)in_ECX[0x1ec];
    fStack_174 = *(float *)(iVar9 + 0x14) + *(float *)(iVar9 + 0x14) + (float)in_ECX[0x1eb];
    fStack_178 = *(float *)(iVar9 + 0x10) + *(float *)(iVar9 + 0x10) + *pfVar11;
    afStack_16c[1] = fStack_178;
    afStack_16c[2] = fStack_174;
    afStack_16c[3] = fStack_170;
    uVar10 = FUN_006c21b0(3);
    thunk_FUN_00405876(in_ECX[0x25d],uVar10,iVar20,fVar22,pfVar11,pfVar17,uVar26,uVar28,iVar21,iVar7
                       ,uVar14);
  }
  cVar6 = FUN_0072ddb0();
  if (((cVar6 == '\0') && (cVar6 = FUN_0072ddc0(), cVar6 == '\0')) &&
     ((ABS(fStack_140) < 20.0 && ((0.02 < DAT_00c81324 && (DAT_00b72914 == 0)))))) {
    FUN_006ddf60();
  }
  if (((((*(byte *)(in_ECX + 0x10a) & 0x10) != 0) &&
       ((*(uint *)(in_ECX[0xe1] + 0xcc) & 0x1000) == 0)) && (fStack_140 < 130.0)) &&
     (((*(byte *)((int)in_ECX + 0x42b) & 0x40) == 0 && (-1 < *(char *)((int)in_ECX + 0x42e))))) {
    FUN_006de240();
  }
  FUN_006d2a80();
  switch((int)*(short *)((int)in_ECX + 0x22)) {
  case 0x197:
  case 0x1a0:
  case 0x1ab:
  case 0x254:
  case 0x255:
  case 0x256:
  case 599:
    if (*(char *)((int)in_ECX + 0x42d) < '\0') {
      fStack_154 = (float)((uint)fStack_154 & 0xffffff00);
      fStack_150 = (float)((uint)fStack_150 & 0xffffff00);
      piStack_158 = (int *)((uint)piStack_158 & 0xffffff00);
      fStack_140 = (float)((uint)fStack_140 & 0xffffff00);
                    /* WARNING: Could not recover jumptable at 0x006ab39f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&PTR_LAB_006acd94)[*(byte *)(*(short *)((int)in_ECX + 0x22) + 0x6acc15)])();
      return;
    }
    break;
  case 0x1a4:
    if ((*(byte *)(in_ECX + 0x21a) & 1) != 0) {
      afStack_16c[0] = -0.4;
      afStack_16c[1] = 0.95;
LAB_006abac0:
      fStack_170 = 0.0;
      FUN_0059c890(&fStack_14c,in_ECX[5],&fStack_170);
      FUN_00821b40();
      FUN_006fc580((int)in_ECX + 0x11);
      afStack_16c[2] = 0.0;
      afStack_16c[3] = 0.0;
      afStack_16c[4] = 0.0;
      FUN_007000e0(0,fStack_14c,fStack_148,fStack_144,0,0,0,0x41200000,0x3dcccccd,0x3dcccccd,
                   0x3d4ccccd,0,1,0);
    }
    break;
  case 0x1b6:
    if ((*(byte *)(in_ECX + 0x21a) & 1) != 0) {
      afStack_16c[0] = 0.0;
      afStack_16c[1] = 0.85;
      goto LAB_006abac0;
    }
    break;
  case 0x1ea:
    if (*(char *)((int)in_ECX + 0x42d) < '\0') {
      afStack_16c[2] = 0.0;
      afStack_16c[3] = 1.2;
      afStack_16c[4] = 0.5;
      if ((DAT_00b7cb84 & 0x100) != 0) {
        iVar7 = in_ECX[5];
        pfVar11 = (float *)FUN_0041ccb0(auStack_8c);
        if (*(float *)(iVar7 + 0x10) * *pfVar11 +
            *(float *)(iVar7 + 0x14) * pfVar11[1] + *(float *)(iVar7 + 0x18) * pfVar11[2] < 0.0) {
          FUN_006fc580((int)in_ECX + 0x15);
        }
      }
    }
  }
  sVar3 = *(short *)((int)in_ECX + 0x22);
  if (((sVar3 != 0x1b9) && (sVar3 != -2)) &&
     ((sVar3 != 0x1b0 && ((-1 < (char)in_ECX[0x10b] && (iVar7 = FUN_006d1080(), iVar7 != 3)))))) {
    if ((*(short *)((int)in_ECX + 0x22) == 0x214) || (*(short *)((int)in_ECX + 0x22) == 0x1d7)) {
      uVar10 = 0;
    }
    else {
      uVar10 = 3;
    }
    FUN_006e1a60(in_ECX[5],uVar10);
  }
  piVar8 = (int *)FUN_0056e0d0(0xffffffff,0);
  if ((in_ECX != piVar8) || (cVar6 = FUN_0050aed0(), cVar6 == '\0')) {
    FUN_0070bda0();
  }
  uStack_bc = 0;
  uStack_b8 = 0;
  piStack_158 = (int *)(&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)];
  if (*(short *)((int)in_ECX + 0x22) == 0x1b0) {
    thunk_FUN_00403907(in_ECX[0x1a2],2,in_ECX[0x253],1);
  }
  uVar14 = *(uint *)(in_ECX[0xe1] + 0xcc);
  fVar18 = (float10)fsin((float10)(float)in_ECX[0x125]);
  afStack_16c[4] = 0.0;
  fStack_17c = (float)fVar18;
  fVar18 = (float10)fcos((float10)(float)in_ECX[0x125]);
  afStack_16c[2] = -fStack_17c;
  afStack_16c[3] = (float)fVar18;
  FUN_0059c790(&fStack_a4,in_ECX[5],afStack_16c + 2);
  iVar7 = in_ECX[5];
  fStack_114 = *(float *)(iVar7 + 0x10);
  fStack_110 = *(float *)(iVar7 + 0x14);
  fStack_10c = *(float *)(iVar7 + 0x18);
  if ((in_ECX[0xe3] & 0x20U) == 0) {
    if (((in_ECX[0xe3] & 0x40U) != 0) && ((float)in_ECX[0x126] != 0.0)) {
      fVar18 = (float10)fsin((float10)(float)in_ECX[0x126]);
      fStack_17c = (float)fVar18;
      fVar18 = (float10)fcos((float10)(float)in_ECX[0x126]);
      fVar19 = -(float10)fStack_17c;
      goto LAB_006abe40;
    }
  }
  else {
    fStack_a4 = *(float *)(iVar7 + 0x10);
    fVar19 = (float10)fsin((float10)(float)in_ECX[0x125]);
    uStack_a0 = *(undefined4 *)(iVar7 + 0x14);
    fStack_17c = (float)in_ECX[0x125];
    uStack_9c = *(undefined4 *)(iVar7 + 0x18);
    fVar18 = (float10)fcos((float10)fStack_17c);
LAB_006abe40:
    afStack_16c[2] = (float)fVar19;
    afStack_16c[3] = (float)fVar18;
    afStack_16c[4] = 0.0;
    pfVar11 = (float *)FUN_0059c790(auStack_8c,iVar7,afStack_16c + 2);
    fStack_114 = *pfVar11;
    fStack_110 = pfVar11[1];
    fStack_10c = pfVar11[2];
  }
  uVar15 = 0;
  pfVar11 = (float *)(in_ECX + 0x212);
  pfVar17 = (float *)(in_ECX + 0x1ca);
  fStack_150 = 0.0;
  do {
    fVar22 = fStack_150;
    if ((0.0 < pfVar11[-0x15]) && ((((uVar14 & 0x2000000) == 0 || (uVar15 == 0)) || (uVar15 == 2))))
    {
      if (in_ECX[5] == 0) {
        pfVar12 = (float *)(in_ECX + 1);
      }
      else {
        pfVar12 = (float *)(in_ECX[5] + 0x30);
      }
      fStack_144 = pfVar17[1] - pfVar12[2];
      fStack_148 = *pfVar17 - pfVar12[1];
      fStack_14c = pfVar17[-1] - *pfVar12;
      *(float *)((int)afStack_80 + (int)fStack_150) = fStack_14c;
      *(float *)((int)afStack_80 + (int)fStack_150 + 4) = fStack_148;
      *(float *)((int)afStack_80 + (int)fStack_150 + 8) = fStack_144;
      pfStack_130 = pfVar11;
      puVar13 = (undefined4 *)FUN_00542ce0(auStack_8c,fStack_14c,fStack_148,fStack_144);
      pfVar11 = pfStack_130;
      *(undefined4 *)((int)auStack_38 + (int)fVar22) = *puVar13;
      *(undefined4 *)((int)auStack_38 + (int)fVar22 + 4) = puVar13[1];
      *(undefined4 *)((int)auStack_38 + (int)fVar22 + 8) = puVar13[2];
      if ((uVar15 == 0) || (uVar15 == 2)) {
        fVar23 = *(float *)((int)piStack_158 + 0x40);
        pfVar12 = &fStack_a4;
      }
      else {
        fVar23 = *(float *)((int)piStack_158 + 0x44);
        pfVar12 = &fStack_114;
      }
      fVar18 = (float10)FUN_006d1230(pfStack_130[0x48],pfVar12,
                                     (undefined4 *)((int)auStack_38 + (int)fVar22),fVar23 * 0.5);
      *pfVar11 = (float)fVar18;
      pfVar11[-8] = DAT_00b7cb5c * *pfVar11 + pfVar11[-8];
    }
    uVar15 = uVar15 + 1;
    pfVar11 = pfVar11 + 1;
    fStack_150 = (float)((int)fStack_150 + 0xc);
    pfVar17 = pfVar17 + 0xb;
  } while (uVar15 < 4);
  uVar10 = 0;
  if (*(short *)((int)in_ECX + 0x22) == 0x1b0) {
    uVar10 = 7;
  }
  pfStack_130 = pfVar11;
  thunk_FUN_00401a84(2,uVar10);
  thunk_FUN_00401a84(5,uVar10);
  thunk_FUN_00401a84(4,uVar10);
  thunk_FUN_00401a84(7,uVar10);
  if (in_ECX[0x195] != 0) {
    thunk_FUN_00401a84(3,uVar10);
  }
  if (in_ECX[0x198] != 0) {
    thunk_FUN_00401a84(6,uVar10);
  }
  if (*(short *)((int)in_ECX + 0x22) != 0x1b0) {
    FUN_006a9d70(10,2);
    FUN_006a9d70(8,3);
    FUN_006a9d70(0xb,4);
    FUN_006a9d70(9,5);
    FUN_006a9d70(0x10,0);
    FUN_006a9d70(0x11,1);
    piVar8 = in_ECX + 0x1ab;
    iVar7 = 3;
    do {
      if (-1 < (short)*piVar8) {
        FUN_006f49a0(in_ECX,in_ECX[(short)*piVar8 + 0x192],in_ECX[0x22d],in_ECX[0x22e],in_ECX[0x22f]
                     ,in_ECX[0x230],in_ECX[0x231],in_ECX[0x232],0xbf800000,0xbf800000);
      }
      piVar8 = piVar8 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar7 = 1;
    if (*(short *)((int)in_ECX + 0x22) == 0x220) {
      iVar7 = 0x15;
    }
    if ((*(char *)((int)in_ECX + 0x717) == '\x01') && (in_ECX[iVar7 + 0x192] != 0)) {
      FUN_0059bd10(in_ECX[iVar7 + 0x192] + 0x10,0);
      fStack_14c = fStack_ec;
      fStack_144 = fStack_e4;
      fStack_148 = fStack_e8;
      afStack_16c[0] = 0.0;
      afStack_16c[1] = 0.0;
      afStack_16c[2] = 0.0;
      FUN_0059c790(auStack_128,in_ECX[5],&fStack_14c);
      FUN_006f4040();
      afStack_16c[*(byte *)((int)in_ECX + 0x716)] = (float)in_ECX[0x1c6];
      FUN_0059b120(afStack_16c[0],afStack_16c[1],afStack_16c[2]);
      if (*(short *)((int)in_ECX + 0x22) == 0x220) {
        FUN_0059b1e0((float)*(ushort *)(in_ECX + 0x21b) * -0.0001);
      }
      fStack_ec = fStack_14c + fStack_ec;
      fStack_e8 = fStack_148 + fStack_e8;
      fStack_e4 = fStack_e4 + fStack_144;
      FUN_0059bbb0();
    }
  }
  in_ECX[0x22d] = (int)((float)in_ECX[0x11] + (float)in_ECX[0x17]);
  in_ECX[0x22e] = (int)((float)in_ECX[0x12] + (float)in_ECX[0x18]);
  in_ECX[0x22f] = (int)((float)in_ECX[0x13] + (float)in_ECX[0x19]);
  fStack_17c = (float)in_ECX[0x16] + (float)in_ECX[0x1c];
  fVar22 = (float)in_ECX[0x15];
  fVar23 = (float)in_ECX[0x1b];
  fVar1 = (float)in_ECX[0x14];
  fVar2 = (float)in_ECX[0x1a];
  in_ECX[0x230] = (int)(fVar1 + fVar2);
  in_ECX[0x231] = (int)(fVar22 + fVar23);
  sVar3 = *(short *)((int)in_ECX + 0x22);
  in_ECX[0x232] = (int)fStack_17c;
  if (sVar3 == 0x1a8) {
    if (ABS((float)in_ECX[0x127]) <= 0.0) {
      fStack_150 = 0.3;
    }
    else {
      fStack_150 = 0.5;
    }
    fStack_150 = DAT_00b7cb5c * fStack_150;
    thunk_FUN_00403907(in_ECX[0x1a6],1,fStack_150,0);
    thunk_FUN_00403907(in_ECX[0x1aa],1,afStack_16c[3] * 1.5,0);
    FUN_00535300();
    iVar7 = 0;
    piVar8 = &DAT_008d31f0;
    pfVar11 = (float *)(in_ECX + 0x20e);
    do {
      if ((*piVar8 != 0) && (in_ECX[*piVar8 + 0x192] != 0)) {
        FUN_0059bd10(in_ECX[*piVar8 + 0x192] + 0x10,0);
        fStack_14c = fStack_ec;
        fStack_148 = fStack_e8;
        fStack_144 = fStack_e4;
        fStack_104 = (*pfVar11 -
                     (*(float *)(*(int *)((int)fStack_140 + 0x10) + iVar7 + 8) -
                     *(float *)(in_ECX[0xe1] + 0xb8))) /
                     (*(float *)(*(int *)((int)fStack_140 + 0x10) + 4 + iVar7) - fStack_e8);
        FUN_0059bbb0();
      }
      piVar8 = piVar8 + 1;
      pfVar11 = pfVar11 + 1;
      iVar7 = iVar7 + 0x20;
    } while ((int)piVar8 < 0x8d31fc);
    FUN_004c7d20(1,&fStack_14c,0);
    FUN_006dbbb0(in_ECX[0x1a9],in_ECX[0x20f],in_ECX[0x211],fStack_14c,fStack_148,fStack_144,0);
    goto code_r0x006acbc8;
  }
  if (sVar3 == 0x1e6) {
    uVar26 = 1;
    iVar7 = in_ECX[0x1a6];
    fVar22 = (float)*(ushort *)(in_ECX + 0x21b) * 0.0002;
    uVar10 = 0;
  }
  else if (sVar3 == 0x20c) {
    if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x28) goto code_r0x006acbc8;
    thunk_FUN_00403907(in_ECX[0x1a6],0,0xbe32b8c3,1);
    fVar22 = ((float)*(ushort *)(in_ECX + 0x21b) / (float)(int)DAT_008d314c + 0.5) * DAT_00b7cb5c *
             0.02 + (float)in_ECX[0x256];
    in_ECX[0x256] = (int)fVar22;
    thunk_FUN_00403907(in_ECX[0x1a7],1,fVar22,1);
    iVar7 = in_ECX[0x1a7];
    uVar26 = 0;
    fVar22 = -0.17453294;
    uVar10 = 0;
  }
  else if (sVar3 == 0x1bb) {
    iVar7 = in_ECX[0x1a6];
    uVar26 = 1;
    fVar22 = (float)*(ushort *)(in_ECX + 0x21b) * -0.0001;
    uVar10 = 0;
  }
  else if (sVar3 == 0x20d) {
    afStack_16c[3] = ((float)*(ushort *)(in_ECX + 0x21b) * _DAT_008d3144) / (float)DAT_008d313c;
    thunk_FUN_00403907(in_ECX[0x1a6],0,afStack_16c[3],1);
    if ((int *)in_ECX[0x132] == (int *)0x0) {
      thunk_FUN_00403907(in_ECX[0x1a7],0,-fStack_170,1);
      if ((short)in_ECX[0x1ab] == 0x15) {
        FUN_0059bd10(in_ECX[0x1a7] + 0x10,0);
        fStack_f8 = fStack_f8 + (float)in_ECX[0x1ad];
        fStack_fc = fStack_fc + (float)in_ECX[0x1ae];
        FUN_0059bbb0();
      }
      goto code_r0x006acbc8;
    }
    fStack_170 = fStack_170 * -1.0;
    cVar6 = (**(code **)(*(int *)in_ECX[0x132] + 0xec))(&fStack_17c,1);
    if ((cVar6 == '\0') ||
       (cVar6 = (**(code **)(*in_ECX + 0xf0))(&stack0xfffffe7c,1,in_ECX[0x132]), cVar6 == '\0'))
    goto code_r0x006acbc8;
    afStack_16c[0] = afStack_16c[0] - (fVar1 + fVar2);
    afStack_16c[1] = afStack_16c[1] - (fVar22 + fVar23);
    afStack_16c[2] = afStack_16c[2] - fStack_17c;
    fVar18 = (float10)FUN_00821e70(1);
    thunk_FUN_00403907(in_ECX[0x1a7],0,(float)(fVar18 + (float10)afStack_16c[3]));
    fVar18 = (float10)FUN_00821e70();
    iVar7 = in_ECX[0x1a7];
    fVar22 = (float)fVar18;
    uVar26 = 0;
    uVar10 = 1;
    afStack_16c[3] = fVar22;
  }
  else if (sVar3 == 0x213) {
    iVar7 = in_ECX[0x1a6];
    uVar26 = 1;
    fVar22 = ((float)*(ushort *)(in_ECX + 0x21b) * _DAT_008d3144) / (float)DAT_008d313c;
    uVar10 = 0;
  }
  else {
    if ((sVar3 == 0x212) && (in_ECX[0x1a6] != 0)) {
      iVar7 = FUN_004c53c0(*(undefined4 *)(DAT_00a9b910 + 0x1c),0x14);
      uVar10 = *(undefined4 *)(iVar7 + 0x40);
      uVar26 = *(undefined4 *)(iVar7 + 0x44);
      fStack_17c = (float)*(ushort *)(in_ECX + 0x21b) * 0.0006 + *(float *)(iVar7 + 0x48);
      FUN_0059bd10(in_ECX[0x1a6] + 0x10,0);
      FUN_0059af80(uVar10,uVar26,fStack_17c);
      FUN_0059bbb0();
      goto code_r0x006acbc8;
    }
    if (sVar3 == 0x214) {
      if (6.2831855 < (float)in_ECX[0x256]) {
        in_ECX[0x256] = (int)((float)in_ECX[0x256] - 6.2831855);
      }
      iVar7 = in_ECX[5];
      if ((0.1 < (float)in_ECX[0x11] * *(float *)(iVar7 + 0x10) +
                 (float)in_ECX[0x12] * *(float *)(iVar7 + 0x14) +
                 (float)in_ECX[0x13] * *(float *)(iVar7 + 0x18)) ||
         (0.0 <= (float)in_ECX[0x11] * *(float *)(iVar7 + 0x10) +
                 (float)in_ECX[0x12] * *(float *)(iVar7 + 0x14) +
                 (float)in_ECX[0x13] * *(float *)(iVar7 + 0x18))) {
        if ((float)in_ECX[0x11] * *(float *)(iVar7 + 0x10) +
            (float)in_ECX[0x12] * *(float *)(iVar7 + 0x14) +
            (float)in_ECX[0x13] * *(float *)(iVar7 + 0x18) <= 0.1) {
          fVar22 = (float)in_ECX[0x11] * *(float *)(iVar7 + 0x10) +
                   (float)in_ECX[0x12] * *(float *)(iVar7 + 0x14) +
                   (float)in_ECX[0x13] * *(float *)(iVar7 + 0x18);
        }
        else {
          fVar22 = 0.1;
        }
      }
      else {
        fVar22 = 0.0;
      }
      fVar22 = (float)in_ECX[0x256] - fVar22 * DAT_00b7cb5c;
      in_ECX[0x256] = (int)fVar22;
      thunk_FUN_00403907(in_ECX[0x1a7],0,fVar22,1);
      FUN_004c7d20(0,&fStack_e0,0);
      FUN_0059bd10(in_ECX[0x1a6] + 0x10,0);
      afStack_16c[4] = fStack_fc;
      piStack_158 = (int *)fStack_f8;
      fStack_154 = fStack_f4;
      fVar18 = (float10)fpatan(((float10)(float)in_ECX[0x20e] + (float10)(float)in_ECX[0x210]) *
                               (float10)0.5 - (float10)fStack_d8,
                               (float10)fStack_f8 - (float10)fStack_dc);
      fVar19 = (float10)fpatan((float10)(float)in_ECX[0x20e] - (float10)(float)in_ECX[0x210],
                               ABS((float10)fStack_e0) + ABS((float10)fStack_e0));
      fStack_14c = (float)fVar19;
      thunk_FUN_00403907(in_ECX[0x1a6],0,(float)-fVar18 + 3.1415927,1);
      thunk_FUN_00403907(in_ECX[0x1a6],1,afStack_16c[4],0);
      fStack_170 = 0.0;
      if (((0.0 < *(float *)(in_ECX[5] + 0x28)) && (*(char *)((int)in_ECX + 0x486) == '\0')) &&
         (*(char *)((int)in_ECX + 0x487) == '\0')) {
        fVar18 = (float10)FUN_00821e70();
        fStack_170 = (float)fVar18;
        if (fVar18 <= (float10)DAT_008d31ec) {
          if (fStack_170 < -DAT_008d31ec) {
            fStack_170 = -DAT_008d31ec;
          }
        }
        else {
          fStack_170 = DAT_008d31ec;
        }
      }
      fVar18 = (float10)FUN_00822130();
      iVar7 = in_ECX[0x193];
      uVar26 = 1;
      fVar18 = fVar18 * (float10)(float)in_ECX[0x253] +
               ((float10)1.0 - fVar18) * (float10)fStack_170;
      fVar22 = (float)fVar18;
      in_ECX[0x253] = (int)(float)fVar18;
      uVar10 = 1;
    }
    else if ((sVar3 == 0x238) || (sVar3 == 0x1b2)) {
      FUN_00535300();
      iVar7 = 0;
      piVar8 = &DAT_008d31d8;
      pfVar11 = (float *)(in_ECX + 0x20e);
      do {
        if (in_ECX[*piVar8 + 0x192] != 0) {
          FUN_0059bd10(in_ECX[*piVar8 + 0x192] + 0x10,0);
          fStack_14c = fStack_ec;
          fStack_144 = fStack_e4;
          fStack_148 = fStack_e8;
          fStack_114 = (*pfVar11 -
                       (*(float *)(*(int *)((int)fStack_140 + 0x10) + iVar7 + 8) -
                       *(float *)(in_ECX[0xe1] + 0xb8))) /
                       (*(float *)(*(int *)((int)fStack_140 + 0x10) + iVar7) - fStack_ec);
          FUN_0059bbb0();
        }
        piVar8 = piVar8 + 1;
        pfVar11 = pfVar11 + 1;
        iVar7 = iVar7 + 0x20;
      } while ((int)piVar8 < 0x8d31e8);
      if (ABS((float)in_ECX[0x127]) <= 0.0) {
        fVar22 = 0.3;
      }
      else {
        fVar22 = 0.5;
      }
      fVar22 = DAT_00b7cb5c * fVar22;
      iVar7 = in_ECX[0x1aa];
      uVar26 = 0;
      uVar10 = 1;
      fStack_140 = fVar22;
    }
    else if ((sVar3 == 0x1b0) || (sVar3 == 0x259)) {
      thunk_FUN_00403907(in_ECX[0x1a6],2,in_ECX[0x253],1);
      fVar22 = (float)in_ECX[0x254];
      iVar7 = in_ECX[0x1a7];
      uVar26 = 1;
      uVar10 = 0;
    }
    else if (sVar3 == 0x197) {
      thunk_FUN_00403907(in_ECX[0x1a6],0,in_ECX[0x254],1);
      fVar22 = (float)in_ECX[0x253];
      iVar7 = in_ECX[0x1a6];
      uVar26 = 0;
      uVar10 = 2;
    }
    else {
      if (sVar3 != 0x1dd) goto code_r0x006acbc8;
      fVar22 = (float)in_ECX[0x256];
      iVar7 = in_ECX[0x1a6];
      uVar26 = 1;
      uVar10 = 0;
    }
  }
  thunk_FUN_00403907(iVar7,uVar10,fVar22,uVar26);
code_r0x006acbc8:
  FUN_0040649c();
  return;
}

