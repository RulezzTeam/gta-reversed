/*
 * Decompiled function
 * Entry address: 0x546ff6
 * Signature: undefined FUN_00546ff6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: thunk_FUN_004019fc @ 0x6b7150 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_0059ad20 @ 0x59ad20 | (global)
 * CALLEE: FUN_0059aea0 @ 0x59aea0 | (global)
 * CALLEE: FUN_00541e90 @ 0x541e90 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059af80 @ 0x59af80 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_005442f0 @ 0x5442f0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_005446a0 @ 0x5446a0 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float[3] | float[3
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00546ff6(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  void **ppvVar4;
  byte bVar5;
  void *in_EAX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  float *pfVar12;
  byte bVar13;
  int *in_ECX;
  float10 fVar14;
  float10 fVar15;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float afStack_178 [3];
  undefined1 auStack_16c [48];
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e4 [48];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_9c [64];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puStack_8 = &LAB_0083ca09;
  ExceptionList = &pvStack_c;
  iVar7 = in_ECX[0x3f];
  if (iVar7 == 0) {
    ExceptionList = in_EAX;
    return;
  }
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  iStack_4._0_1_ = 1;
  iStack_4._1_3_ = 0;
  ppvVar4 = &pvStack_c;
  pvStack_c = in_EAX;
  if (*(int *)(iVar7 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
    ppvVar4 = ExceptionList;
  }
  ExceptionList = ppvVar4;
  FUN_0059bcf0(*(undefined4 *)(iVar7 + 0x14));
  iVar7 = in_ECX[0x3f];
  iStack_4._0_1_ = 2;
  if (((*(byte *)(iVar7 + 0x36) & 7) == 2) && (*(int *)(iVar7 + 0x590) == 9)) {
    thunk_FUN_004019fc();
    FUN_0059bbc0(in_ECX[0x3f] + 0x5cc);
  }
  else if (((*(byte *)((int)in_ECX + 0x36) & 7) == 4) &&
          ((*(short *)(iVar7 + 0x22) == 0x212 && (*(int *)(iVar7 + 0x698) != 0)))) {
    uVar10 = FUN_007f0990(*(int *)(iVar7 + 0x698));
    FUN_0059ad20(uVar10);
  }
  if ((((float)in_ECX[0x46] == 0.0) && ((float)in_ECX[0x47] == 0.0)) && ((float)in_ECX[0x48] == 0.0)
     ) {
    if ((*(byte *)(in_ECX + 0x10) & 0x40) == 0) {
      FUN_0059aea0();
      FUN_00541e90(in_ECX + 0x43);
      FUN_0059bbc0(auStack_e4);
      thunk_FUN_0156ff00(auStack_9c);
    }
    else {
      FUN_0059bbc0(in_ECX[5]);
    }
    pfVar6 = (float *)FUN_0059c790(afStack_178,auStack_e4,in_ECX + 0x40);
    fStack_134 = fStack_ac + pfVar6[2];
    fStack_138 = fStack_b0 + pfVar6[1];
    fStack_13c = fStack_b4 + *pfVar6;
  }
  else {
    afStack_178[0] =
         _FUN_00858ca0 /
         ((float)in_ECX[0x49] * (float)in_ECX[0x49] +
         (float)in_ECX[0x48] * (float)in_ECX[0x48] +
         (float)in_ECX[0x47] * (float)in_ECX[0x47] + (float)in_ECX[0x46] * (float)in_ECX[0x46]);
    fVar1 = afStack_178[0] * (float)in_ECX[0x46];
    fStack_198 = afStack_178[0] * (float)in_ECX[0x47];
    afStack_178[0] = afStack_178[0] * (float)in_ECX[0x48];
    fStack_190 = fVar1 * (float)in_ECX[0x49];
    fStack_18c = fStack_198 * (float)in_ECX[0x49];
    fStack_188 = afStack_178[0] * (float)in_ECX[0x49];
    fStack_184 = fVar1 * (float)in_ECX[0x46];
    fStack_180 = fStack_198 * (float)in_ECX[0x47];
    fStack_17c = afStack_178[0] * (float)in_ECX[0x48];
    afStack_178[0] = afStack_178[0] * (float)in_ECX[0x47];
    fStack_124 = 1.0 - (fStack_17c + fStack_180);
    fStack_120 = fStack_188 + fStack_198 * (float)in_ECX[0x46];
    fStack_11c = fVar1 * (float)in_ECX[0x48] - fStack_18c;
    fStack_114 = fStack_198 * (float)in_ECX[0x46] - fStack_188;
    fStack_110 = 1.0 - (fStack_17c + fStack_184);
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_118 = 3;
    fStack_10c = afStack_178[0] + fStack_190;
    fStack_104 = fVar1 * (float)in_ECX[0x48] + fStack_18c;
    fStack_100 = afStack_178[0] - fStack_190;
    fStack_fc = 1.0 - (fStack_180 + fStack_184);
    FUN_0059ad20(&fStack_124);
    uVar10 = FUN_0059be30(auStack_54,auStack_e4,auStack_16c);
    iStack_4._0_1_ = 3;
    FUN_0059bbc0(uVar10);
    iStack_4._0_1_ = 2;
    FUN_0059acd0();
    FUN_0059c890(&fStack_19c,auStack_e4,in_ECX + 0x40);
    FUN_0059af80(fStack_19c,fStack_198,fStack_194);
  }
  FUN_0054f610(auStack_16c);
  if ((*(byte *)((int)in_ECX + 0x36) & 7) == 4) {
    if (((in_ECX[7] & 4U) != 0) || ((in_ECX[7] & 0x40000U) != 0)) {
      (**(code **)(*in_ECX + 0x10))(0);
    }
    in_ECX[0x10] = in_ECX[0x10] | 0x2000000;
    *(undefined1 *)(in_ECX + 0x2e) = 0;
  }
  iVar7 = in_ECX[0x3f];
  bVar13 = *(byte *)(iVar7 + 0x36) & 7;
  if ((bVar13 == 2) && ((bVar5 = *(byte *)((int)in_ECX + 0x36) & 7, bVar5 == 4 || (bVar5 == 2)))) {
    if (*(short *)(iVar7 + 0x22) == 0x196) {
      if ((*(short *)(iVar7 + 0x86c) == 0) ||
         (*(short *)(iVar7 + 0x86c) == *(short *)(iVar7 + 0x86e))) {
        if ((0.0 < (float)in_ECX[0x36]) && (in_ECX[0x37] != 0)) {
          bVar13 = *(byte *)(in_ECX[0x37] + 0x36);
joined_r0x005474dd:
          if ((bVar13 & 7) == 1) goto LAB_005475e6;
        }
LAB_00547537:
        if ((((*(float *)(iVar7 + 0xd8) <= 0.0) ||
             (0.1 <= *(float *)(*(int *)(iVar7 + 0x14) + 0x28))) &&
            ((*(float *)(iVar7 + 0xd8) <= 1.0 || (*(float *)(*(int *)(iVar7 + 0x14) + 0x18) <= 0.87)
             ))) && (((*(float *)(iVar7 + 0xd8) <= 500.0 ||
                      (fVar14 = (float10)FUN_0040fdb0(iVar7 + 0xe0,*(int *)(iVar7 + 0x14) + 0x20),
                      (float10)0.7 <= fVar14)) ||
                     (fVar14 = (float10)FUN_00406da0(), (float10)0.3 * (float10)0.3 <= fVar14))))
        goto LAB_00547740;
      }
    }
    else {
      if (*(short *)(iVar7 + 0x22) != 0x212) {
        if ((bVar5 == 2) &&
           ((iVar7 = FUN_00411990(), 0.707 < ABS(*(float *)(iVar7 + 8)) ||
            (iVar7 = FUN_00411990(), 0.707 < ABS(*(float *)(iVar7 + 0x18)))))) {
          FUN_005442f0(0,0,0x3f800000,0);
          goto code_r0x00409715;
        }
        goto LAB_00547740;
      }
      if ((*(short *)(iVar7 + 0x86c) != 0) || (*(short *)(iVar7 + 0x86e) == 0)) {
        if (((float)in_ECX[0x23] * 0.1 < (float)in_ECX[0x36]) && (in_ECX[0x37] != 0)) {
          bVar13 = *(byte *)(in_ECX[0x37] + 0x36);
          goto joined_r0x005474dd;
        }
        goto LAB_00547537;
      }
    }
LAB_005475e6:
    FUN_005446a0();
    if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
      fVar14 = (float10)FUN_0041bd90(0xbf800000,0x3f800000);
      fVar1 = (float)fVar14;
      pfVar6 = (float *)FUN_00411990();
      fVar2 = pfVar6[2];
      fVar3 = pfVar6[1];
      fStack_19c = fVar1 * *pfVar6;
      iVar8 = FUN_00411990();
      afStack_178[0] = fVar1 * *(float *)(iVar8 + 0x10) + fStack_19c;
      fStack_19c = (float)in_ECX[0x23] * 0.01;
      fStack_194 = (fVar1 * *(float *)(iVar8 + 0x18) + fVar1 * fVar2) * fStack_19c;
      fStack_198 = (fVar1 * *(float *)(iVar8 + 0x14) + fVar1 * fVar3) * fStack_19c;
      fStack_19c = afStack_178[0] * fStack_19c;
      FUN_005429f0(fStack_19c,fStack_198,fStack_194);
      if (*(ushort *)(iVar7 + 0x86e) < *(ushort *)(iVar7 + 0x86c)) {
        iVar7 = FUN_00411990();
        puVar11 = (undefined4 *)FUN_0040fe90(afStack_178,(float)in_ECX[0x23] * 0.02,iVar7 + 0x20);
        FUN_005429f0(*puVar11,puVar11[1],puVar11[2]);
      }
    }
  }
  else {
    if ((*(short *)((int)in_ECX + 0x22) == 0x16b) &&
       ((bVar13 == 4 && ((*(byte *)(iVar7 + 0x1c) & 1) == 0)))) {
      FUN_005446a0();
      in_ECX[7] = in_ECX[7] | 1;
      goto code_r0x00409715;
    }
LAB_00547740:
    if ((*(byte *)(in_ECX + 0x10) & 0x40) == 0) {
      iVar7 = in_ECX[0x3f];
      bVar13 = *(byte *)(iVar7 + 0x36) & 7;
      if ((bVar13 == 2) || (bVar13 == 4)) {
        pfVar6 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar6 = (float *)(iVar7 + 4);
        }
        if (in_ECX[5] == 0) {
          pfVar12 = (float *)(in_ECX + 1);
        }
        else {
          pfVar12 = (float *)(in_ECX[5] + 0x30);
        }
        fStack_194 = pfVar12[2] - pfVar6[2];
        fStack_198 = pfVar12[1] - pfVar6[1];
        fStack_19c = *pfVar12 - *pfVar6;
        piVar9 = (int *)FUN_00542ce0(afStack_178,fStack_19c,fStack_198,fStack_194);
        in_ECX[0x11] = *piVar9;
        in_ECX[0x12] = piVar9[1];
        in_ECX[0x13] = piVar9[2];
        iVar7 = in_ECX[0x3f];
        in_ECX[0x14] = *(int *)(iVar7 + 0x50);
        in_ECX[0x15] = *(int *)(iVar7 + 0x54);
        in_ECX[0x16] = *(int *)(iVar7 + 0x58);
      }
    }
    else {
      iVar7 = in_ECX[5];
      pfVar6 = (float *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        pfVar6 = (float *)(in_ECX + 1);
      }
      fStack_17c = pfVar6[2] - (float)in_ECX[0x45];
      fStack_180 = pfVar6[1] - (float)in_ECX[0x44];
      piVar9 = (int *)(iVar7 + 0x30);
      fVar1 = *pfVar6 - (float)in_ECX[0x43];
      if (iVar7 == 0) {
        piVar9 = in_ECX + 1;
      }
      in_ECX[0x43] = *piVar9;
      in_ECX[0x44] = piVar9[1];
      in_ECX[0x45] = piVar9[2];
      fVar2 = fStack_17c * fStack_17c + fStack_180 * fStack_180 + fVar1 * fVar1;
      if (4.0 < fVar2) {
        fVar2 = _FUN_00858ca0 / SQRT(fVar2);
        fVar1 = fVar2 * fVar1;
        fStack_180 = fVar2 * fStack_180;
        fStack_17c = fVar2 * fStack_17c;
      }
      fStack_184 = DAT_00b7cb5c;
      if (DAT_00b7cb5c < 1.0) {
        fStack_184 = 1.0;
      }
      fStack_184 = 1.0 / fStack_184;
      fStack_17c = fStack_17c * fStack_184;
      fStack_180 = fStack_180 * fStack_184;
      fStack_184 = fStack_184 * fVar1;
      fStack_194 = fStack_17c - (float)in_ECX[0x13];
      fStack_198 = fStack_180 - (float)in_ECX[0x12];
      fStack_19c = fStack_184 - (float)in_ECX[0x11];
      fStack_188 = -(float)in_ECX[0x23];
      fStack_190 = fStack_19c * fStack_188;
      in_ECX[0x11] = (int)fStack_184;
      in_ECX[0x12] = (int)fStack_180;
      fStack_18c = fStack_198 * fStack_188;
      in_ECX[0x13] = (int)fStack_17c;
      fStack_188 = fStack_194 * fStack_188;
      FUN_0059c790(&fStack_184,iVar7,in_ECX + 0x29);
      FUN_00542b50(fStack_190,fStack_18c,fStack_188,fStack_184,fStack_180,fStack_17c,1);
      iVar7 = in_ECX[0x3f];
      bVar13 = *(byte *)(iVar7 + 0x36) & 7;
      if ((bVar13 == 2) || (bVar13 == 4)) {
        if (((*(byte *)(iVar7 + 0x1c) & 1) != 0) && ((*(byte *)(iVar7 + 0x40) & 4) == 0)) {
          iVar8 = *(int *)(iVar7 + 0x14) + 0x30;
          if (*(int *)(iVar7 + 0x14) == 0) {
            iVar8 = iVar7 + 4;
          }
          if (in_ECX[5] == 0) {
            piVar9 = in_ECX + 1;
          }
          else {
            piVar9 = (int *)(in_ECX[5] + 0x30);
          }
          fStack_194 = -fStack_188;
          fStack_198 = -fStack_18c;
          fStack_19c = -fStack_190;
          uVar10 = FUN_0040fe30(afStack_178,&fStack_184,piVar9,iVar8);
          puVar11 = (undefined4 *)FUN_0040fe60(&fStack_190,uVar10);
          FUN_00542b50(fStack_19c,fStack_198,fStack_194,*puVar11,puVar11[1],puVar11[2],1);
        }
        iVar7 = *(int *)(in_ECX[0x3f] + 0x14);
        if (iVar7 == 0) {
          fVar14 = (float10)*(float *)(in_ECX[0x3f] + 0x10);
        }
        else {
          fVar14 = (float10)fpatan(-(float10)*(float *)(iVar7 + 0x10),
                                   (float10)*(float *)(iVar7 + 0x14));
        }
        iVar7 = in_ECX[5];
        if (iVar7 == 0) {
          fVar15 = (float10)(float)in_ECX[4];
        }
        else {
          fVar15 = (float10)fpatan(-(float10)*(float *)(iVar7 + 0x10),
                                   (float10)*(float *)(iVar7 + 0x14));
        }
        fVar14 = fVar14 - fVar15;
        if (fVar14 <= (float10)3.1415927) {
          if (fVar14 < (float10)-3.1415927) {
            fVar14 = fVar14 + (float10)6.2831855;
          }
        }
        else {
          fVar14 = fVar14 - (float10)6.2831855;
        }
        if (fVar14 <= (float10)_DAT_008cd7e0) {
          if (fVar14 < (float10)-_DAT_008cd7e0) {
            fVar14 = (float10)-_DAT_008cd7e0;
          }
        }
        else {
          fVar14 = (float10)_DAT_008cd7e0;
        }
        in_ECX[0x16] = (int)(float)(fVar14 * (float10)_DAT_008cd7dc * (float10)(float)in_ECX[0x23] +
                                   (float10)(float)in_ECX[0x16]);
      }
    }
  }
code_r0x00409715:
  iStack_4._0_1_ = 1;
  FUN_0059acd0();
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0059acd0();
  iStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

