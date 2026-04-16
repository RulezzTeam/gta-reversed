/*
 * Decompiled function
 * Entry address: 0x73fb10
 * Signature: undefined FUN_0073fb10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00712e40 @ 0x712e40 | (global)
 * CALLEE: FUN_00707550 @ 0x707550 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_005e01c0 @ 0x5e01c0 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0073b380 @ 0x73b380 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00514970 @ 0x514970 | (global)
 * CALLEE: FUN_00513e40 @ 0x513e40 | (global)
 * CALLEE: thunk_FUN_004019ce @ 0x73f480 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0073d720 @ 0x73d720 | (global)
 * CALLEE: FUN_0073cdc0 @ 0x73cdc0 | (global)
 * CALLEE: FUN_004ac610 @ 0x4ac610 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: float[15] | float[15
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0073fb10(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,char param_7)

{
  int *piVar1;
  float fVar2;
  short sVar3;
  uint uVar4;
  float fVar5;
  char cVar6;
  byte bVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint *in_ECX;
  undefined4 extraout_EDX;
  int iVar13;
  float unaff_EBP;
  float fVar14;
  float unaff_ESI;
  float unaff_EDI;
  float *pfVar15;
  float10 fVar16;
  float10 fVar17;
  undefined4 *unaff_retaddr;
  float *pfStack_1bc;
  float *pfStack_1b8;
  float fStack_1a4;
  float fStack_1a0;
  float *pfStack_19c;
  float fStack_198;
  float fStack_194;
  float *pfStack_190;
  float *pfStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float *pfStack_174;
  float fStack_170;
  int *piStack_16c;
  float fStack_168;
  uint *puStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float *pfStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float *pfStack_12c;
  float *pfStack_128;
  float fStack_124;
  float fStack_120;
  byte bStack_108;
  float afStack_100 [15];
  undefined1 auStack_c4 [64];
  undefined4 uStack_84;
  undefined4 uStack_80;
  float afStack_74 [13];
  float afStack_40 [11];
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848ebb;
  pvStack_c = ExceptionList;
  puStack_164 = in_ECX;
  if ((param_1 == 0.0) || ((*(byte *)((int)param_1 + 0x36) & 7) != 3)) {
    pfStack_1bc = (float *)*in_ECX;
    pfStack_1b8 = (float *)0x1;
    ExceptionList = &pvStack_c;
  }
  else {
    pfStack_1b8 = (float *)*in_ECX;
    pfStack_1bc = (float *)0x73fb55;
    ExceptionList = &pvStack_c;
    pfStack_1b8 = (float *)FUN_005e3b60();
    pfStack_1bc = (float *)*in_ECX;
  }
  fVar8 = (float)FUN_00743c60();
  fStack_13c = *param_3;
  fStack_138 = param_3[1];
  fStack_134 = param_3[2];
  fStack_188 = *param_2;
  fStack_184 = param_2[1];
  fStack_180 = param_2[2];
  fStack_1a4 = 0.0;
  fStack_1a0 = 0.0;
  pfStack_19c = (float *)0x0;
  pfStack_18c = (float *)0x0;
  if (param_6 != (float *)0x0) {
    fStack_188 = *param_6;
    fStack_184 = param_6[1];
    fStack_180 = param_6[2];
  }
  iVar9 = 0;
  fStack_198 = 0.0;
  fVar14 = 0.0;
  fStack_194 = fVar8;
  if ((*(byte *)((int)param_1 + 0x36) & 7) == 3) {
    pfStack_190 = (float *)(uint)*(byte *)((int)param_1 + 0x71a);
    fStack_198 = (100.0 - (float)(int)pfStack_190) / *(float *)((int)fVar8 + 0x38);
    if ((*(int *)((int)param_1 + 0x480) != 0) &&
       ((*(uint *)((int)param_1 + 0x46c) & 0x4000000) != 0)) {
      fStack_198 = fStack_198 * 0.5;
    }
    pfStack_1b8 = (float *)0x73fc4e;
    iVar9 = FUN_00600f70();
    fVar14 = param_1;
  }
  uVar4 = *in_ECX;
  if (((uVar4 == 0x19) || (uVar4 == 0x1a)) || (uVar4 == 0x1b)) {
    fStack_198 = 0.0;
    DAT_00b7cd64 = _DAT_008d611c / *(float *)((int)fVar8 + 0x38);
  }
  if ((iVar9 == 0) || (*(char *)(iVar9 + 0xe) == '\0')) {
    if (fVar14 == 0.0) {
LAB_007407c1:
      if ((*(byte *)((int)param_1 + 0x36) & 7) != 2) {
        fStack_194 = *(float *)((int)fVar8 + 8);
        if (*(int *)((int)param_1 + 0x14) == 0) {
          pfStack_1b8 = (float *)0x740a0f;
          FUN_0054f560();
          pfStack_1b8 = *(float **)((int)param_1 + 0x14);
          pfStack_1bc = (float *)0x740a1b;
          FUN_0054f1b0();
        }
        iVar9 = *(int *)((int)param_1 + 0x14);
        fStack_160 = fStack_194 * *(float *)(iVar9 + 0x14);
        fStack_130 = fStack_194 * *(float *)(iVar9 + 0x10);
        pfStack_19c = (float *)(fStack_194 * *(float *)(iVar9 + 0x18) + fStack_134);
        fStack_1a0 = fStack_138 + fStack_160;
        fStack_1a4 = fStack_130 + fStack_13c;
        fStack_17c = fStack_1a4;
        fStack_178 = fStack_1a0;
        pfStack_174 = pfStack_19c;
        if (iVar9 == 0) {
          pfStack_1b8 = (float *)0x740a87;
          FUN_0054f560();
          pfStack_1b8 = *(float **)((int)param_1 + 0x14);
          pfStack_1bc = (float *)0x740a93;
          FUN_0054f1b0();
        }
        iVar9 = *(int *)((int)param_1 + 0x14);
        fStack_148 = *(float *)(iVar9 + 0x10);
        fStack_144 = *(float *)(iVar9 + 0x14);
        pfStack_140 = *(float **)(iVar9 + 0x18);
        if (fVar14 != 0.0) {
          if ((*(uint *)((int)fVar14 + 0x470) & 0x2000000) != 0) {
            pfStack_1b8 = (float *)0x740ac4;
            cVar6 = FUN_005df8f0();
            if ((cVar6 == '\0') || ((*(byte *)((int)fVar8 + 0x18) & 1) == 0)) {
              pfStack_1b8 = &fStack_1a4;
              pfStack_1bc = &fStack_188;
              FUN_0073cdc0();
            }
          }
          if ((((*(uint *)((int)fVar14 + 0x46c) & 0x100) != 0) &&
              (DAT_00b7cd68 = *(float *)((int)fVar14 + 0x58c), DAT_00b7cd68 != 0.0)) ||
             ((DAT_00b7cd68 = *(float *)((int)fVar14 + 0xfc), DAT_00b7cd68 != 0.0 &&
              ((*(byte *)((int)DAT_00b7cd68 + 0x36) & 7) == 2)))) goto LAB_00740b1d;
        }
        DAT_00b7cd68 = param_1;
        goto LAB_00740b1d;
      }
      fStack_198 = 0.6;
      if (*(int *)((int)param_1 + 0x14) == 0) {
        pfStack_1b8 = (float *)0x7407e6;
        FUN_0054f560();
        pfStack_1b8 = *(float **)((int)param_1 + 0x14);
        pfStack_1bc = (float *)0x7407f2;
        FUN_0054f1b0();
      }
      iVar9 = *(int *)((int)param_1 + 0x14);
      fStack_148 = *(float *)(iVar9 + 0x10);
      fStack_144 = *(float *)(iVar9 + 0x14);
      pfStack_140 = *(float **)(iVar9 + 0x18);
      bVar7 = *(byte *)((int)param_1 + 0x36) >> 3;
      if ((*(byte *)((int)param_1 + 0x36) >> 3 == 0) ||
         (fStack_1a4 = fStack_148, fStack_1a0 = fStack_144, pfStack_19c = pfStack_140, bVar7 == 8))
      {
        fVar2 = *(float *)((int)fVar8 + 8);
        fStack_1a4 = fStack_188 + fStack_148 * fVar2;
        fStack_1a0 = fStack_144 * fVar2 + fStack_184;
        pfStack_19c = (float *)(fStack_180 + fVar2 * (float)pfStack_140);
        if ((*(int *)((int)param_1 + 0x594) == 4) ||
           (pfStack_190 = (float *)((uint)pfStack_190 & 0xffffff00),
           *(int *)((int)param_1 + 0x594) == 3)) {
          pfStack_190 = (float *)CONCAT31(pfStack_190._1_3_,1);
        }
        if (bVar7 == 8) {
          pfStack_1b8 = (float *)0xffffffff;
          pfStack_1bc = (float *)0x740892;
          FUN_0056e210();
        }
        pfStack_1b8 = pfStack_190;
        pfStack_1bc = &fStack_1a4;
        FUN_0073d720();
        fStack_1a4 = fStack_1a4 - fStack_188;
        fStack_1a0 = fStack_1a0 - fStack_184;
        pfStack_19c = (float *)((float)pfStack_19c - fStack_180);
        pfStack_1b8 = (float *)0x7408e3;
        FUN_0059c910();
        sVar3 = *(short *)((int)param_1 + 0x22);
        if (((sVar3 == 0x1bf) || (sVar3 == 0x1d5)) || (fStack_198 = 0.3, sVar3 == 0x234)) {
          fStack_198 = 0.1;
        }
      }
      pfStack_1b8 = (float *)0x74090e;
      fStack_160 = (float)_rand();
      fStack_194 = (float)(int)fStack_160 * 3.051851e-05;
      pfStack_1b8 = (float *)0x740925;
      fStack_160 = (float)_rand();
      pfStack_190 = (float *)((float)(int)fStack_160 * 3.051851e-05);
      pfStack_1b8 = (float *)0x74093c;
      iVar9 = _rand();
      fStack_160 = (fStack_194 * 0.2 - 0.1) * fStack_198;
      fStack_1a4 = ((float)iVar9 * 3.051851e-05 * 0.4 - 0.2) * fStack_198 + fStack_1a4;
      fStack_1a0 = fStack_1a0 + ((float)pfStack_190 * 0.4 - 0.2) * fStack_198;
      pfStack_19c = (float *)(fStack_160 + (float)pfStack_19c);
      pfStack_1b8 = (float *)0x7409b1;
      FUN_0059c910();
      fVar8 = *(float *)((int)fVar8 + 8);
      DAT_00b7cd68 = param_1;
      fStack_1a4 = fStack_188 + fStack_1a4 * fVar8;
      fStack_1a0 = fStack_1a0 * fVar8 + fStack_184;
      pfStack_19c = (float *)(fStack_180 + fVar8 * (float)pfStack_19c);
    }
    else {
      if ((param_4 == (float *)0x0) && (param_5 == (float *)0x0)) {
        pfStack_1b8 = (float *)0x740351;
        cVar6 = FUN_005df8f0();
        if ((cVar6 == '\0') ||
           ((((sVar3 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c], sVar3 != 0x35 && (sVar3 != 0x37)
              ) && (sVar3 != 0x41)) && (sVar3 != 0x31)))) goto LAB_007407c1;
        pfStack_1b8 = &fStack_1a4;
        pfStack_1bc = &fStack_17c;
        FUN_00514970(*(float *)((int)fVar8 + 8) * 3.0);
        fStack_180 = unaff_EDI - fStack_198;
        fStack_184 = (float)pfStack_1b8 - (float)pfStack_19c;
        fStack_188 = (float)pfStack_1bc - fStack_1a0;
        fStack_160 = fStack_188;
        fStack_15c = fStack_184;
        fStack_158 = fStack_180;
        FUN_0059c910();
        if (unaff_ESI != 0.0) {
          if ((_DAT_008d6114 / *(float *)((int)fVar8 + 8)) * 3.0 <= 1.0) {
            fVar2 = (_DAT_008d6114 / *(float *)((int)fVar8 + 8)) * 3.0;
          }
          else {
            fVar2 = 1.0;
          }
          fVar2 = fVar2 * unaff_ESI * *(float *)(*(int *)((int)fVar14 + 0x480) + 0x2c) *
                  _DAT_008d6110;
          if ((DAT_00b6f1a8 == 0x35) || (DAT_00b6f1a8 == 0x37)) {
            pfVar10 = &fStack_148;
LAB_0074053c:
            fStack_188 = DAT_00b6f350;
            fStack_180 = DAT_00b6f358;
            fStack_184 = DAT_00b6f354;
            puVar11 = (undefined4 *)FUN_0059c730(pfVar10,&DAT_00b6f32c,&fStack_188);
            piStack_16c = (int *)*puVar11;
            fStack_168 = (float)puVar11[1];
            puStack_164 = (uint *)puVar11[2];
          }
          else {
            if (DAT_00b6f1a8 == 0x31) {
              FUN_00513e40(&fStack_148);
              pfVar10 = &fStack_178;
              goto LAB_0074053c;
            }
            fStack_178 = 0.0;
            pfStack_174 = (float *)0x0;
            fStack_170 = 1.0;
            puVar11 = (undefined4 *)FUN_0059c730(&fStack_148,&pfStack_1bc,&fStack_178);
            piStack_16c = (int *)*puVar11;
            fStack_168 = (float)puVar11[1];
            puStack_164 = (uint *)puVar11[2];
            FUN_0059c910();
            pfVar10 = (float *)FUN_0059c730(&fStack_148,&piStack_16c,&pfStack_1bc);
            fStack_188 = *pfVar10;
            fStack_184 = pfVar10[1];
            fStack_180 = pfVar10[2];
          }
          FUN_0059c910();
          fVar16 = (float10)DAT_00b7cb84;
          if (DAT_00b7cb84 < 0) {
            fVar16 = fVar16 + (float10)4.2949673e+09;
          }
          fVar17 = (float10)fsin(fVar16 * (float10)_DAT_008d6118);
          fStack_148 = fStack_188 * fVar2;
          fVar16 = (float10)fcos(fVar16 * (float10)_DAT_008d6118);
          unaff_EBP = (float)fVar16;
          pfStack_1bc = (float *)(fStack_148 * unaff_EBP +
                                 (float)piStack_16c * fVar2 * (float)fVar17 + (float)pfStack_1bc);
          pfStack_1b8 = (float *)((float)pfStack_1b8 + fStack_168 * fVar2 * (float)fVar17 +
                                 fStack_184 * fVar2 * unaff_EBP);
          fStack_178 = (float)(int)*(short *)((int)fVar8 + 0x22);
          *(float *)(*(int *)((int)fVar14 + 0x480) + 0x2c) =
               (float)(int)fStack_178 * 0.04 + *(float *)(*(int *)((int)fVar14 + 0x480) + 0x2c);
        }
        if (((((*(uint *)((int)fVar14 + 0x46c) & 0x100) == 0) ||
             (DAT_00b7cd68 = *(float *)((int)fVar14 + 0x58c), DAT_00b7cd68 == 0.0)) ||
            ((*(byte *)((int)DAT_00b7cd68 + 0x42d) & 4) != 0)) &&
           (((DAT_00b7cd68 = *(float *)((int)fVar14 + 0xfc), DAT_00b7cd68 == 0.0 ||
             ((*(byte *)((int)DAT_00b7cd68 + 0x36) & 7) != 2)) ||
            ((*(byte *)((int)DAT_00b7cd68 + 0x42d) & 4) != 0)))) {
          DAT_00b7cd68 = param_1;
        }
        DAT_00b7cd71 = 1;
        DAT_00b7cd70 = 1;
        DAT_00b7cd6f = 1;
        FUN_00712e40(&fStack_194,&pfStack_1bc);
        FUN_00707550();
        FUN_0056ba00(&fStack_17c,&fStack_1a4,&fStack_124,&pfStack_18c,1,1,1,1,1,0,0);
        if (pfStack_18c != (float *)0x0) {
          fStack_160 = *(float *)((int)fVar8 + 8);
          pfStack_1bc = pfStack_18c;
          pfStack_190 = (float *)SQRT((fStack_124 - fStack_17c) * (fStack_124 - fStack_17c) +
                                      (fStack_120 - fStack_178) * (fStack_120 - fStack_178));
          pfStack_1b8 = (float *)fVar14;
          fVar16 = (float10)FUN_0073b380();
          if ((float10)(float)pfStack_190 <= fVar16 * (float10)fStack_160) {
            if (pfStack_18c != (float *)0x0) {
              pfStack_1b8 = &fStack_1a4;
              pfStack_1bc = &fStack_17c;
              thunk_FUN_004019ce();
            }
          }
          else {
            pfStack_18c = (float *)0x0;
          }
        }
        goto LAB_00740b71;
      }
      if (((*(byte *)((int)fVar14 + 0x528) & 1) == 0) && (param_7 == '\0')) goto LAB_00740b71;
      if (param_5 == (float *)0x0) {
        if ((*(byte *)((int)param_4 + 0x36) & 7) != 3) {
          if (param_4[5] == 0.0) {
            param_5 = param_4 + 1;
          }
          else {
            param_5 = (float *)((int)param_4[5] + 0x30);
          }
          goto LAB_0073fe6d;
        }
        iVar9 = *(int *)((int)fVar14 + 0x480);
        pfStack_1b8 = (float *)0x0;
        if (iVar9 == 0) {
          pfStack_1bc = (float *)0x3;
          FUN_005e4280();
        }
        else {
          fStack_1a4 = *(float *)(iVar9 + 0x74);
          fStack_1a0 = *(float *)(iVar9 + 0x78);
          pfStack_19c = *(float **)(iVar9 + 0x7c);
          pfStack_1bc = *(float **)(iVar9 + 0x70);
          FUN_005e01c0();
        }
      }
      else {
LAB_0073fe6d:
        fStack_1a4 = *param_5;
        fStack_1a0 = param_5[1];
        pfStack_19c = (float *)param_5[2];
      }
      fStack_1a4 = fStack_1a4 - fStack_188;
      fStack_1a0 = fStack_1a0 - fStack_184;
      fVar5 = (float)pfStack_19c - fStack_180;
      fVar2 = fVar5 * fVar5 + fStack_1a0 * fStack_1a0 + fStack_1a4 * fStack_1a4;
      if (0.01 <= SQRT(fVar2)) {
        fVar2 = SQRT(fVar2);
      }
      else {
        fVar2 = 0.01;
      }
      fVar2 = 1.0 / fVar2;
      pfStack_1bc = param_4;
      fStack_1a4 = fVar2 * fStack_1a4;
      fStack_1a0 = fStack_1a0 * fVar2;
      pfStack_19c = (float *)(fVar2 * fVar5);
      pfStack_190 = *(float **)((int)fVar8 + 8);
      pfStack_1b8 = (float *)fVar14;
      fStack_148 = fStack_1a4;
      fStack_144 = fStack_1a0;
      pfStack_140 = pfStack_19c;
      fVar16 = (float10)FUN_0073b380();
      fVar16 = fVar16 * (float10)(float)pfStack_190;
      fStack_1a4 = (float)((float10)fStack_188 + (float10)fStack_1a4 * fVar16);
      fStack_1a0 = (float)((float10)fStack_1a0 * fVar16) + fStack_184;
      pfStack_19c = (float *)(fStack_180 + (float)((float10)(float)pfStack_19c * fVar16));
      if ((*(int *)((int)fVar14 + 0x480) == 0) || (fStack_198 == 0.0)) {
        if (0.0 < fStack_198) {
          if ((param_4 != (float *)0x0) && ((*(byte *)((int)param_4 + 0x36) & 7) == 3)) {
            pfStack_1b8 = (float *)0x740203;
            cVar6 = FUN_005df8f0();
            if (cVar6 != '\0') {
              pfStack_1b8 = (float *)0x740218;
              fVar16 = (float10)FUN_004082c0();
              if (fVar16 <= (float10)0.33) {
                pfStack_1b8 = (float *)0x740234;
                fVar16 = (float10)FUN_004082c0();
              }
              else {
                fVar16 = (float10)0.33;
              }
              fStack_198 = (float)((fVar16 * (float10)0.90909094 + (float10)0.8) *
                                  (float10)fStack_198);
            }
          }
          pfStack_1b8 = (float *)0x740254;
          pfStack_190 = (float *)_rand();
          fStack_160 = (float)(int)pfStack_190 * 3.051851e-05;
          pfStack_1b8 = (float *)0x74026b;
          pfStack_190 = (float *)_rand();
          fStack_194 = (float)(int)pfStack_190 * 3.051851e-05;
          pfStack_1b8 = (float *)0x740282;
          pfStack_190 = (float *)_rand();
          fStack_160 = (fStack_160 * 0.2 - 0.1) * fStack_198;
          fStack_1a4 = ((float)(int)pfStack_190 * 3.051851e-05 * 0.4 - 0.2) * fStack_198 +
                       fStack_1a4;
          fStack_1a0 = fStack_1a0 + (fStack_194 * 0.4 - 0.2) * fStack_198;
          pfStack_19c = (float *)(fStack_160 + (float)pfStack_19c);
        }
      }
      else {
        if (_DAT_008d6114 / *(float *)((int)fVar8 + 8) <= 1.0) {
          fVar2 = _DAT_008d6114 / *(float *)((int)fVar8 + 8);
        }
        else {
          fVar2 = 1.0;
        }
        pfStack_1b8 = (float *)(fVar2 * fStack_198 *
                                *(float *)(*(int *)((int)fVar14 + 0x480) + 0x2c) * _DAT_008d6110);
        pfStack_190 = (float *)((float)pfStack_1b8 * 0.5);
        if (0.2 < (float)pfStack_190) {
          pfStack_190 = (float *)0x3e4ccccd;
        }
        pfStack_1bc = pfStack_190;
        fStack_198 = (float)pfStack_1b8;
        fVar16 = (float10)FUN_0041bd90();
        fStack_198 = (float)fVar16;
        if ((DAT_00b6f1a8 == 0x35) || (DAT_00b6f1a8 == 0x37)) {
          fStack_154 = DAT_00b6f350;
          pfStack_1b8 = &fStack_154;
          fStack_150 = DAT_00b6f354;
          pfStack_1bc = (float *)&DAT_00b6f32c;
          fStack_14c = DAT_00b6f358;
          pfVar10 = (float *)FUN_0059c730();
          fStack_170 = *pfVar10;
          piStack_16c = (int *)pfVar10[1];
          fStack_168 = pfVar10[2];
        }
        else {
          pfStack_1b8 = &fStack_17c;
          pfStack_1bc = &fStack_1a4;
          fStack_17c = 0.0;
          fStack_178 = 0.0;
          pfStack_174 = (float *)0x3f800000;
          pfVar10 = (float *)FUN_0059c730();
          fStack_170 = *pfVar10;
          piStack_16c = (int *)pfVar10[1];
          fStack_168 = pfVar10[2];
          pfStack_1b8 = (float *)0x740062;
          FUN_0059c910();
          pfStack_1b8 = &fStack_1a4;
          pfStack_1bc = &fStack_170;
          pfVar10 = (float *)FUN_0059c730();
          fStack_154 = *pfVar10;
          fStack_150 = pfVar10[1];
          fStack_14c = pfVar10[2];
        }
        pfStack_1b8 = (float *)0x7400e7;
        FUN_0059c910();
        fVar16 = (float10)DAT_00b7cb84;
        if (DAT_00b7cb84 < 0) {
          fVar16 = fVar16 + (float10)4.2949673e+09;
        }
        fVar17 = (float10)fsin(fVar16 * (float10)_DAT_008d6118);
        fVar2 = (float)fVar17;
        fStack_17c = fStack_154 * fStack_198;
        fVar16 = (float10)fcos(fVar16 * (float10)_DAT_008d6118);
        fStack_194 = (float)fVar16;
        fStack_1a4 = fStack_17c * fStack_194 + fStack_170 * fStack_198 * fVar2 + fStack_1a4;
        fStack_1a0 = fStack_1a0 + (float)piStack_16c * fStack_198 * fVar2 +
                     fStack_150 * fStack_198 * fStack_194;
        pfStack_19c = (float *)(fStack_14c * fStack_198 * fStack_194 +
                               fStack_168 * fStack_198 * fVar2 + (float)pfStack_19c);
        pfStack_190 = (float *)(int)*(short *)((int)fVar8 + 0x22);
        *(float *)(*(int *)((int)fVar14 + 0x480) + 0x2c) =
             (float)(int)pfStack_190 * 0.04 + *(float *)(*(int *)((int)fVar14 + 0x480) + 0x2c);
      }
      if (((((*(uint *)((int)fVar14 + 0x46c) & 0x100) != 0) &&
           (fVar8 = *(float *)((int)fVar14 + 0x58c), fVar8 != 0.0)) &&
          ((*(byte *)((int)fVar8 + 0x42d) & 4) == 0)) ||
         (((fVar8 = *(float *)((int)fVar14 + 0xfc), fVar8 != 0.0 &&
           ((*(byte *)((int)fVar8 + 0x36) & 7) == 2)) && ((*(byte *)((int)fVar8 + 0x42d) & 4) == 0))
         )) {
        DAT_00b7cd68 = fVar8;
      }
      pfStack_1b8 = (float *)0x740336;
      cVar6 = FUN_005df8f0();
      if (cVar6 != '\0') {
        DAT_00b7cd71 = 1;
      }
LAB_00740b1d:
      DAT_00b7cd6f = 1;
    }
    pfStack_1b8 = &fStack_1a4;
    pfStack_1bc = &fStack_188;
    FUN_00712e40();
    FUN_00707550();
    FUN_0056ba00(&fStack_188,&fStack_1a4,&fStack_124,&pfStack_18c,1,1,1,1,1,0,0);
  }
  else {
    fStack_1a4 = *(float *)((int)fStack_194 + 8);
    pfStack_1b8 = *(float **)((int)param_1 + 0x18);
    fStack_178 = 0.0;
    pfStack_174 = (float *)0x0;
    fStack_1a0 = 0.0;
    pfStack_19c = (float *)0x0;
    pfStack_1bc = (float *)0x73fcce;
    fStack_17c = fStack_1a4;
    FUN_00734a40();
    pfStack_1bc = *(float **)(*(int *)((int)param_1 + 0x4a0) + 0x14);
    FUN_007c51a0();
    FUN_007c5120();
    FUN_007edd90(&fStack_1a4,&fStack_1a4,1);
    pfStack_174 = (float *)((float)pfStack_19c - fStack_180);
    fStack_178 = fStack_1a0 - fStack_184;
    fStack_17c = fStack_1a4 - fStack_188;
    pfStack_1b8 = (float *)0x73fd47;
    fStack_148 = fStack_17c;
    fStack_144 = fStack_178;
    pfStack_140 = pfStack_174;
    FUN_0059c910();
    if ((((*(uint *)((int)fVar14 + 0x46c) & 0x100) != 0) &&
        (fVar8 = *(float *)((int)fVar14 + 0x58c), fVar8 != 0.0)) ||
       ((fVar8 = *(float *)((int)fVar14 + 0xfc), fVar8 != 0.0 &&
        ((*(byte *)((int)fVar8 + 0x36) & 7) == 2)))) {
      DAT_00b7cd68 = fVar8;
    }
    pfStack_1b8 = &fStack_1a4;
    pfStack_1bc = &fStack_188;
    DAT_00b7cd6f = 1;
    FUN_00712e40();
    FUN_00707550();
    FUN_0056ba00(&fStack_188,&fStack_1a4,&fStack_124,&pfStack_18c,1,1,1,1,1,0,0);
  }
LAB_00740b71:
  uVar4 = *puStack_164;
  if ((uVar4 == 0x17) || (uVar4 == 0x11)) {
    pfStack_1b8 = (float *)0x1;
  }
  else {
    pfStack_1b8 = (float *)(uVar4 & 0xffffff00);
  }
  pfStack_1bc = pfStack_19c;
  FUN_004ac610(param_1,fStack_188,fStack_184);
  pfStack_1bc = afStack_40;
  pfStack_1b8 = (float *)0x0;
  uStack_4 = 0;
  FUN_004aba50();
  FUN_004ab420();
  pfStack_1b8 = (float *)CONCAT31((int3)((uint)extraout_EDX >> 8),*puStack_164 == 0x17);
  pfStack_1bc = &fStack_1a4;
  FUN_004b1fd0();
  pfStack_1bc = afStack_74;
  pfStack_1b8 = (float *)0x0;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_004aba50();
  FUN_004ab420();
  pfStack_1b8 = (float *)param_1;
  pfStack_1bc = (float *)0x16;
  FUN_00602590();
  if (fVar14 != 0.0) {
    FUN_005df8f0();
  }
  pfStack_190 = (float *)*unaff_retaddr;
  pfStack_18c = (float *)unaff_retaddr[1];
  fStack_188 = (float)unaff_retaddr[2];
  if ((char)param_6 == '\0') goto switchD_00740c85_caseD_21;
  switch(*piStack_16c) {
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x22:
    fStack_1a0 = 0.2;
    pfStack_19c = (float *)0x3e800000;
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    fStack_1a0 = 0.3;
    pfStack_19c = (float *)0x3ee66666;
    break;
  case 0x1c:
  case 0x1d:
  case 0x20:
    fStack_1a0 = 0.2;
    pfStack_19c = (float *)0x3e99999a;
    break;
  case 0x1e:
  case 0x1f:
  case 0x26:
    iVar9 = FUN_00821b40();
    if ((0x31 < iVar9) || (DAT_00c8a80c = DAT_00c8a80c + 1, (DAT_00c8a80c & 1) == 0)) {
      fStack_1a0 = 0.65;
      pfStack_19c = (float *)0x3e800000;
      break;
    }
  default:
    goto switchD_00740c85_caseD_21;
  }
  fStack_184 = 0.0;
  fStack_180 = 0.0;
  fStack_17c = 0.0;
  FUN_007000e0(0,fStack_144,pfStack_140,fStack_13c,0,0,0,0x40400000,0x3e800000,0x3e6147ae,0);
  fStack_198 = (float)CONCAT31(fStack_198._1_3_,1);
  if (((*(byte *)((int)param_1 + 0x36) & 7) == 3) && (*(int *)((int)param_1 + 0x4f8) != 0)) {
    fStack_198 = (float)((uint)fStack_198._1_3_ << 8);
  }
  FUN_004a0de0(param_1);
  fStack_178 = fStack_144 - fStack_150 * fStack_1a0;
  pfStack_174 = (float *)((float)pfStack_140 - fStack_14c * fStack_1a0);
  fStack_170 = fStack_13c - fStack_148 * fStack_1a0;
  if (*(int *)((int)param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0();
  }
  puStack_164 = (uint *)(*(float **)((int)param_1 + 0x14))[1];
  fStack_168 = **(float **)((int)param_1 + 0x14);
  FUN_0073a3e0(param_1);
switchD_00740c85_caseD_21:
  if (param_4 == (float *)0x0) {
    if ((((fVar14 == 0.0) || (cVar6 = FUN_005df8f0(), cVar6 == '\0')) || (fStack_188 <= fStack_1a4))
       && (((bVar7 = *(byte *)((int)param_1 + 0x36) >> 3, bVar7 != 0 && (bVar7 != 8)) ||
           (fStack_188 <= fStack_1a4)))) goto LAB_00740f6a;
  }
  else {
    bVar7 = *(byte *)((int)param_4 + 0x36) & 7;
    if (((bVar7 < 2) || (4 < bVar7)) || (((uint)param_4[0x10] & 0x100) == 0)) goto LAB_00740f6a;
  }
  if (fStack_194 == 0.0) {
LAB_00740eff:
    cVar6 = FUN_006e61b0(pfStack_190,pfStack_18c,fStack_188,unaff_EBP);
    if (cVar6 == '\0') goto LAB_00740f6a;
  }
  else {
    cVar6 = FUN_006e61b0(pfStack_190,pfStack_18c,fStack_188,pfStack_12c);
    if (cVar6 == '\0') {
      if (fStack_194 != 0.0) goto LAB_00740f6a;
      goto LAB_00740eff;
    }
  }
  FUN_004a10e0();
  FUN_00506ec0(0);
LAB_00740f6a:
  fStack_198 = 0.0;
  if (((DAT_00b7cd64 <= 0.0) || (fStack_194 == 0.0)) ||
     (((*(byte *)((int)fStack_194 + 0x36) & 7) == 2 && ((0xc < bStack_108 && (bStack_108 < 0x11)))))
     ) {
    FUN_0073b550(param_1,fStack_194,&fStack_144);
  }
  else {
    do {
      fStack_198 = (float)((int)fStack_198 + 1);
      pfVar10 = DAT_008d6120;
      if (*piStack_16c == 0x1b) {
        pfVar10 = DAT_008d6124;
      }
      uStack_84 = 0;
      uStack_80 = 0;
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
      pfStack_19c = pfVar10;
      FUN_0073c710(pfVar10,uStack_4,fStack_194);
      pfVar15 = afStack_100;
      for (iVar9 = 0xf; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar15 = 1.0;
        pfVar15 = pfVar15 + 1;
      }
      if ((*(byte *)((int)fStack_194 + 0x36) & 7) == 3) {
        uVar12 = FUN_004c6f70();
      }
      else {
        uVar12 = FUN_00535300();
      }
      piVar1 = (int *)((int)fStack_194 + 0x14);
      if (*piVar1 == 0) {
        FUN_0054f560();
        FUN_0054f1b0();
      }
      thunk_FUN_00401c9d(auStack_c4,&DAT_00c8a7dc,*piVar1,uVar12,&DAT_00b9acd0);
      fVar8 = 0.0;
      iVar9 = 0;
      fStack_1a0 = 0.0;
      if (3 < (int)pfVar10) {
        iVar13 = 3;
        do {
          if (afStack_100[iVar9] < 1.0) {
            fVar8 = (float)((int)fVar8 + 1);
          }
          if (afStack_100[iVar9 + 1] < 1.0) {
            fVar8 = (float)((int)fVar8 + 1);
          }
          if (afStack_100[iVar9 + 2] < 1.0) {
            fVar8 = (float)((int)fVar8 + 1);
          }
          if (afStack_100[iVar9 + 3] < 1.0) {
            fVar8 = (float)((int)fVar8 + 1);
          }
          iVar13 = iVar13 + 4;
          iVar9 = iVar9 + 4;
          fStack_1a0 = fVar8;
        } while (iVar13 < (int)pfVar10);
      }
      for (; iVar9 < (int)pfVar10; iVar9 = iVar9 + 1) {
        if (afStack_100[iVar9] < 1.0) {
          fStack_1a0 = (float)((int)fStack_1a0 + 1);
        }
      }
      iVar9 = 0;
      if (0 < (int)pfStack_19c) {
        do {
          if (afStack_100[iVar9] < 1.0) {
            FUN_0073b550(uStack_4,fStack_194,&fStack_144);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)pfStack_19c);
      }
      bVar7 = *(byte *)((int)fStack_194 + 0x36) & 7;
      if ((bVar7 == 3) || (bVar7 == 2)) {
        if (((afStack_100[0] != 1.0) && (0.5 <= (float)(int)fStack_1a0 / (float)(int)pfStack_19c))
           || (1 < (int)fStack_198)) goto LAB_007411e4;
        DAT_00b7cd68 = fStack_194;
        pfStack_190 = pfStack_12c;
        pfStack_18c = pfStack_128;
        fStack_194 = 0.0;
        fStack_188 = fStack_124;
        FUN_00712e40();
        FUN_00707550(&pfStack_190);
        FUN_0056ba00(&pfStack_190,&stack0xfffffe54,&pfStack_12c,&fStack_194,1,1,1,1,1,0,0,1);
      }
      else {
        FUN_0073b550(uStack_4,fStack_194,&fStack_144);
LAB_007411e4:
        fStack_194 = 0.0;
      }
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      FUN_0059acd0();
    } while (fStack_194 != 0.0);
  }
  FUN_005631c0();
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  FUN_004b2070();
  pvStack_c = (void *)0xffffffff;
  FUN_004ac720();
  ExceptionList = pvStack_14;
  return 1;
}

