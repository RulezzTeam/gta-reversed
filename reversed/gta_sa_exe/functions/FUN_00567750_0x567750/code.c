/*
 * Decompiled function
 * Entry address: 0x567750
 * Signature: undefined FUN_00567750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059f2d0 @ 0x59f2d0 | (global)
 * CALLEE: FUN_0046a760 @ 0x46a760 | (global)
 * CALLEE: FUN_0071c1a0 @ 0x71c1a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: thunk_FUN_00404d09 @ 0x4a0d70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: FUN_004afcf0 @ 0x4afcf0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * CALLEE: FUN_004afe70 @ 0x4afe70 | (global)
 * CALLEE: thunk_FUN_01569420 @ 0x423fc0 | (global)
 * CALLEE: FUN_006d7c90 @ 0x6d7c90 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_01567850 @ 0x40ee70 | (global)
 * CALLEE: FUN_00412130 @ 0x412130 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00567750(undefined4 *param_1,float *param_2,float param_3,float param_4,int *param_5,
                 int param_6,undefined4 param_7,float param_8)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  byte bVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  float fStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined1 auStack_190 [16];
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_15c;
  undefined1 auStack_130 [20];
  undefined1 auStack_11c [56];
  undefined1 auStack_e4 [10];
  undefined1 uStack_da;
  undefined1 auStack_d8 [56];
  undefined1 auStack_a0 [10];
  undefined1 uStack_96;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [24];
  undefined1 auStack_64 [28];
  undefined1 auStack_48 [60];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cd54;
  piVar5 = (int *)*param_1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
joined_r0x00567776:
  do {
    do {
      do {
        do {
          if (piVar5 == (int *)0x0) {
            FUN_004063e5();
            return;
          }
          piVar1 = (int *)*piVar5;
          piStack_1fc = (int *)piVar5[1];
          if (piVar1[5] == 0) {
            pfVar8 = (float *)(piVar1 + 1);
          }
          else {
            pfVar8 = (float *)(piVar1[5] + 0x30);
          }
          fStack_208 = pfVar8[2] - param_2[2];
          fStack_204 = pfVar8[1] - param_2[1];
          fStack_1dc = *pfVar8 - *param_2;
          fStack_214 = SQRT(fStack_208 * fStack_208 +
                            fStack_204 * fStack_204 + fStack_1dc * fStack_1dc);
          piVar5 = piStack_1fc;
        } while (param_3 <= fStack_214);
        if ((*(byte *)((int)piVar1 + 0x36) & 7) == 4) {
          FUN_0059f2d0();
        }
        piVar5 = piStack_1fc;
      } while ((((uint)piVar1[0x10] >> 0x17 & 1) != 0) ||
              ((bVar6 = *(byte *)((int)piVar1 + 0x36) & 7, bVar6 == 3 &&
               ((piVar1[0x11b] & 0x100U) != 0))));
      if (((piVar1[7] & 4U) != 0) || ((piVar1[7] & 0x40000U) != 0)) {
        if (bVar6 == 4) {
          if (((piVar1[0x10] & 4U) == 0) &&
             (((*(float *)(piVar1[0x58] + 0x14) < param_4 ||
               ((int)*(short *)((int)piVar1 + 0x22) == (uint)DAT_008cd600)) ||
              ((int)*(short *)((int)piVar1 + 0x22) == (uint)DAT_008cd604)))) {
            cVar7 = FUN_0046a760(piVar1);
            if (cVar7 == '\0') {
              (**(code **)(*piVar1 + 0x10))(0);
              FUN_00542800();
              if (((int)*(short *)((int)piVar1 + 0x22) == (uint)DAT_008cd594) &&
                 ((*(byte *)(piVar1 + 0x50) & 0x40) == 0)) {
                if (piVar1[5] == 0) {
                  thunk_FUN_00404d09(piVar1 + 1);
                }
                else {
                  thunk_FUN_00404d09(piVar1[5] + 0x30);
                }
              }
              else if (((*(byte *)((int)piVar1 + 0x36) & 7) != 4) ||
                      (*(char *)(piVar1[0x58] + 0x1f) != '\0')) goto LAB_00567928;
              piVar1[0x50] = piVar1[0x50] | 0x40;
            }
            else {
              FUN_0071c1a0(piVar1,*param_2,param_2[1],param_2[2]);
            }
          }
LAB_00567928:
          if (((int)*(short *)((int)piVar1 + 0x22) == (uint)DAT_008cd710) &&
             (iVar9 = FUN_0056e210(0xffffffff), param_6 == iVar9)) {
            piVar1[0x55] = (int)((float)piVar1[0x55] - (fStack_230 + fStack_230));
          }
          if (((piVar1[7] & 4U) != 0) || ((piVar1[7] & 0x40000U) != 0)) {
            fVar3 = (param_3 - fStack_214) / param_3;
            fStack_230 = fVar3 + fVar3;
            if (1.0 <= fStack_230) {
              fStack_230 = 1.0;
            }
            thunk_FUN_0040191e(fStack_230 * 300.0,0,0,param_6,0x33);
          }
        }
        else if ((*(byte *)(piVar1 + 7) & 1) != 0) {
          (**(code **)(*piVar1 + 0x10))(0);
          FUN_00542800();
        }
      }
      uVar2 = piVar1[7];
      piVar5 = piStack_1fc;
    } while ((((uVar2 & 4) != 0) || ((uVar2 & 0x40000) != 0)) || ((uVar2 & 1) == 0));
    fStack_20c = 1.0 / param_3;
    fVar3 = (param_3 - fStack_214) * fStack_20c;
    fStack_230 = fVar3 + fVar3;
    if (1.0 <= fStack_230) {
      fStack_230 = 1.0;
    }
    fStack_210 = (float)piVar1[0x23] * 0.0007142857 * fStack_230 * param_4;
    fStack_22c = fStack_214;
    if (fStack_214 < 0.01) {
      fStack_22c = 0.01;
    }
    fStack_22c = 1.0 / fStack_22c;
    fStack_224 = fStack_208 * fStack_22c;
    fStack_228 = fStack_22c * fStack_204;
    fStack_22c = fStack_22c * fStack_1dc;
    if (fStack_224 < 0.0) {
      fStack_224 = 0.0;
    }
    bVar6 = *(byte *)((int)piVar1 + 0x36) & 7;
    fStack_200 = fStack_228;
    if (bVar6 == 2) {
      if ((piVar1[0x165] == 10) && (piVar1[0x118] != 0)) {
        FUN_004afcf0(piVar1,piVar1 + 0x11,&fStack_22c,0,0,0x33,0,0,0,1,0);
        uStack_4 = 0;
        FUN_004ab420(auStack_48,0);
        fStack_1cc = fStack_228;
        fStack_1d0 = fStack_22c;
        uVar10 = FUN_005def60(&fStack_1d0);
        uVar10 = FUN_00821b40(3,uVar10);
        FUN_0073a530(piVar1[0x118],piVar1,0x33,uVar10);
        uStack_4 = 0xffffffff;
        FUN_004afe70();
      }
      if ((*(byte *)((int)piVar1 + 0x36) & 0xf8) == 0x10) {
        thunk_FUN_01569420(piVar1);
      }
      fStack_1f4 = 0.0;
      uStack_1f0 = 0;
      uStack_1ec = 0;
      FUN_006d7c90(param_6,0x33,fStack_230 * param_8 * 1100.0,0,0,0);
      if (((char)param_1 != '\0') && (*(ushort *)((int)piVar1 + 0x4de) != 0)) {
        *(ushort *)((int)piVar1 + 0x4de) = *(ushort *)((int)piVar1 + 0x4de) / 10 + 1;
      }
      fStack_1d8 = -fStack_1f4;
      uVar15 = 0xff;
      uVar14 = 0;
      uVar13 = 0;
      fStack_1d4 = -fStack_21c;
      fStack_1d0 = -fStack_220;
      uVar10 = FUN_0059c810(auStack_88,&fStack_1d8,piVar1[5],0,0,0xff);
      FUN_0040fd10(fStack_22c,uVar10,uVar13,uVar14,uVar15);
      iVar9 = FUN_00535300();
      uVar10 = FUN_00535300();
      thunk_FUN_01567850(uVar10,iVar9 + 0xc,0,0,0xff);
      uStack_1f8 = 0x47c35000;
      fStack_220 = 0.0;
      fStack_21c = 0.0;
      fStack_218 = 0.0;
      cVar7 = FUN_00412130(auStack_130,auStack_64,auStack_190,&uStack_1f8);
      if (cVar7 != '\0') {
        pfVar8 = (float *)FUN_0059c790(auStack_88,piVar1[5],auStack_190);
        fStack_220 = *pfVar8;
        fStack_1b4 = -fStack_180;
        fStack_21c = pfVar8[1];
        fStack_1b0 = -fStack_17c;
        fStack_218 = pfVar8[2];
        fStack_1ac = -fStack_178;
        pfVar8 = (float *)FUN_0059c790(auStack_7c,piVar1[5],&fStack_1b4);
        fStack_22c = *pfVar8;
        fStack_228 = pfVar8[1];
        fStack_224 = pfVar8[2];
        if (-0.2 <= fStack_224) {
          if ((fStack_224 < 0.2) && (0.0 < fStack_224)) {
            fStack_224 = fStack_224 + 0.2;
          }
        }
        else {
          fStack_224 = -0.2;
        }
        if (piVar1[5] == 0) {
          pfVar8 = (float *)(piVar1 + 1);
        }
        else {
          pfVar8 = (float *)(piVar1[5] + 0x30);
        }
        fStack_15c = fStack_218 + pfVar8[2];
        fStack_19c = (fStack_220 + *pfVar8) - *param_2;
        fVar3 = (fStack_21c + pfVar8[1]) - param_2[1];
        fVar3 = (param_3 -
                SQRT(fStack_19c * fStack_19c +
                     fVar3 * fVar3 + (fStack_15c - param_2[2]) * (fStack_15c - param_2[2]))) *
                fStack_20c;
        fVar3 = fVar3 + fVar3;
        if (1.0 <= fVar3) {
          fVar3 = 1.0;
        }
        if (piVar1 == param_5) {
          fVar3 = fVar3 * _DAT_008cdf10;
        }
        fVar4 = (float)piVar1[0x23] / _DAT_008cdf0c;
        if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
        fStack_230 = fVar4 * fVar3 * param_4;
        pfVar8 = (float *)FUN_00542ce0(auStack_94,fStack_220,fStack_21c,fStack_218);
        fVar3 = (fStack_22c * *pfVar8 + fStack_224 * pfVar8[2] + fStack_228 * pfVar8[1]) *
                (float)piVar1[0x23];
        if ((fStack_230 * 3.0 < fVar3) && (fStack_230 = fStack_230 - fVar3, fStack_230 < 0.0)) {
          fStack_230 = 0.0;
        }
        fStack_22c = fStack_22c * fStack_230;
        fStack_228 = fStack_228 * fStack_230;
        fStack_224 = fStack_224 * fStack_230;
        if ((*(byte *)(piVar1 + 0x10) & 4) == 0) {
          FUN_00542b50(fStack_22c,fStack_228,fStack_224,fStack_220,fStack_21c,fStack_218,1);
        }
      }
      piVar5 = piStack_1fc;
      if (piVar1[0x165] == 4) {
        if (piVar1[5] == 0) {
          pfVar8 = (float *)(piVar1 + 1);
        }
        else {
          pfVar8 = (float *)(piVar1[5] + 0x30);
        }
        fStack_220 = fStack_220 + *pfVar8;
        fStack_21c = fStack_21c + pfVar8[1];
        fStack_218 = fStack_218 + pfVar8[2];
        fStack_1a8 = -fStack_180;
        fStack_1a4 = -fStack_17c;
        fStack_1a0 = -fStack_178;
        (**(code **)(*piVar1 + 0xe0))(0x447a0000,0,param_6,&fStack_220,&fStack_1a8,0x33);
        piVar5 = piStack_1fc;
      }
      goto joined_r0x00567776;
    }
    if (bVar6 == 3) {
      fStack_1c4 = -fStack_228;
      fStack_1c8 = -fStack_22c;
      uVar10 = FUN_005def60(&fStack_1c8);
      iVar9 = piVar1[0x3f];
      if (iVar9 == 0) {
LAB_00568122:
        fStack_20c = (float)piVar1[0x23] * 0.25;
        fVar11 = (float10)fStack_210;
        if ((float10)fStack_20c < fVar11) {
          fVar11 = (float10)fStack_20c;
        }
        fVar12 = ((float10)fStack_22c * (float10)(float)piVar1[0x11] +
                 (float10)fStack_224 * (float10)(float)piVar1[0x13] +
                 (float10)fStack_228 * (float10)(float)piVar1[0x12]) * (float10)(float)piVar1[0x23];
        if (fVar11 + fVar11 < fVar12) {
          fVar11 = (float10)FUN_00420800(0,(float)(fVar11 - fVar12));
        }
        fStack_22c = (float)((float10)fStack_22c * fVar11);
        fStack_228 = (float)((float10)fStack_228 * fVar11);
        if (((*(byte *)(piVar1 + 0x11b) & 1) == 0) || ((*(byte *)(piVar1 + 7) & 1) == 0)) {
          fVar12 = (float10)DAT_00b7cb5c * (float10)(float)piVar1[0x23] * (float10)0.008;
        }
        else {
          fVar12 = (float10)4.0;
          piVar1[0x11b] = piVar1[0x11b] & 0xfffffffe;
        }
        fStack_224 = (float)(fVar11 * (float10)fStack_224 + fVar12);
        FUN_005429f0(fStack_22c,fStack_228,fStack_224);
LAB_0056820a:
        FUN_004ad3f0(param_6,fStack_230 * 250.0,0x33,3,0);
        uStack_4 = 3;
        FUN_004ad830(param_6,DAT_00b7cb84,0x33,3,uVar10,0,(uint)piVar1[0x11b] >> 8 & 0xffffff01);
        uStack_4 = CONCAT31(uStack_4._1_3_,4);
        cVar7 = FUN_004b35a0(piVar1);
        if (cVar7 == '\0') {
          uStack_da = 1;
        }
        else {
          FUN_004b5ac0(piVar1,auStack_e4,1);
        }
        FUN_004ab420(auStack_11c,0);
        uStack_4 = CONCAT31(uStack_4._1_3_,3);
        FUN_004ad960();
      }
      else {
        if (((*(byte *)(iVar9 + 0x36) & 7) != 2) || ((*(byte *)(iVar9 + 0x36) & 0xf8) != 0x28)) {
          if (iVar9 == 0) goto LAB_00568122;
          goto LAB_0056820a;
        }
        FUN_004ad3f0(param_6,0x447a0000,0x33,3,0);
        uStack_4 = 1;
        FUN_004ad830(param_6,DAT_00b7cb84,0x33,3,uVar10,0,(uint)piVar1[0x11b] >> 8 & 0xffffff01);
        uStack_4 = CONCAT31(uStack_4._1_3_,2);
        cVar7 = FUN_004b35a0(piVar1);
        if (cVar7 == '\0') {
          uStack_96 = 1;
        }
        else {
          FUN_004b5ac0(piVar1,auStack_a0,1);
        }
        FUN_004ab420(auStack_d8,0);
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        FUN_004ad960();
      }
      uStack_4 = 0xffffffff;
      FUN_004ad420();
      piVar5 = piStack_1fc;
      if ((param_6 != 0) && ((*(byte *)(param_6 + 0x36) & 7) == 3)) {
        if (piVar1[0x166] == 6) {
          FUN_00532010(5,piVar1,param_6);
          piVar5 = piStack_1fc;
        }
        else {
          FUN_00532010(4,piVar1,param_6);
          piVar5 = piStack_1fc;
        }
      }
    }
    else if (bVar6 == 4) {
      if ((*(byte *)(piVar1 + 0x10) & 0x84) == 0) {
        if (fStack_224 < 0.1) {
          fStack_224 = 0.2;
        }
        fVar3 = (fStack_22c * (float)piVar1[0x11] +
                fStack_228 * (float)piVar1[0x12] + fStack_224 * (float)piVar1[0x13]) *
                (float)piVar1[0x23];
        if (fStack_210 * 4.0 < fVar3) {
          fVar11 = (float10)FUN_00420800(0,fStack_210 - fVar3);
          fStack_210 = (float)fVar11;
        }
        FUN_0040fef0(fStack_210);
        FUN_005429f0(fStack_22c,fStack_228,fStack_224);
        uStack_1e8 = 0;
        uStack_1e4 = 0;
        fStack_1e0 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar1 + 0x22)] + 0x14) +
                               0x24) * 0.5;
        fVar11 = (float10)FUN_00404330(0x3f800000,(float)piVar1[0x24] / (float)piVar1[0x23]);
        FUN_0040fef0((float)fVar11);
        FUN_00542a50(fStack_22c,fStack_228,fStack_224,uStack_1e8,uStack_1e4,fStack_1e0);
      }
      thunk_FUN_0040191e(fStack_230 * 300.0,0,0,param_6,0x33);
      piVar5 = piStack_1fc;
    }
  } while( true );
}

