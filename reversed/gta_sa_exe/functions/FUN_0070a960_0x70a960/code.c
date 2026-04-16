/*
 * Decompiled function
 * Entry address: 0x70a960
 * Signature: undefined FUN_0070a960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00707460 @ 0x707460 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0070a7e0 @ 0x70a7e0 | (global)
 * CALLEE: FUN_0070a630 @ 0x70a630 | (global)
 * CALLEE: FUN_0070a470 @ 0x70a470 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * CALLEE: FUN_006e8550 @ 0x6e8550 | (global)
 * CALLEE: FUN_007077a0 @ 0x7077a0 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

void FUN_0070a960(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte *pbVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float fStack_ec;
  undefined1 uStack_e5;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  int *piStack_d0;
  float fStack_cc;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  int iStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  int iStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_2c;
  float fStack_20;
  float fStack_14;
  
  DAT_00c4b954 = 0;
  DAT_00c4b950 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(2,3);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  uVar14 = (uint)DAT_00c403dc;
  if (uVar14 != 0) {
    pbVar10 = &DAT_00c40462;
    uVar16 = uVar14;
    do {
      *pbVar10 = *pbVar10 & 0xfd;
      pbVar10 = pbVar10 + 0x34;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
  fStack_a4 = 0.0;
  if (uVar14 != 0) {
    iVar21 = 0;
    do {
      fVar22 = fStack_a4;
      piVar1 = (int *)((int)&DAT_00c40454 + iVar21);
      if (((&DAT_00c40462)[iVar21] & 2) == 0) {
        FUN_00707460();
        (**(code **)(DAT_00c97b24 + 0x20))(1,*(undefined4 *)*piVar1);
        piVar18 = piVar1;
        fStack_c4 = fVar22;
        if ((int)fVar22 < (int)(uint)DAT_00c403dc) {
          do {
            piVar19 = piVar18;
            if (((&DAT_00c4045e)[iVar21] == *(char *)((int)piVar18 + 10)) && (*piVar1 == *piVar18))
            {
              fStack_b0 = (float)piVar18[-9];
              fStack_ac = (float)piVar18[-8];
              iStack_a8 = piVar18[-7];
              fStack_e4 = fStack_b0 - (ABS((float)piVar18[-6]) + ABS((float)piVar18[-4]));
              fVar22 = fStack_b0 + ABS((float)piVar18[-6]) + ABS((float)piVar18[-4]);
              fStack_e0 = fStack_ac - (ABS((float)piVar18[-5]) + ABS((float)piVar18[-3]));
              fVar5 = fStack_ac + ABS((float)piVar18[-5]) + ABS((float)piVar18[-3]);
              fVar6 = fStack_e4 * 0.02 + 60.0;
              piStack_d0 = piVar18;
              FUN_008219f0((double)fVar6);
              iVar11 = FUN_00821b40();
              if (iVar11 < 1) {
                fStack_b8 = 0.0;
              }
              else {
                FUN_008219f0((double)fVar6);
                fStack_b8 = (float)FUN_00821b40();
              }
              fVar6 = fStack_e0 * 0.02 + 60.0;
              FUN_008219f0((double)fVar6);
              iVar11 = FUN_00821b40();
              if (iVar11 < 1) {
                fStack_d8 = 0.0;
              }
              else {
                FUN_008219f0((double)fVar6);
                fStack_d8 = (float)FUN_00821b40();
              }
              fVar6 = fVar22 * 0.02 + 60.0;
              FUN_008219f0((double)fVar6);
              iVar11 = FUN_00821b40();
              if (iVar11 < 0x77) {
                FUN_008219f0((double)fVar6);
                fStack_cc = (float)FUN_00821b40();
              }
              else {
                fStack_cc = 1.66755e-43;
              }
              fVar6 = fVar5 * 0.02 + 60.0;
              FUN_008219f0((double)fVar6);
              iVar11 = FUN_00821b40();
              if (iVar11 < 0x77) {
                FUN_008219f0((double)fVar6);
                fStack_d4 = (float)FUN_00821b40();
              }
              else {
                fStack_d4 = 1.66755e-43;
              }
              if (DAT_00b7cd78 == -1) {
                thunk_FUN_00408258();
                DAT_00b7cd78 = 1;
              }
              else {
                DAT_00b7cd78 = DAT_00b7cd78 + 1;
              }
              fVar6 = fStack_e4;
              fVar15 = fStack_d8;
              if ((int)fStack_d8 <= (int)fStack_d4) {
                do {
                  fStack_d8 = fStack_b8;
                  if ((int)fStack_b8 <= (int)fStack_cc) {
                    fStack_e4 = (float)(((int)fVar15 < 1) - 1 & (uint)fVar15);
                    do {
                      uVar14 = ((int)fStack_d8 < 1) - 1 & (uint)fStack_d8;
                      if (0x76 < (int)uVar14) {
                        uVar14 = 0x77;
                      }
                      fVar12 = fStack_e4;
                      if (0x76 < (int)fStack_e4) {
                        fVar12 = 1.66755e-43;
                      }
                      puVar2 = &DAT_00b7d0b8 + ((int)fVar12 * 0x78 + uVar14) * 2;
                      if (piVar18[1] == 0) {
                        if ((*(byte *)((int)piVar18 + 0xe) & 4) == 0) {
                          FUN_0070a470(puVar2,fVar6,fStack_e0,fVar22,fVar5,&fStack_b0,piVar18[-6],
                                       piVar18[-5],piVar18[-4],piVar18[-3],(short)piVar18[2],
                                       *(undefined1 *)((int)piVar18 + 0xb),(char)piVar18[3],
                                       *(undefined1 *)((int)piVar18 + 0xd),piVar18[-2],piVar18[-1],0
                                       ,&uStack_e5,(&DAT_00c4045e)[iVar21]);
                        }
                        else {
                          FUN_0070a630(puVar2,fVar6,fStack_e0,fVar22,fVar5,&fStack_b0,piVar18[-6],
                                       piVar18[-5],piVar18[-4],piVar18[-3],(short)piVar18[2],
                                       *(undefined1 *)((int)piVar18 + 0xb),(char)piVar18[3],
                                       *(undefined1 *)((int)piVar18 + 0xd));
                        }
                      }
                      else {
                        FUN_0070a7e0(puVar2,fVar6,fStack_e0,fVar22,fVar5,&fStack_b0,piVar18[-6],
                                     piVar18[-5],piVar18[-4],piVar18[-3],(short)piVar18[2],
                                     *(undefined1 *)((int)piVar18 + 0xb),(char)piVar18[3],
                                     *(undefined1 *)((int)piVar18 + 0xd),piVar18[-2],piVar18[-1],0);
                      }
                      fStack_d8 = (float)((int)fStack_d8 + 1);
                    } while ((int)fStack_d8 <= (int)fStack_cc);
                  }
                  fVar15 = (float)((int)fVar15 + 1);
                  piVar19 = piStack_d0;
                } while ((int)fVar15 <= (int)fStack_d4);
              }
              *(byte *)((int)piVar19 + 0xe) = *(byte *)((int)piVar19 + 0xe) | 2;
            }
            fStack_c4 = (float)((int)fStack_c4 + 1);
            piStack_d0 = piVar19 + 0xd;
            piVar18 = piStack_d0;
          } while ((int)fStack_c4 < (int)(uint)DAT_00c403dc);
        }
        if ((DAT_00c4b950 != 0) &&
           (iVar11 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1), iVar11 != 0)) {
          FUN_007ef550(3,&DAT_00c4b958);
          FUN_007ef520();
        }
        DAT_00c4b954 = 0;
        DAT_00c4b950 = 0;
      }
      if (((((&DAT_00c40462)[iVar21] & 1) != 0) &&
          (cVar7 = FUN_006e8580(fStack_b0,fStack_ac,iStack_a8,&fStack_c0,&uStack_b4), cVar7 != '\0')
          ) && (fStack_c0 < *(float *)((int)&DAT_00c40438 + iVar21))) {
        piStack_d0 = (int *)(ABS(*(float *)((int)&DAT_00c4043c + iVar21)) +
                            ABS(*(float *)((int)&DAT_00c40444 + iVar21)));
        fStack_c4 = ABS(*(float *)((int)&DAT_00c40440 + iVar21)) +
                    ABS(*(float *)((int)&DAT_00c40448 + iVar21));
        FUN_008219f0((double)((*(float *)((int)&DAT_00c40430 + iVar21) - (float)piStack_d0) * 0.5));
        iVar11 = FUN_00821b40();
        fVar22 = (float)(iVar11 * 2);
        FUN_008219f0((double)((*(float *)((int)&DAT_00c40434 + iVar21) - fStack_c4) * 0.5));
        iVar11 = FUN_00821b40();
        fStack_b8 = (float)(iVar11 << 1);
        FUN_00823820((double)(((float)piStack_d0 + *(float *)((int)&DAT_00c40430 + iVar21)) * 0.5));
        iVar13 = FUN_00821b40();
        iVar20 = iVar13 * 2;
        iStack_78 = iVar20;
        FUN_00823820((double)((fStack_c4 + *(float *)((int)&DAT_00c40434 + iVar21)) * 0.5));
        iVar11 = FUN_00821b40();
        piStack_d0 = (int *)(iVar11 << 1);
        fStack_88 = *(float *)((int)&DAT_00c4043c + iVar21) *
                    *(float *)((int)&DAT_00c4043c + iVar21) +
                    *(float *)((int)&DAT_00c40440 + iVar21) *
                    *(float *)((int)&DAT_00c40440 + iVar21);
        fStack_c4 = *(float *)((int)&DAT_00c40444 + iVar21) *
                    *(float *)((int)&DAT_00c40444 + iVar21) +
                    *(float *)((int)&DAT_00c40448 + iVar21) *
                    *(float *)((int)&DAT_00c40448 + iVar21);
        iVar17 = 0;
        iVar11 = 0;
        DAT_00c4b954 = 0;
        DAT_00c4b950 = 0;
        fStack_e0 = fVar22;
        if ((int)fVar22 + iVar13 * -2 == 0 || (int)fVar22 < iVar20) {
          do {
            fStack_ec = fStack_b8;
            if ((int)fStack_b8 <= (int)piStack_d0) {
              fStack_e4 = (float)(int)fStack_e0;
              iVar13 = (int)fStack_e0 + 2;
              fStack_cc = 1.0 / fStack_c4;
              fStack_d8 = 1.0 / fStack_88;
              fStack_d4 = (float)iVar13;
              do {
                if (0xfff < iVar17 + 6) {
                  if ((iVar11 != 0) &&
                     (iVar11 = FUN_007ef450(&DAT_00c4d958,iVar11,0,1), iVar11 != 0)) {
                    FUN_007ef550(3,&DAT_00c4b958);
                    FUN_007ef520();
                  }
                  iVar17 = 0;
                  iVar11 = 0;
                  DAT_00c4b954 = 0;
                  DAT_00c4b950 = 0;
                }
                if (0x7ff < iVar11 + 4) {
                  if ((iVar11 != 0) &&
                     (iVar11 = FUN_007ef450(&DAT_00c4d958,iVar11,0,1), iVar11 != 0)) {
                    FUN_007ef550(3,&DAT_00c4b958);
                    FUN_007ef520();
                  }
                  iVar17 = 0;
                  iVar11 = 0;
                  DAT_00c4b954 = 0;
                  DAT_00c4b950 = 0;
                }
                fStack_dc = fStack_c0;
                DAT_00c40410 = 6;
                DAT_00c40414 = 4;
                FUN_006e8550(fStack_e0,fStack_ec,&fStack_dc);
                fVar23 = (float10)*(float *)((int)&DAT_00c40448 + iVar21);
                iStack_c8 = (int)*(short *)((int)&DAT_00c4045c + iVar21);
                fStack_68 = *(float *)((int)&DAT_00c4043c + iVar21);
                fStack_64 = *(float *)((int)&DAT_00c40440 + iVar21);
                fVar22 = (float)(int)fStack_ec;
                fStack_38 = fStack_e4 - *(float *)((int)&DAT_00c40430 + iVar21);
                fVar24 = (float10)(int)fStack_ec - (float10)*(float *)((int)&DAT_00c40434 + iVar21);
                fStack_a0 = fStack_e4 - *(float *)((int)&DAT_00c40430 + iVar21);
                fStack_9c = fVar22 - *(float *)((int)&DAT_00c40434 + iVar21);
                fStack_98 = -*(float *)((int)&DAT_00c40438 + iVar21);
                uVar8 = FUN_00821b40();
                fVar5 = fStack_dc;
                uVar9 = (&DAT_00c40461)[iVar21];
                uVar3 = (&DAT_00c40460)[iVar21];
                uVar4 = (&DAT_00c4045f)[iVar21];
                (&DAT_00c4d974)[iVar11 * 9] =
                     (float)(((extraout_ST0 * (float10)0.0 +
                              (float10)fStack_38 * fVar23 + extraout_ST1 * fVar24) *
                              (float10)fStack_cc + (float10)1.0) * (float10)0.5);
                (&DAT_00c4d970)[iVar11 * 9] = CONCAT31(CONCAT21(CONCAT11(uVar8,uVar4),uVar3),uVar9);
                (&DAT_00c4d958)[iVar11 * 9] = fStack_e4;
                (&DAT_00c4d95c)[iVar11 * 9] = fVar22;
                (&DAT_00c4d978)[iVar11 * 9] =
                     0.5 - (fStack_98 * 0.0 + fStack_a0 * fStack_68 + fStack_9c * fStack_64) *
                           fStack_d8 * 0.5;
                fStack_dc = fStack_c0;
                (&DAT_00c4d960)[iVar11 * 9] = fVar5 + 0.06;
                FUN_006e8550(iVar13,fStack_ec,&fStack_dc,uStack_b4,uStack_bc);
                fVar23 = (float10)*(float *)((int)&DAT_00c40448 + iVar21);
                iStack_c8 = (int)*(short *)((int)&DAT_00c4045c + iVar21);
                fStack_50 = *(float *)((int)&DAT_00c4043c + iVar21);
                fStack_4c = *(float *)((int)&DAT_00c40440 + iVar21);
                fStack_20 = fStack_d4 - *(float *)((int)&DAT_00c40430 + iVar21);
                fVar24 = (float10)(int)fStack_ec - (float10)*(float *)((int)&DAT_00c40434 + iVar21);
                fStack_94 = fStack_d4 - *(float *)((int)&DAT_00c40430 + iVar21);
                fStack_90 = fVar22 - *(float *)((int)&DAT_00c40434 + iVar21);
                fStack_8c = -*(float *)((int)&DAT_00c40438 + iVar21);
                uVar9 = FUN_00821b40();
                fVar5 = fStack_dc;
                (&DAT_00c4d994)[iVar11 * 9] =
                     CONCAT31(CONCAT21(CONCAT11(uVar9,(&DAT_00c4045f)[iVar21]),
                                       (&DAT_00c40460)[iVar21]),(&DAT_00c40461)[iVar21]);
                (&DAT_00c4d998)[iVar11 * 9] =
                     (float)(((extraout_ST0_00 * (float10)0.0 +
                              extraout_ST1_00 * fVar24 + (float10)fStack_20 * fVar23) *
                              (float10)fStack_cc + (float10)1.0) * (float10)0.5);
                (&DAT_00c4d97c)[iVar11 * 9] = fStack_d4;
                (&DAT_00c4d980)[iVar11 * 9] = fVar22;
                (&DAT_00c4d99c)[iVar11 * 9] =
                     0.5 - (fStack_8c * 0.0 + fStack_90 * fStack_4c + fStack_94 * fStack_50) *
                           fStack_d8 * 0.5;
                fStack_dc = fStack_c0;
                fStack_ec = (float)((int)fStack_ec + 2);
                (&DAT_00c4d984)[iVar11 * 9] = fVar5 + 0.06;
                FUN_006e8550(fStack_e0,fStack_ec,&fStack_dc,uStack_b4,uStack_bc);
                fVar23 = (float10)*(float *)((int)&DAT_00c40448 + iVar21);
                iStack_c8 = (int)*(short *)((int)&DAT_00c4045c + iVar21);
                fStack_5c = *(float *)((int)&DAT_00c4043c + iVar21);
                fStack_58 = *(float *)((int)&DAT_00c40440 + iVar21);
                fVar22 = (float)(int)fStack_ec;
                fStack_2c = fStack_e4 - *(float *)((int)&DAT_00c40430 + iVar21);
                fVar24 = (float10)(int)fStack_ec - (float10)*(float *)((int)&DAT_00c40434 + iVar21);
                fStack_84 = fStack_e4 - *(float *)((int)&DAT_00c40430 + iVar21);
                fStack_80 = fVar22 - *(float *)((int)&DAT_00c40434 + iVar21);
                fStack_7c = -*(float *)((int)&DAT_00c40438 + iVar21);
                uVar9 = FUN_00821b40();
                fVar5 = fStack_dc;
                (&DAT_00c4d9b8)[iVar11 * 9] =
                     CONCAT31(CONCAT21(CONCAT11(uVar9,(&DAT_00c4045f)[iVar21]),
                                       (&DAT_00c40460)[iVar21]),(&DAT_00c40461)[iVar21]);
                (&DAT_00c4d9a0)[iVar11 * 9] = fStack_e4;
                (&DAT_00c4d9a4)[iVar11 * 9] = fVar22;
                (&DAT_00c4d9bc)[iVar11 * 9] =
                     (float)(((extraout_ST0_01 * (float10)0.0 +
                              extraout_ST1_01 * fVar24 + (float10)fStack_2c * fVar23) *
                              (float10)fStack_cc + (float10)1.0) * (float10)0.5);
                (&DAT_00c4d9c0)[iVar11 * 9] =
                     0.5 - (fStack_7c * 0.0 + fStack_80 * fStack_58 + fStack_84 * fStack_5c) *
                           fStack_d8 * 0.5;
                fStack_dc = fStack_c0;
                (&DAT_00c4d9a8)[iVar11 * 9] = fVar5 + 0.06;
                FUN_006e8550(iVar13,fStack_ec,&fStack_dc,uStack_b4,uStack_bc);
                fVar23 = (float10)*(float *)((int)&DAT_00c40448 + iVar21);
                iStack_c8 = (int)*(short *)((int)&DAT_00c4045c + iVar21);
                fStack_44 = *(float *)((int)&DAT_00c4043c + iVar21);
                fStack_40 = *(float *)((int)&DAT_00c40440 + iVar21);
                fStack_14 = fStack_d4 - *(float *)((int)&DAT_00c40430 + iVar21);
                fVar24 = (float10)(int)fStack_ec - (float10)*(float *)((int)&DAT_00c40434 + iVar21);
                fStack_74 = fStack_d4 - *(float *)((int)&DAT_00c40430 + iVar21);
                fStack_70 = fVar22 - *(float *)((int)&DAT_00c40434 + iVar21);
                fStack_6c = -*(float *)((int)&DAT_00c40438 + iVar21);
                uVar8 = FUN_00821b40();
                uVar9 = (&DAT_00c40460)[iVar21];
                uVar3 = (&DAT_00c40461)[iVar21];
                (&DAT_00c4b958)[iVar17] = 0;
                (&DAT_00c4b960)[iVar17] = 3;
                uVar4 = (&DAT_00c4045f)[iVar21];
                (&DAT_00c4d9e0)[iVar11 * 9] =
                     (float)(((extraout_ST0_02 * (float10)0.0 +
                              extraout_ST1_02 * fVar24 + (float10)fStack_14 * fVar23) *
                              (float10)fStack_cc + (float10)1.0) * (float10)0.5);
                (&DAT_00c4d9dc)[iVar11 * 9] = CONCAT31(CONCAT21(CONCAT11(uVar8,uVar4),uVar9),uVar3);
                (&DAT_00c4d9c4)[iVar11 * 9] = fStack_d4;
                (&DAT_00c4d9c8)[iVar11 * 9] = fVar22;
                (&DAT_00c4b95a)[iVar17] = 1;
                (&DAT_00c4b95c)[iVar17] = 2;
                (&DAT_00c4b95e)[iVar17] = 1;
                (&DAT_00c4b962)[iVar17] = 2;
                (&DAT_00c4d9e4)[iVar11 * 9] =
                     0.5 - (fStack_6c * 0.0 + fStack_70 * fStack_40 + fStack_74 * fStack_44) *
                           fStack_d8 * 0.5;
                (&DAT_00c4d9cc)[iVar11 * 9] = fStack_dc + 0.06;
                FUN_007077a0();
                iVar11 = DAT_00c4b950;
                iVar17 = DAT_00c4b954;
                iVar20 = iStack_78;
              } while ((int)fStack_ec <= (int)piStack_d0);
            }
            fStack_e0 = (float)((int)fStack_e0 + 2);
          } while ((int)fStack_e0 <= iVar20);
          if ((iVar11 != 0) && (iVar11 = FUN_007ef450(&DAT_00c4d958,iVar11,0,1), iVar11 != 0)) {
            FUN_007ef550(3,&DAT_00c4b958);
            FUN_007ef520();
          }
        }
        DAT_00c4b954 = 0;
        DAT_00c4b950 = 0;
      }
      fStack_a4 = (float)((int)fStack_a4 + 1);
      iVar21 = iVar21 + 0x34;
    } while ((int)fStack_a4 < (int)(uint)DAT_00c403dc);
  }
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(2,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  DAT_00c403dc = 0;
  return;
}

