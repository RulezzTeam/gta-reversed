/*
 * Decompiled function
 * Entry address: 0x6dbce0
 * Signature: undefined FUN_006dbce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c3030 @ 0x6c3030 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0060a8d0 @ 0x60a8d0 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_006f2550 @ 0x6f2550 | (global)
 * CALLEE: FUN_00540040 @ 0x540040 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_006d2740 @ 0x6d2740 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint * | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: float10 | float10
 */

void FUN_006dbce0(int param_1,float *param_2,undefined4 param_3,char param_4)

{
  uint *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  short sVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  float *pfVar16;
  int in_ECX;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  byte bStack_111;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  int iStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [20];
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [56];
  undefined1 auStack_48 [10];
  undefined1 uStack_3e;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008487e3;
  pvStack_c = ExceptionList;
  fStack_c4 = 0.0;
  fStack_c0 = 0.0;
  fStack_bc = 0.0;
  fStack_dc = 0.0;
  fStack_d8 = 0.0;
  fStack_d4 = 0.0;
  iStack_d0 = 0;
  if (*(int *)(in_ECX + 0x594) == 5) {
    iStack_d0 = in_ECX;
  }
  ExceptionList = &pvStack_c;
  cVar8 = FUN_006c3030(in_ECX,*(undefined4 *)(in_ECX + 0xa0),&fStack_c4,&fStack_dc,param_3);
  if (cVar8 == '\0') {
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffffeff;
    bStack_111 = 0;
    goto LAB_006dd0ef;
  }
  if (fStack_d4 <= DAT_00b7cb5c * *(float *)(in_ECX + 0x8c) * 0.00080000004) {
    bStack_111 = 0;
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffffeff;
LAB_006dbf03:
    *(byte *)(in_ECX + 0x42b) = *(byte *)(in_ECX + 0x42b) & 0xbf;
  }
  else {
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x100;
    bStack_111 = 1;
    if (((-0.6 <= *(float *)(*(int *)(in_ECX + 0x14) + 0x28)) ||
        (0.05 <= ABS(*(float *)(in_ECX + 0x44)))) || (0.05 <= ABS(*(float *)(in_ECX + 0x48))))
    goto LAB_006dbf03;
    *(byte *)(in_ECX + 0x42b) = *(byte *)(in_ECX + 0x42b) | 0x40;
    if (*(int *)(in_ECX + 0x460) != 0) {
      puVar1 = (uint *)(*(int *)(in_ECX + 0x460) + 0x40);
      *puVar1 = *puVar1 | 0x8000000;
      cVar8 = FUN_005df8f0();
      if (cVar8 == '\0') {
        FUN_004ad3f0(in_ECX,DAT_00b7cb5c,0x35,3,0);
        uStack_4 = 0;
        FUN_004ad830();
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        cVar8 = FUN_004b35a0(*(undefined4 *)(in_ECX + 0x460));
        if (cVar8 == '\0') {
          uStack_3e = 1;
        }
        else {
          FUN_004b5ac0(*(undefined4 *)(in_ECX + 0x460),auStack_48,1);
        }
        FUN_004ab420(auStack_80,0);
        uStack_4 = uStack_4 & 0xffffff00;
        FUN_004ad960();
        uStack_4 = 0xffffffff;
        FUN_004ad420();
      }
      else {
        FUN_0060a8d0(1,0x3f800000);
      }
    }
  }
  fVar7 = fStack_bc;
  fVar2 = fStack_c0;
  fVar6 = fStack_c4;
  fStack_c8 = DAT_00c1c94c;
  fVar19 = fStack_dc;
  fVar20 = fStack_d8;
  fVar21 = fStack_d4;
  if (((*(short *)(in_ECX + 0x22) == 0x1cc) && (*(float *)(*(int *)(in_ECX + 0x14) + 0x28) < -0.5))
     && ((ABS(*(float *)(in_ECX + 0x44)) < 0.2 && (ABS(*(float *)(in_ECX + 0x48)) < 0.2)))) {
    pfVar10 = (float *)FUN_0040fe90(&fStack_100,0x3cf5c28f,&fStack_dc);
    fVar19 = *pfVar10;
    fVar20 = pfVar10[1];
    fVar21 = pfVar10[2];
  }
  FUN_005429f0(fVar19,fVar20,fVar21);
  if ((char)param_3 != '\0') {
    fStack_110 = fStack_dc * 0.4;
    fStack_10c = fStack_d8 * 0.4;
    fStack_108 = fStack_d4 * 0.4;
    FUN_00542a50(fStack_110,fStack_10c,fStack_108,fVar6,fVar2,fVar7);
  }
  if ((*(short *)(in_ECX + 0x22) == 0x1cc) &&
     ((*(float *)(in_ECX + 0x498) != 0.0 ||
      (((*(float *)(*(int *)(in_ECX + 0x14) + 0x18) < -0.5 &&
        (-0.5 < *(float *)(*(int *)(in_ECX + 0x14) + 0x28))) &&
       ((*(float *)(in_ECX + 0x4c) < -0.15 &&
        ((fVar6 = DAT_00b7cb5c * *(float *)(in_ECX + 0x8c), fVar6 * 8.0000005e-05 < fStack_d4 &&
         (fStack_d4 < fVar6 * 0.4 * 0.008)))))))))) {
    iVar15 = *(int *)(in_ECX + 0x14);
    fStack_108 = *(float *)(iVar15 + 0x18) * *(float *)(in_ECX + 0x90) * DAT_00b7cb5c * -0.00017 *
                 fStack_d4;
    fStack_110 = fStack_108 * *(float *)(iVar15 + 0x10);
    fStack_10c = fStack_108 * *(float *)(iVar15 + 0x14);
    fStack_108 = fStack_108 * *(float *)(iVar15 + 0x18);
    FUN_00542a50(fStack_110,fStack_10c,fStack_108,*(undefined4 *)(iVar15 + 0x20),
                 *(undefined4 *)(iVar15 + 0x24),*(undefined4 *)(iVar15 + 0x28));
    iVar15 = *(int *)(in_ECX + 0x14);
    bStack_111 = 0;
    fStack_108 = (*(float *)(iVar15 + 0x10) * *(float *)(in_ECX + 0x44) +
                 *(float *)(in_ECX + 0x48) * *(float *)(iVar15 + 0x14) +
                 *(float *)(in_ECX + 0x4c) * *(float *)(iVar15 + 0x18)) * -0.5 *
                 *(float *)(in_ECX + 0x8c);
    fStack_110 = fStack_108 * *(float *)(iVar15 + 0x10);
    fStack_10c = fStack_108 * *(float *)(iVar15 + 0x14);
    fStack_108 = fStack_108 * *(float *)(iVar15 + 0x18);
    FUN_005429f0(fStack_110,fStack_10c,fStack_108);
    fVar6 = (float)DAT_00b7cb84;
    if (*(float *)(in_ECX + 0x498) == 0.0) {
      if (DAT_00b7cb84 < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x498) = fVar6 + 300.0;
    }
    else {
      if (DAT_00b7cb84 < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      if (*(float *)(in_ECX + 0x498) < fVar6) {
        *(undefined4 *)(in_ECX + 0x498) = 0;
      }
    }
  }
  if (((param_4 == '\0') && (bStack_111 != 0)) &&
     (iVar15 = *(int *)(in_ECX + 0x14), 0.0 < *(float *)(iVar15 + 0x28))) {
    fVar6 = (*(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
            *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
            *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)) * *(float *)(param_1 + 0x10) *
            DAT_00b7cb5c * fStack_d4 * 0.5;
    if (*(short *)(in_ECX + 0x22) == 0x1cc) {
      fVar6 = (*(float *)(in_ECX + 0x49c) + 1.0) * fVar6;
    }
    else if (*(float *)(in_ECX + 0x49c) <= 0.05) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = fVar6 * *(float *)(in_ECX + 0x49c);
    }
    fStack_104 = DAT_00b7cb5c * *(float *)(param_1 + 0x14) * *(float *)(in_ECX + 0x8c) * 0.008;
    if (fStack_104 < fVar6) {
      fVar6 = fStack_104;
    }
    fVar7 = fVar6 * *(float *)(iVar15 + 0x20);
    fVar19 = fVar6 * *(float *)(iVar15 + 0x24);
    fVar6 = fVar6 * *(float *)(iVar15 + 0x28);
    fStack_110 = fVar7;
    fStack_10c = fVar19;
    fStack_108 = fVar6;
    FUN_005429f0(fVar7,fVar19,fVar6);
    fVar2 = *(float *)(param_1 + 0x18);
    iVar15 = *(int *)(in_ECX + 0x14);
    fStack_fc = fVar2 * *(float *)(iVar15 + 0x14);
    fStack_f8 = fVar2 * *(float *)(iVar15 + 0x18);
    fStack_110 = fStack_c4 - fVar2 * *(float *)(iVar15 + 0x10);
    fStack_10c = fStack_c0 - fStack_fc;
    fStack_108 = fStack_bc - fStack_f8;
    FUN_00542a50(fVar7,fVar19,fVar6,fStack_110,fStack_10c,fStack_108);
  }
  fStack_104 = 0.0;
  if ((((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) && (*(int *)(in_ECX + 0x460) != 0)) &&
     (cVar8 = FUN_005df8f0(), cVar8 != '\0')) {
    fStack_104 = (float)FUN_00609560();
  }
  iVar15 = *(int *)(in_ECX + 0x14);
  fStack_f0 = 1.0;
  if ((-0.6 < *(float *)(iVar15 + 0x28)) &&
     ((0.05 < ABS(*(float *)(in_ECX + 0x49c)) ||
      (fStack_f0 = SQRT(*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                        *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)), 0.01 < fStack_f0))))
  {
    if ((iStack_d0 != 0) && ((bStack_111 != 0 && (0.05 < fStack_f0)))) {
      puVar13 = (undefined4 *)(iVar15 + 0x30);
      if (iVar15 == 0) {
        puVar13 = (undefined4 *)(in_ECX + 4);
      }
      uVar12 = *puVar13;
      uVar3 = puVar13[1];
      uVar4 = puVar13[2];
      FUN_00535300();
      FUN_006f2550(uVar12,uVar3,uVar4);
    }
    iVar15 = iStack_d0;
    fStack_ec = 1.0;
    if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) {
      iVar11 = *(int *)(in_ECX + 0x14);
      fStack_ec = (*(float *)(in_ECX + 0x44) * *(float *)(iVar11 + 0x10) +
                  *(float *)(in_ECX + 0x48) * *(float *)(iVar11 + 0x14) +
                  *(float *)(in_ECX + 0x4c) * *(float *)(iVar11 + 0x18)) *
                  *(float *)(*(int *)(in_ECX + 900) + 0xa8);
      sVar9 = FUN_00540040();
      if (sVar9 != 0) {
        fStack_ec = fStack_ec * 0.5;
      }
      fStack_ec = 1.0 - fStack_ec;
      if (0.0 <= fStack_ec) {
        if (1.0 < fStack_ec) {
          fStack_ec = 1.0;
        }
      }
      else {
        fStack_ec = 0.0;
      }
    }
    iVar11 = FUN_00535300();
    fStack_10c = *(float *)(iVar11 + 4) * *(float *)(param_1 + 4);
    fStack_108 = *(float *)(iVar11 + 8) * *(float *)(param_1 + 8);
    fStack_110 = 0.0;
    pfVar10 = (float *)FUN_0059c790(&fStack_100,*(undefined4 *)(in_ECX + 0x14),&fStack_110);
    fStack_110 = *pfVar10;
    fStack_10c = pfVar10[1];
    fStack_108 = pfVar10[2];
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar10 = (float *)(in_ECX + 4);
    }
    else {
      pfVar10 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    fStack_e8 = fStack_110 + *pfVar10;
    fStack_e4 = fStack_10c + pfVar10[1];
    fStack_e0 = fStack_108 + pfVar10[2];
    fVar17 = -((float10)fStack_ec * (float10)*(float *)(in_ECX + 0x494));
    fVar18 = (float10)fsin(fVar17);
    fStack_cc = (float)fVar18;
    fVar17 = (float10)fcos(fVar17);
    fStack_f4 = (float)fVar17;
    FUN_006eb690(fStack_e8,fStack_e4,fStack_e0,&fStack_f0,1,0);
    if (fStack_f0 <= fStack_e0 - 0.5) {
      if (iVar15 != 0) {
        *(byte *)(iVar15 + 0x5ac) = *(byte *)(iVar15 + 0x5ac) & 0xfd;
      }
    }
    else {
      fStack_f0 = (fStack_f0 - fStack_e0) + 0.5;
      if (fStack_f0 <= 1.0) {
        fStack_f0 = fStack_f0 * fStack_f0;
      }
      else {
        fStack_f0 = 1.0;
      }
      if (iVar15 != 0) {
        *(byte *)(iVar15 + 0x5ac) = *(byte *)(iVar15 + 0x5ac) | 2;
      }
      if ((ABS(*(float *)(in_ECX + 0x49c)) <= 0.01) || (*(short *)(in_ECX + 0x22) == 0x1cc)) {
        bVar5 = true;
      }
      else {
        bVar5 = ABS(*(float *)(in_ECX + 0x49c)) < 0.5;
        fStack_f8 = *(float *)(in_ECX + 0x494);
        if (*(float *)(in_ECX + 0x494) < 0.0) {
          fStack_f8 = -fStack_f8;
        }
        fStack_100 = -fStack_cc;
        fStack_f8 = fStack_f8 * -1.0;
        fStack_fc = fStack_f4;
        uVar12 = FUN_0059c790(auStack_18,*(undefined4 *)(in_ECX + 0x14),&fStack_100,
                              *(undefined4 *)(in_ECX + 0x49c),0x42200000,
                              *(undefined4 *)(*(int *)(in_ECX + 900) + 0x7c),
                              *(undefined4 *)(in_ECX + 0x8c));
        uVar12 = FUN_0040fe90(auStack_3c,fStack_f0,uVar12);
        uVar12 = FUN_0040fec0(auStack_8c,uVar12);
        uVar12 = FUN_0040fec0(auStack_98,uVar12);
        uVar12 = FUN_0040fec0(auStack_a4,uVar12);
        pfVar10 = (float *)FUN_0040fec0(auStack_b8,uVar12);
        fStack_e8 = *pfVar10;
        fStack_e4 = pfVar10[1];
        fStack_e0 = pfVar10[2];
        if (0.2 < fStack_e0) {
          fStack_e0 = (1.2 - fStack_e0) * (1.2 - fStack_e0) + 0.2;
        }
        if (param_4 == '\0') {
          puVar13 = (undefined4 *)FUN_0040fec0(auStack_b8,&fStack_e8,DAT_00b7cb5c);
          FUN_005429f0(*puVar13,puVar13[1],puVar13[2]);
          uVar12 = FUN_0040fe90(auStack_b8,*(undefined4 *)(param_1 + 0xc),
                                *(int *)(in_ECX + 0x14) + 0x20);
          puVar13 = (undefined4 *)FUN_0040fe60(auStack_a4,&fStack_110,uVar12);
          puVar14 = (undefined4 *)FUN_0040fec0(auStack_98,&fStack_e8,DAT_00b7cb5c);
          FUN_00542a50(*puVar14,puVar14[1],puVar14[2],*puVar13,puVar13[1],puVar13[2]);
          pfVar10 = *(float **)(in_ECX + 0x14);
          uVar12 = FUN_0040fe90(auStack_b8,
                                -((fStack_e8 * *pfVar10 +
                                  fStack_e0 * pfVar10[2] + fStack_e4 * pfVar10[1]) *
                                 *(float *)(*(int *)(in_ECX + 900) + 0x28)),pfVar10,DAT_00b7cb5c);
          puVar13 = (undefined4 *)FUN_0040fec0(auStack_8c,uVar12);
          FUN_00542a50(*puVar13,puVar13[1],puVar13[2],pfVar10[8],pfVar10[9],pfVar10[10]);
        }
        else {
          if (*(float *)(in_ECX + 0x49c) < 0.0) {
            fStack_e8 = fStack_e8 * 5.0;
            fStack_e4 = fStack_e4 * 5.0;
          }
          if (fStack_e0 < 0.0) {
            fStack_e0 = 0.0;
          }
          puVar13 = (undefined4 *)FUN_0040fec0(auStack_b8,&fStack_e8,DAT_00b7cb5c);
          FUN_005429f0(*puVar13,puVar13[1],puVar13[2]);
        }
        if ((0.0 < *(float *)(in_ECX + 0x49c)) && ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0)) {
          iVar15 = FUN_00535300();
          fStack_fc = *(float *)(iVar15 + 4);
          fStack_100 = 0.0;
          fStack_f8 = 0.0;
          FUN_0059c790(auStack_b8,*(undefined4 *)(in_ECX + 0x14),&fStack_100);
        }
      }
      if ((param_4 == '\0') && (bVar5)) {
        iVar15 = *(int *)(in_ECX + 0x14);
        fVar17 = (float10)FUN_0040fdb0(in_ECX + 0x44,iVar15 + 0x10);
        fStack_f4 = (float)(fVar17 * (float10)*(float *)(*(int *)(in_ECX + 900) + 0xa4));
        fVar6 = *(float *)(in_ECX + 0x90) * 0.01;
        if (fVar6 < fStack_f4) {
          fStack_f4 = fVar6;
        }
        if (0.01 < ABS(*(float *)(in_ECX + 0x49c))) {
          fStack_f4 = (0.55 - ABS(*(float *)(in_ECX + 0x49c))) * fStack_f4;
          if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) {
            fStack_f4 = fStack_f4 * 2.6;
          }
          else {
            fStack_f4 = fStack_f4 * 5.0;
          }
        }
        if (((*(float *)(in_ECX + 0x49c) < 0.0) && (0.0 < fStack_f4)) ||
           ((0.0 < *(float *)(in_ECX + 0x49c) && (fStack_f4 < 0.0)))) {
          fStack_f4 = fStack_f4 * -1.0;
        }
        fStack_100 = -fStack_cc;
        fStack_fc = 0.0;
        fStack_f8 = 0.0;
        uVar12 = FUN_0040fec0(auStack_b8,&fStack_100,fStack_f4);
        uVar12 = FUN_0059c790(auStack_a4,iVar15,uVar12);
        pfVar10 = (float *)FUN_0040fe90(auStack_98,fStack_f0,uVar12);
        fStack_e8 = *pfVar10;
        fStack_e4 = pfVar10[1];
        fStack_e0 = pfVar10[2];
        puVar13 = (undefined4 *)FUN_0040fec0(auStack_b8,&fStack_e8,DAT_00b7cb5c);
        FUN_005429f0(*puVar13,puVar13[1],puVar13[2]);
        puVar13 = (undefined4 *)FUN_0040fec0(auStack_b8,&fStack_e8,DAT_00b7cb5c);
        FUN_00542a50(*puVar13,puVar13[1],puVar13[2],fStack_110,fStack_10c,fStack_108);
        fVar6 = DAT_00b7cb5c;
        if (DAT_00b7cb5c < 0.01) {
          fVar6 = 0.01;
        }
        iVar15 = *(int *)(in_ECX + 0x14);
        fStack_f0 = (fVar6 / fStack_ec) * fStack_f4 * fStack_cc * -0.75;
        puVar13 = (undefined4 *)FUN_0040fe90(auStack_b8,fStack_f0,iVar15);
        FUN_00542a50(*puVar13,puVar13[1],puVar13[2],*(undefined4 *)(iVar15 + 0x20),
                     *(undefined4 *)(iVar15 + 0x24),*(undefined4 *)(iVar15 + 0x28));
      }
    }
  }
  if (*(float *)(*(int *)(in_ECX + 900) + 0xc0) != 0.0) {
    fStack_100 = 0.0;
    fStack_fc = 0.0;
    fStack_f8 = 1.0;
    FUN_0059c730(&fStack_110,*(int *)(in_ECX + 0x14) + 0x10,&fStack_100);
    fVar2 = fStack_10c * *(float *)(in_ECX + 0x48);
    fVar7 = fStack_110 * *(float *)(in_ECX + 0x44);
    fVar6 = fStack_110 * 0.3;
    fStack_110 = -fStack_10c * 0.3 + fStack_110;
    fStack_10c = fVar6 + fStack_10c;
    fStack_f8 = -((fVar7 + fStack_108 * *(float *)(in_ECX + 0x4c) + fVar2) *
                  *(float *)(*(int *)(in_ECX + 900) + 0xc0) * DAT_00b7cb5c * fStack_c8 *
                  *(float *)(in_ECX + 0x8c) * 0.1);
    fStack_100 = fStack_110 * fStack_f8;
    fStack_fc = fStack_10c * fStack_f8;
    fStack_f8 = fStack_108 * fStack_f8;
    FUN_005429f0(fStack_100,fStack_fc,fStack_f8);
  }
  if (((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) && (sVar9 = FUN_00540040(), sVar9 != 0)) {
    iVar15 = *(int *)(in_ECX + 0x14);
    fVar6 = *(float *)(in_ECX + 0x44) * *(float *)(iVar15 + 0x10) +
            *(float *)(in_ECX + 0x48) * *(float *)(iVar15 + 0x14) +
            *(float *)(in_ECX + 0x4c) * *(float *)(iVar15 + 0x18);
    if (0.0 < fVar6) {
      fStack_f8 = fVar6 * *(float *)(*(int *)(in_ECX + 900) + 0xbc) * DAT_00b7cb5c * fStack_c8 *
                  *(float *)(in_ECX + 0x8c) * -0.1;
      fStack_100 = fStack_f8 * *(float *)(iVar15 + 0x10);
      fStack_fc = fStack_f8 * *(float *)(iVar15 + 0x14);
      fStack_f8 = fStack_f8 * *(float *)(iVar15 + 0x18);
      FUN_005429f0(fStack_100,fStack_fc,fStack_f8);
    }
  }
  if (((bStack_111 != 0) && (param_4 == '\0')) && ((char)param_3 == '\0')) {
    FUN_006d2740(param_1,fStack_c8);
  }
  if (((*(short *)(in_ECX + 0x22) != 0x1cc) || (*(float *)(in_ECX + 0x498) == 0.0)) &&
     ((char)param_3 == '\0')) {
    fVar17 = (float10)FUN_00822130();
    fStack_100 = (float)fVar17;
    fVar17 = (float10)FUN_00822130();
    fStack_fc = (float)fVar17;
    fVar17 = (float10)FUN_00822130();
    pfVar10 = (float *)(in_ECX + 0x50);
    fStack_f8 = (float)fVar17;
    pfVar16 = (float *)FUN_0059c810(auStack_b8,pfVar10,*(undefined4 *)(in_ECX + 0x14));
    *pfVar10 = *pfVar16;
    *(float *)(in_ECX + 0x54) = pfVar16[1];
    *(float *)(in_ECX + 0x58) = pfVar16[2];
    fStack_104 = (fStack_100 / (*pfVar10 * *pfVar10 * 1000.0 + 1.0)) * *pfVar10 - *pfVar10;
    *(float *)(in_ECX + 0x54) = fStack_fc * *(float *)(in_ECX + 0x54);
    *(float *)(in_ECX + 0x58) = fStack_f8 * *(float *)(in_ECX + 0x58);
    pfVar16 = (float *)FUN_0059c790(auStack_b8,*(undefined4 *)(in_ECX + 0x14),pfVar10);
    fStack_108 = fStack_104 * *(float *)(in_ECX + 0x90);
    *pfVar10 = *pfVar16;
    *(float *)(in_ECX + 0x54) = pfVar16[1];
    *(float *)(in_ECX + 0x58) = pfVar16[2];
    iVar15 = *(int *)(in_ECX + 0x14);
    fStack_110 = fStack_108 * *(float *)(iVar15 + 0x20);
    fStack_10c = fStack_108 * *(float *)(iVar15 + 0x24);
    fStack_108 = fStack_108 * *(float *)(iVar15 + 0x28);
    pfVar10 = (float *)FUN_0059c790(auStack_b8,iVar15,in_ECX + 0xa4);
    fStack_100 = *(float *)(iVar15 + 0x10) + *pfVar10;
    fStack_fc = *(float *)(iVar15 + 0x14) + pfVar10[1];
    fStack_f8 = *(float *)(iVar15 + 0x18) + pfVar10[2];
    FUN_00542a50(fStack_110,fStack_10c,fStack_108,fStack_100,fStack_fc,fStack_f8);
  }
  sVar9 = FUN_00821b40();
  if (((param_4 == '\0') && (bStack_111 != 0)) && (0.0 < *(float *)(*(int *)(in_ECX + 0x14) + 0x28))
     ) {
    fStack_104 = (float)(int)sVar9;
    fStack_cc = fStack_104 * *(float *)(param_1 + 0x1c);
    if (200.0 < fStack_cc) {
      FUN_004f6420(99,fStack_cc);
    }
    if (200 < sVar9) {
      fStack_110 = 0.0;
      fStack_10c = 0.0;
      fVar17 = (float10)FUN_00406da0();
      iVar15 = *(int *)(in_ECX + 900);
      fStack_108 = (float)(fVar17 * (float10)fStack_104 * (float10)0.001);
      if (*(float *)(iVar15 + 0x94) < fStack_108 + *(float *)(in_ECX + 0x4c)) {
        fStack_108 = *(float *)(iVar15 + 0x94) - *(float *)(in_ECX + 0x4c);
      }
      if (fStack_108 < 0.0) {
        fStack_108 = 0.0;
      }
      iVar11 = *(int *)(in_ECX + 0x14) + 0x10;
      fVar17 = (float10)FUN_0040fdb0(in_ECX + 0x44,iVar11);
      uVar12 = FUN_0040fe90(auStack_24,fStack_104 * *(float *)(iVar15 + 0x98) * -0.01,iVar11,
                            (float)fVar17);
      uVar12 = FUN_0040fec0(auStack_30,uVar12);
      FUN_00411a00(uVar12);
      FUN_0040fef0(*(undefined4 *)(in_ECX + 0x8c));
      fVar7 = fStack_108;
      fVar2 = fStack_10c;
      fVar6 = fStack_110;
      FUN_005429f0(fStack_110,fStack_10c,fStack_108);
      FUN_00542a50(fVar6,fVar2,fVar7,fStack_c4,fStack_c0,fStack_bc);
    }
  }
  if (iStack_d0 == 0) {
    if (*(int *)(in_ECX + 0x590) == 0) {
      *(float *)(in_ECX + 0x950) =
           SQRT(fStack_d4 * fStack_d4 + fStack_d8 * fStack_d8 + fStack_dc * fStack_dc);
    }
    *param_2 = fStack_c8;
  }
  else {
    *(float *)(iStack_d0 + 0x630) = fStack_dc;
    *(float *)(iStack_d0 + 0x634) = fStack_d8;
    *(float *)(iStack_d0 + 0x638) = fStack_d4;
    *param_2 = fStack_c8;
  }
LAB_006dd0ef:
  if (iStack_d0 != 0) {
    *(byte *)(iStack_d0 + 0x5ac) =
         *(byte *)(iStack_d0 + 0x5ac) ^ (*(byte *)(iStack_d0 + 0x5ac) ^ bStack_111) & 1;
  }
  ExceptionList = pvStack_c;
  return;
}

