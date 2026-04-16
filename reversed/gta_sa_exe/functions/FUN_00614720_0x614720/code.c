/*
 * Decompiled function
 * Entry address: 0x614720
 * Signature: undefined FUN_00614720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156eff0 @ 0x4439c0 | (global)
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: thunk_FUN_01563620 @ 0x443ac0 | (global)
 * CALLEE: FUN_006116c0 @ 0x6116c0 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: thunk_FUN_015635c0 @ 0x43d1f0 | (global)
 * CALLEE: FUN_0072dd90 @ 0x72dd90 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_0060fbd0 @ 0x60fbd0 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_00613180 @ 0x613180 | (global)
 * CALLEE: FUN_00610db0 @ 0x610db0 | (global)
 * CALLEE: FUN_0044e790 @ 0x44e790 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0044da30 @ 0x44da30 | (global)
 * CALLEE: FUN_006117d0 @ 0x6117d0 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00616860 @ 0x616860 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_00732b00 @ 0x732b00 | (global)
 * CALLEE: FUN_005e04b0 @ 0x5e04b0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006836f0 @ 0x6836f0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: thunk_FUN_01566e30 @ 0x420b80 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_006114c0 @ 0x6114c0 | (global)
 * CALLEE: FUN_00611760 @ 0x611760 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float[6] | float[6
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: uint3 | uint3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00614720(float param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint3 uVar15;
  float fVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  byte bVar16;
  uint uVar17;
  float fVar18;
  float10 fVar19;
  float *pfVar20;
  undefined4 uVar21;
  float fStack_128;
  char cStack_121;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  float fStack_108;
  char cStack_102;
  char cStack_101;
  float afStack_100 [6];
  int iStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [8];
  float fStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_68 [35];
  char cStack_45;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ef8e;
  pvStack_c = ExceptionList;
  uVar17 = (uint)DAT_00b7cd74;
  fVar18 = -NAN;
  bVar4 = false;
  fStack_11c = -NAN;
  fStack_108 = -NAN;
  uStack_d8 = CONCAT22(uStack_d8._2_2_,0xffff);
  uStack_d4 = CONCAT22(uStack_d4._2_2_,0xffff);
  fStack_d0 = 0.0;
  ExceptionList = &pvStack_c;
  cVar5 = thunk_FUN_0156eff0();
  if ((cVar5 != '\0') || (DAT_0096917a != '\0')) goto LAB_00615957;
  pfVar8 = (float *)FUN_0056e250(DAT_00b7cd74);
  fStack_c8 = pfVar8[1];
  fVar12 = *pfVar8;
  fStack_c4 = pfVar8[2];
  iVar11 = (&DAT_00b7cd98)[uVar17 * 100];
  piVar1 = *(int **)(iVar11 + 0x480);
  if (piVar1 == (int *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *piVar1;
  }
  fStack_cc = fVar12;
  if (2 < *(int *)(iVar9 + 0x2c)) {
    piVar1 = *(int **)(iVar11 + 0x480);
    if (piVar1 == (int *)0x0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *piVar1;
    }
    if (((DAT_00c0ec68 < (int)(uint)*(byte *)(iVar11 + 0x19)) &&
        (cVar5 = thunk_FUN_01563620(), cVar5 == '\0')) &&
       (iVar11 = (&DAT_00b7cd98)[uVar17 * 100], (*(uint *)(iVar11 + 0x46c) & 0x100) == 0)) {
      piVar1 = *(int **)(iVar11 + 0x480);
      if (piVar1 == (int *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = *piVar1;
      }
      if ((((int)(uint)*(byte *)(iVar11 + 0x1a) <= DAT_00969098) ||
          (fStack_128 = (float)(uint)*(ushort *)(&DAT_00b7cec8 + uVar17 * 400),
          (float)(int)fStack_128 * DAT_008a5b20 < (float)DAT_00969094 !=
          ((float)(int)fStack_128 * DAT_008a5b20 == (float)DAT_00969094))) ||
         (DAT_008a5b24 <=
          DAT_009690ac + DAT_009690a8 + DAT_009690a0 + DAT_0096909c + DAT_00969094 + DAT_00969098))
      {
        bVar4 = true;
        fVar19 = (float10)FUN_006116c0();
        param_1 = (float)(fVar19 * (float10)42.5);
        fVar19 = (float10)FUN_006116c0();
        param_2 = (float)(fVar19 * (float10)50.5);
      }
    }
  }
  cVar5 = FUN_00441c10();
  if (((cVar5 != '\0') && (0.1 < DAT_008d2530)) && (DAT_00c0ec68 < 1)) {
    bVar4 = true;
  }
  fStack_120 = (float)_DAT_008d2538;
  thunk_FUN_015635c0();
  fVar2 = _DAT_00c0bc40 + _DAT_00c0bc44 + _DAT_00c0bc48 + _DAT_00c0e978;
  if (fVar2 <= fStack_120) {
    fStack_120 = fVar2;
  }
  if (DAT_00b72914 != 0) {
    fStack_120 = (float)DAT_008d253c;
  }
  uVar10 = FUN_0072dd90();
  if ((char)uVar10 == '\0') {
    fVar2 = 1.0;
  }
  else {
    fVar2 = 0.6;
  }
  if ((float)DAT_00c0ec28 < fVar2 * DAT_008d2530 * fStack_120) {
    if (bVar4) goto LAB_00614972;
    uVar15 = (uint3)(CONCAT22((short)((uint)uVar10 >> 0x10),
                              (ushort)(fStack_c4 < 950.0) << 8 | (ushort)NAN(fStack_c4) << 10 |
                              (ushort)(fStack_c4 == 950.0) << 0xe) >> 8);
    if (fStack_c4 < 950.0 || (fStack_c4 == 950.0) != 0) {
      iVar11 = (uint)uVar15 << 8;
    }
    else {
      iVar11 = CONCAT31(uVar15,1);
    }
    cVar5 = FUN_0060fbd0(&uStack_10c,&iStack_e8,iVar11,950.0 < fStack_c4);
    if (cVar5 == '\0') goto LAB_00615957;
    if (((uStack_10c == 4) || (uStack_10c == 5)) &&
       (fVar19 = (float10)FUN_0041bd90(0,0x3f800000), (float10)0.9 < fVar19)) {
      FUN_00613180(&fStack_11c,&fStack_108);
      if ((fStack_11c == -NAN) || (fStack_108 == -NAN)) goto LAB_00615957;
      uStack_10c = *(uint *)((&DAT_00a9b0c8)[(int)fStack_11c] + 0x28);
      fVar18 = fStack_11c;
    }
    if (0 < (int)DAT_008d2534) {
      uStack_10c = DAT_008d2534;
    }
    if (((int)uStack_10c < 7) || (0x10 < (int)uStack_10c)) goto LAB_00614983;
    fStack_120 = (float)FUN_00610db0();
  }
  else {
    if (!bVar4) goto LAB_00615957;
LAB_00614972:
    uStack_10c = 6;
    iStack_e8 = 0;
LAB_00614983:
    fStack_120 = 1.4013e-45;
  }
  fStack_128 = param_1;
  fStack_11c = param_2;
  if ((6 < (int)uStack_10c) && ((int)uStack_10c < 0x11)) {
    fStack_128 = param_1 + 30.0;
    fStack_11c = param_2 + 30.0;
  }
  if ((uStack_10c == 6) && (iVar11 = FUN_0056e230(0xffffffff), 0 < *(int *)(iVar11 + 0x2c))) {
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  cVar5 = FUN_0044e790(fVar12,fStack_c8,fStack_128,fStack_11c,param_3,param_4,&fStack_118,&uStack_d8
                       ,&uStack_d4,auStack_98,uVar10,0);
  if (cVar5 != '\0') {
    bVar6 = *(byte *)(*(int *)(&DAT_0096f854 + (uStack_d4 & 0xffff) * 4) + 0x1a +
                     (uStack_d4 >> 0x10) * 0x1c) & 0xf;
    bVar16 = *(byte *)(*(int *)(&DAT_0096f854 + (uStack_d8 & 0xffff) * 4) + 0x1a +
                      (uStack_d8 >> 0x10) * 0x1c) & 0xf;
    if (bVar16 < bVar6) {
      bVar6 = bVar16;
    }
    uVar17 = _rand();
    if ((uVar17 & 0xf) <= (uint)bVar6) {
      pfVar8 = &fStack_114;
      pfVar20 = &fStack_118;
      iVar11 = _rand();
      FUN_0044da30(uStack_d8,uStack_d4,iVar11,pfVar20,pfVar8);
      fVar12 = fStack_108;
      if (((int)uStack_10c < 7) || (0x10 < (int)uStack_10c)) {
        if (((int)fVar18 < 0) || ((int)fStack_108 < 0)) {
          fStack_108 = 0.0;
          if (0 < (int)fStack_120) {
            do {
              fVar12 = fStack_d0;
              fVar18 = fStack_108;
              if (uStack_10c == 6) {
                if (iStack_e8 == 4) {
                  if (DAT_008e6328 != '\x01') break;
                  uVar10 = 0x1d;
LAB_00615087:
                  iVar11 = FUN_00743c60(uVar10,1);
                  cVar5 = (&DAT_008e4cd0)[*(int *)(iVar11 + 0xc) * 0x14];
                }
                else {
                  if (iStack_e8 != 2) {
                    if (iStack_e8 != 5) goto LAB_0061512d;
                    if ((DAT_008e633c == '\x01') &&
                       (iVar11 = FUN_00743c60(0x1d,1),
                       (&DAT_008e4cd0)[*(int *)(iVar11 + 0xc) * 0x14] == '\x01')) {
                      uVar10 = 0x10;
                      goto LAB_00615087;
                    }
                    break;
                  }
                  if (DAT_008e6314 != '\x01') break;
                  iVar11 = FUN_00743c60(0x1c,1);
                  cVar5 = (&DAT_008e4cd0)[*(int *)(iVar11 + 0xc) * 0x14];
                }
                if (cVar5 != '\x01') break;
              }
              else if (*(int *)((&DAT_00a9b0c8)[iStack_e8] + 0x1c) == 0) break;
LAB_0061512d:
              fStack_110 = fStack_110 + 0.7;
              if (((int)fVar18 < (int)fStack_120) && (_rand(), fVar12 != 0.0)) {
                fVar2 = ((float)(int)fStack_108 + 1.0) * 0.75;
                fVar3 = (float)(int)fStack_108 * 0.75;
                fStack_128 = fVar2;
                fStack_11c = fVar3;
                fVar19 = (float10)FUN_0041bd90(fVar3,fVar2);
                fStack_11c = (float)fVar19;
                fVar19 = (float10)FUN_0041bd90(fVar3,fVar2);
                fStack_128 = (float)fVar19;
                uVar17 = _rand();
                if ((uVar17 & 1) != 0) {
                  fStack_11c = -fStack_11c;
                }
                uVar17 = _rand();
                fStack_114 = fStack_128;
                if ((uVar17 & 1) != 0) {
                  fStack_114 = -fStack_128;
                }
                if (*(int *)((int)fVar12 + 0x14) == 0) {
                  pfVar8 = (float *)((int)fVar12 + 4);
                }
                else {
                  pfVar8 = (float *)(*(int *)((int)fVar12 + 0x14) + 0x30);
                }
                fStack_118 = fStack_11c + *pfVar8;
                if (*(int *)((int)fVar12 + 0x14) == 0) {
                  iVar11 = (int)fVar12 + 4;
                }
                else {
                  iVar11 = *(int *)((int)fVar12 + 0x14) + 0x30;
                }
                fStack_114 = fStack_114 + *(float *)(iVar11 + 4);
              }
              cVar5 = FUN_00616860(&fStack_118,0xbf800000,0xffffffff,0,1,1,1);
              if (cVar5 == '\0') break;
              fStack_11c = (float)((int)fVar18 + 1);
              if ((int)fStack_11c < (int)fStack_120) {
                fVar19 = (float10)FUN_005696c0(fStack_118,fStack_114,fStack_110 + _FUN_00858ca0,
                                               &cStack_102,0);
                if (cStack_102 == '\0') break;
                if ((float10)fStack_110 <= fVar19 + (float10)0.7) {
                  fStack_110 = (float)(fVar19 + (float10)0.7);
                }
              }
              cVar7 = '\x01';
              cVar5 = FUN_00420d40(&fStack_118,0x40000000);
              if (cVar5 == '\0') {
LAB_006152bf:
                if (*(int *)((&DAT_00a9b0c8)[iStack_e8] + 0x2c) == 0x28) {
                  cVar7 = FUN_006114c0(&fStack_118);
                }
              }
              else {
                fStack_128 = SQRT((fStack_114 - fStack_c8) * (fStack_114 - fStack_c8) +
                                  (fStack_118 - fStack_cc) * (fStack_118 - fStack_cc));
                fVar19 = (float10)FUN_006116c0();
                if (fVar19 * (float10)42.5 <= (float10)fStack_128) goto LAB_006152bf;
                cVar7 = '\0';
              }
              iVar11 = iStack_e8;
              cVar5 = FUN_00611760(iStack_e8);
              uVar17 = uStack_10c;
              if ((cVar5 != '\0') && ((DAT_00b70153 < 8 || (0x13 < DAT_00b70153)))) {
                cVar7 = '\0';
              }
              if ((((uStack_10c == 0x11) &&
                   ((cVar7 == '\0' ||
                    (fVar19 = (float10)FUN_006143e0(0x11,fStack_118,fStack_114,fStack_110),
                    fVar19 < (float10)20.0)))) || (cVar7 == '\0')) ||
                 ((((((6 < (int)uVar17 && ((int)uVar17 < 0x11)) && (uVar17 != 8)) &&
                    ((2400.0 < fStack_118 && (fStack_118 < 2540.0)))) && (-1730.0 < fStack_114)) &&
                  (fStack_114 < -1625.0)))) break;
              fVar18 = (float)thunk_FUN_004018c3(uVar17,iVar11,&fStack_118,1);
              cStack_121 = '\0';
              cVar5 = FUN_00611760(iStack_e8);
              if ((cVar5 == '\0') || (uVar17 = _rand(), (uVar17 & 3) == 0)) {
LAB_006157a7:
                cVar5 = FUN_00441c10();
                if (cVar5 == '\0') {
                  FUN_0046ff20(fVar18,0,0);
                }
                else {
                  uVar17 = _rand();
                  if ((uVar17 & 3) == 0) {
                    if (uStack_10c != 6) {
                      fStack_128 = (float)FUN_005a1ee0(0x17c);
                      uStack_4 = 7;
                      if (fStack_128 == 0.0) {
                        uVar10 = 0;
                      }
                      else {
                        uVar10 = FUN_005a1d70(DAT_008cd5a8,1);
                      }
                      uStack_4 = 0xffffffff;
                      FUN_00563220(uVar10);
                      uVar21 = FUN_00673d00(fVar18);
                      FUN_00681af0(uVar21,4,0);
                      uStack_b4 = 0;
                      uStack_b0 = 0x3ee66666;
                      uStack_ac = 0x3eb33333;
                      fStack_128 = (float)FUN_0061a5a0(0x3c);
                      uStack_4 = 8;
                      if (fStack_128 == 0.0) {
                        uVar10 = 0;
                      }
                      else {
                        uVar10 = FUN_006913a0(uVar10,&uStack_b4,1,1,0x13e,0x51,0);
                      }
                      uStack_4 = 0xffffffff;
                      FUN_00681b60(uVar10,4);
                    }
                  }
                  else {
                    fStack_128 = (float)FUN_0061a5a0(0x38);
                    uStack_4 = 6;
                    if (fStack_128 == 0.0) {
                      uVar10 = 0;
                    }
                    else {
                      uVar21 = 1;
                      uVar10 = FUN_00407180(0,8,1);
                      uVar10 = thunk_FUN_0156f300(6,uVar10,uVar21);
                    }
                    uStack_4 = 0xffffffff;
                    FUN_00681af0(uVar10,4,0);
                  }
                }
              }
              else {
                fStack_b8 = fStack_110 + _FUN_00858ca0;
                fStack_bc = fStack_114;
                fStack_c0 = fStack_118;
                fStack_128 = 0.0;
                FUN_005674e0(&fStack_c0,fStack_110 - _FUN_00858ca0,auStack_68,&fStack_128,1,0,0,0,0,
                             0,0);
                if ((fStack_128 == 0.0) ||
                   (((((cVar5 = FUN_0055e750(cStack_45), cVar5 == '\0' && (cStack_45 != '\"')) &&
                      (cStack_45 != -0x60)) && (DAT_00969159 == '\0')) ||
                    ((cVar5 = FUN_00632140(), cVar5 == '\0' && (DAT_00969159 == '\0'))))))
                goto LAB_006157a7;
                bVar4 = true;
                afStack_100[3] = 0.0;
                afStack_100[4] = 0.0;
                cVar5 = FUN_00616860(&fStack_118,0x40400000,2,afStack_100 + 3,1,1,1);
                if (cVar5 != '\0') {
                  if ((afStack_100[3] != 0.0) && (afStack_100[3] != fVar18)) {
                    bVar4 = false;
                  }
                  if ((afStack_100[4] != 0.0) && (afStack_100[4] != fVar18)) {
                    bVar4 = false;
                  }
                }
                if (cStack_45 != -0x60) {
                  cStack_121 = '\x01';
                }
                if (!bVar4) goto LAB_006157a7;
                if (*(int *)((int)fVar18 + 0x14) == 0) {
                  pfVar8 = (float *)((int)fVar18 + 4);
                }
                else {
                  pfVar8 = (float *)(*(int *)((int)fVar18 + 0x14) + 0x30);
                }
                fStack_e4 = *pfVar8;
                fStack_e0 = pfVar8[1];
                fStack_dc = pfVar8[2];
                fStack_a0 = fStack_dc + 10.0;
                fStack_a8 = fStack_e4;
                fStack_a4 = fStack_e0;
                cVar5 = FUN_005674e0(&fStack_a8,0xc1200000,auStack_94,auStack_9c,1,0,0,0,1,0,0);
                if ((cVar5 != '\0') && (0.95 < (fStack_84 + fStack_80) * 0.0 + fStack_7c)) {
                  fVar19 = (float10)FUN_0041bd90(0,0x3f800000);
                  fVar19 = fVar19 * (float10)6.2831855;
                  fVar12 = (float)fVar19;
                  *(float *)((int)fVar18 + 0x55c) = (float)fVar19;
                  *(float *)((int)fVar18 + 0x558) = (float)fVar19;
                  fStack_128 = fVar12;
                  FUN_0043e0c0(fVar12);
                  iVar11 = 0;
                  if (cStack_121 != '\0') {
                    fStack_dc = fStack_8c + 0.04;
                    iVar11 = FUN_006eaba0(&fStack_e4,0xb);
                    if (iVar11 != 0) {
                      FUN_0043e0c0(fVar12);
                      iVar9 = *(int *)(iVar11 + 0x14);
                      *(float *)(iVar9 + 0x20) = fStack_84;
                      *(float *)(iVar9 + 0x24) = fStack_80;
                      *(float *)(iVar9 + 0x28) = fStack_7c;
                      puVar14 = *(undefined4 **)(iVar11 + 0x14);
                      puVar13 = (undefined4 *)FUN_0059c730(auStack_18,puVar14 + 8,puVar14 + 4);
                      *puVar14 = *puVar13;
                      puVar14[1] = puVar13[1];
                      puVar14[2] = puVar13[2];
                      iVar9 = *(int *)(iVar11 + 0x14);
                      puVar14 = (undefined4 *)FUN_0059c730(auStack_30,iVar9 + 0x20,iVar9);
                      *(undefined4 *)(iVar9 + 0x10) = *puVar14;
                      *(undefined4 *)(iVar9 + 0x14) = puVar14[1];
                      *(undefined4 *)(iVar9 + 0x18) = puVar14[2];
                      thunk_FUN_01569bf0();
                      FUN_00532b00();
                      uVar17 = _rand();
                      if ((uVar17 & 3) == 0) {
                        uVar10 = *(undefined4 *)(iVar11 + 0x14);
                        afStack_100[0] = fStack_e4;
                        afStack_100[1] = fStack_e0;
                        afStack_100[2] = fStack_dc;
                        fVar19 = (float10)FUN_0041bd90(0xbf000000,0x3f000000);
                        uVar10 = FUN_0040fec0(auStack_3c,uVar10,(float)fVar19);
                        FUN_00411a00(uVar10);
                        iVar9 = *(int *)(iVar11 + 0x14);
                        fVar19 = (float10)FUN_0041bd90(0xbf800000,0x3f800000);
                        uVar10 = FUN_0040fec0(auStack_24,iVar9 + 0x10,(float)fVar19);
                        FUN_00411a00(uVar10);
                        FUN_006eaba0(afStack_100,6);
                      }
                    }
                  }
                  uVar17 = _rand();
                  if ((uVar17 & 3) == 0) {
                    fStack_128 = (float)FUN_0061a5a0(0x38);
                    uStack_4 = 5;
                    if (fStack_128 == 0.0) goto LAB_0061575b;
                    uVar10 = FUN_00631f80(iVar11,1);
                  }
                  else {
                    fStack_128 = (float)FUN_0061a5a0(0x38);
                    uStack_4 = 4;
                    if (fStack_128 == 0.0) {
LAB_0061575b:
                      uVar10 = 0;
                    }
                    else {
                      uVar10 = FUN_00631f80(iVar11,0);
                    }
                  }
                  uStack_4 = 0xffffffff;
                  FUN_00681af0(uVar10,3,0);
                }
              }
              if (fStack_108 == 0.0) {
                fStack_d0 = fVar18;
              }
              FUN_00732b00(*(undefined4 *)((int)fVar18 + 0x18),0);
              if ((((int)fStack_120 < (int)fStack_11c) || ((int)fStack_120 < 2)) ||
                 (fStack_108 = fStack_11c, (int)fStack_120 <= (int)fStack_11c)) break;
            } while( true );
          }
        }
        else {
          afStack_100[3] = fStack_118;
          afStack_100[4] = fStack_114;
          afStack_100[5] = fStack_110;
          cVar5 = FUN_00441c10();
          if (cVar5 == '\0') {
            cVar5 = FUN_00420d40(afStack_100 + 3,0x3fc00000);
            if (cVar5 != '\0') {
              iVar11 = FUN_0056e210(0xffffffff);
              if (*(int *)(iVar11 + 0x14) == 0) {
                pfVar8 = (float *)(iVar11 + 4);
              }
              else {
                pfVar8 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
              }
              fStack_128 = SQRT((afStack_100[4] - pfVar8[1]) * (afStack_100[4] - pfVar8[1]) +
                                (afStack_100[3] - *pfVar8) * (afStack_100[3] - *pfVar8));
              fVar19 = (float10)FUN_006116c0();
              if ((float10)fStack_128 < fVar19 * (float10)42.5) goto LAB_00615957;
            }
            fStack_128 = *(float *)(*(int *)((&DAT_00a9b0c8)[(int)fVar18] + 0x14) + 0x24);
            cVar5 = FUN_00616860(afStack_100 + 3,fStack_128,0xffffffff,0,1,1,1);
            if (cVar5 != '\0') {
              fVar19 = (float10)FUN_005696c0(afStack_100[3],afStack_100[4],afStack_100[5] + 1.0,
                                             &cStack_121,0);
              if (cStack_121 != '\0') {
                if ((float10)afStack_100[5] <= fVar19 + (float10)1.0) {
                  fStack_120 = (float)(fVar19 + (float10)1.0);
                }
                else {
                  fStack_120 = afStack_100[5];
                }
                if (*(int *)((&DAT_00a9b0c8)[(int)fVar18] + 0x1c) != 0) {
                  afStack_100[0] = afStack_100[3];
                  afStack_100[1] = afStack_100[4];
                  afStack_100[2] = fStack_120;
                  fVar18 = (float)thunk_FUN_004018c3(4,fVar18,afStack_100,1);
                  if ((fVar18 != 0.0) &&
                     (FUN_00732b00(*(undefined4 *)((int)fVar18 + 0x18),0),
                     *(int *)((&DAT_00a9b0c8)[(int)fVar12] + 0x1c) != 0)) {
                    afStack_100[0] = afStack_100[3];
                    afStack_100[1] = afStack_100[4];
                    afStack_100[2] = fStack_120;
                    fVar12 = (float)thunk_FUN_004018c3(5,fVar12,afStack_100,1);
                    if (fVar12 != 0.0) {
                      fVar19 = (float10)FUN_005e04b0();
                      fStack_120 = (float)fVar19;
                      fVar19 = (float10)FUN_005e04b0();
                      fStack_11c = (float)fVar19;
                      if (((0.75 <= fStack_120) && (0.75 <= fStack_11c)) &&
                         (ABS(fStack_120 - fStack_11c) <= 0.45)) {
                        if (fStack_120 <= fStack_11c) {
                          fStack_128 = (float)FUN_0061a5a0(0x20);
                          uStack_4 = 2;
                          if (fStack_128 == 0.0) {
                            uVar10 = 0;
                          }
                          else {
                            uVar10 = FUN_006836f0(fVar18,0,1,1,0x41200000);
                          }
                          uStack_4 = 0xffffffff;
                          FUN_00681af0(uVar10,3,0);
                          fStack_128 = (float)FUN_0061a5a0(0x20);
                          uStack_4 = 3;
                          if (fStack_128 == 0.0) {
                            uVar10 = 0;
                          }
                          else {
                            uVar10 = FUN_006836f0(fVar12,1,1,1,0x41200000);
                          }
                        }
                        else {
                          fStack_128 = (float)FUN_0061a5a0(0x20);
                          uStack_4 = 0;
                          if (fStack_128 == 0.0) {
                            uVar10 = 0;
                          }
                          else {
                            uVar10 = FUN_006836f0(fVar12,0,1,1,0x41200000);
                          }
                          uStack_4 = 0xffffffff;
                          FUN_00681af0(uVar10,3,0);
                          fStack_128 = (float)FUN_0061a5a0(0x20);
                          uStack_4 = 1;
                          if (fStack_128 == 0.0) {
                            uVar10 = 0;
                          }
                          else {
                            uVar10 = FUN_006836f0(fVar18,1,1,1,0x41200000);
                          }
                        }
                        uStack_4 = 0xffffffff;
                        FUN_00681af0(uVar10,3,0);
                        afStack_100[1] = DAT_00c1970c;
                        afStack_100[0] = DAT_00c19708;
                        afStack_100[2] = 0.0;
                        if (*(int *)((int)fVar18 + 0x14) == 0) {
                          iVar11 = (int)fVar18 + 4;
                        }
                        else {
                          iVar11 = *(int *)((int)fVar18 + 0x14) + 0x30;
                        }
                        FUN_0040fe30(&fStack_e4,iVar11,afStack_100);
                        fVar19 = (float10)FUN_005696c0(fStack_e4,fStack_e0,fStack_dc + 1.0,
                                                       &cStack_101,0);
                        if (cStack_101 == '\0') {
LAB_00614f9e:
                          FUN_00610f20(fVar18);
                          FUN_00610f20(fVar12);
                        }
                        else {
                          if ((float10)fStack_dc <= fVar19 + (float10)1.0) {
                            fStack_128 = (float)(fVar19 + (float10)1.0);
                          }
                          else {
                            fStack_128 = fStack_dc;
                          }
                          thunk_FUN_01566e30(fStack_e4,fStack_e0,fStack_128);
                          afStack_100[0] = 0.0;
                          afStack_100[1] = 0.0;
                          afStack_100[2] = 0.0;
                          FUN_00616860(&fStack_e4,
                                       *(undefined4 *)
                                        (*(int *)((&DAT_00a9b0c8)[(int)fStack_108] + 0x14) + 0x24),3
                                       ,afStack_100,1,1,1);
                          iVar11 = 0;
                          do {
                            fVar2 = afStack_100[iVar11];
                            if (((fVar2 != 0.0) && (fVar2 != fVar18)) && (fVar2 != fVar12))
                            goto LAB_00614f9e;
                            iVar11 = iVar11 + 1;
                          } while (iVar11 < 3);
                          FUN_00732b00(*(undefined4 *)((int)fVar12 + 0x18),0);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        FUN_006117d0(uStack_10c,fStack_120,&fStack_118);
      }
    }
  }
LAB_00615957:
  FUN_00401f53();
  return;
}

