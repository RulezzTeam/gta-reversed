/*
 * Decompiled function
 * Entry address: 0x519810
 * Signature: undefined FUN_00519810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00541040 @ 0x541040 | (global)
 * CALLEE: FUN_005410c0 @ 0x5410c0 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0073e240 @ 0x73e240 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0050a4f0 @ 0x50a4f0 | (global)
 * CALLEE: FUN_00514030 @ 0x514030 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: thunk_FUN_004011cd @ 0x6d5cf0 | (global)
 * CALLEE: FUN_0073db40 @ 0x73db40 | (global)
 * CALLEE: FUN_0053ff90 @ 0x53ff90 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006217d0 @ 0x6217d0 | (global)
 * CALLEE: FUN_00627cc0 @ 0x627cc0 | (global)
 * CALLEE: FUN_0050a970 @ 0x50a970 | (global)
 * CALLEE: FUN_006218c0 @ 0x6218c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00519810(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  short sVar6;
  short sVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  undefined4 uVar13;
  int iVar14;
  int in_ECX;
  undefined4 *puVar15;
  int iVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float fStack_d0;
  float fStack_cc;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [32];
  undefined1 uStack_3c;
  undefined4 uStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c798;
  pvStack_c = ExceptionList;
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) == 2) {
    iVar14 = *(int *)(DAT_00b7cd98 + 0x58c);
    if (*(int *)(iVar14 + 0x14) == 0) {
      pfVar8 = (float *)(iVar14 + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)(iVar14 + 0x14) + 0x30);
    }
    fStack_c4 = *pfVar8;
    fStack_c0 = pfVar8[1];
    fStack_bc = pfVar8[2];
    iVar16 = *(int *)(iVar14 + 0x14);
    if (iVar16 == 0) {
      fVar18 = (float10)*(float *)(iVar14 + 0x10);
    }
    else {
      fVar18 = (float10)fpatan(-(float10)*(float *)(iVar16 + 0x10),
                               (float10)*(float *)(iVar16 + 0x14));
    }
    fStack_b0 = (float)(fVar18 - (float10)1.5707964);
    if (*(int *)(iVar14 + 0x460) == DAT_00b7cd98) {
      ExceptionList = &pvStack_c;
      iStack_b4 = FUN_0053fb70(1);
      iVar16 = DAT_00b7cf28;
    }
    else {
      ExceptionList = &pvStack_c;
      iStack_b4 = FUN_0053fb70(0);
      iVar16 = DAT_00b7cd98;
    }
    if (((*(int *)(iVar14 + 0x594) == 0) || (*(int *)(iVar14 + 0x594) == 9)) &&
       (iVar11 = *(int *)(iVar14 + 0x14),
       _DAT_008cc540 <
       *(float *)(iVar14 + 0x44) * *(float *)(iVar11 + 0x10) +
       *(float *)(iVar14 + 0x48) * *(float *)(iVar11 + 0x14) +
       *(float *)(iVar14 + 0x4c) * *(float *)(iVar11 + 0x18))) {
      *(float *)(in_ECX + 0xb4) =
           ((*(float *)(iVar11 + 0x10) * *(float *)(iVar14 + 0x44) +
            *(float *)(iVar14 + 0x48) * *(float *)(iVar11 + 0x14) +
            *(float *)(iVar14 + 0x4c) * *(float *)(iVar11 + 0x18)) - _DAT_008cc540) * DAT_00b7cb5c +
           *(float *)(in_ECX + 0xb4);
    }
    if (70.0 < *(float *)(in_ECX + 0xb4)) {
      fVar18 = (float10)FUN_00822130();
      *(float *)(in_ECX + 0xb4) =
           (float)(((float10)*(float *)(in_ECX + 0xb4) - (float10)70.0) * fVar18 + (float10)70.0);
    }
    if (*(float *)(in_ECX + 0xb4) <= 100.0) {
      if (*(float *)(in_ECX + 0xb4) < 70.0) {
        *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0xb4) = 0x42c80000;
    }
    sVar6 = FUN_00541040(iVar16);
    sVar7 = FUN_005410c0(iVar16);
    fVar1 = ABS((float)(int)sVar6);
    fStack_b8 = *(float *)(in_ECX + 0xb4) * 0.0125;
    *(float *)(in_ECX + 0x108) =
         fStack_b8 * 0.071428575 * fVar1 * DAT_00b7cb5c * 0.004 * 0.004 * (float)(int)sVar6 +
         *(float *)(in_ECX + 0x108);
    fVar3 = ABS((float)-(int)sVar7);
    *(float *)(in_ECX + 0x10c) =
         fStack_b8 * 0.042857144 * fVar3 * DAT_00b7cb5c * 0.004 * 0.004 * (float)-(int)sVar7 +
         *(float *)(in_ECX + 0x10c);
    uVar13 = *(undefined4 *)(*(char *)(iVar16 + 0x718) * 0x1c + 0x5a0 + iVar16);
    uVar9 = FUN_005e6580();
    fStack_a8 = (float)FUN_00743c60(uVar13,uVar9);
    if (*(int *)(iVar16 + 0x14) == 0) {
      puVar15 = (undefined4 *)(iVar16 + 4);
    }
    else {
      puVar15 = (undefined4 *)(*(int *)(iVar16 + 0x14) + 0x30);
    }
    fVar10 = (float)FUN_0073e240(*(undefined4 *)(in_ECX + 0x108),*(undefined4 *)(in_ECX + 0x10c),
                                 *(float *)((int)fStack_a8 + 8) + *(float *)((int)fStack_a8 + 8),
                                 *puVar15,puVar15[1],puVar15[2],&fStack_94,&fStack_90);
    fStack_98 = fVar10;
    if (((fVar10 != 0.0) && (fVar1 < 120.0)) && (fVar3 < 120.0)) {
      fVar18 = (float10)FUN_00822130();
      fVar18 = ((float10)fStack_94 - (float10)*(float *)(in_ECX + 0x108)) * ((float10)1.0 - fVar18);
      fVar2 = DAT_00b7cb5c * 0.01;
      if (fVar18 <= (float10)fVar2) {
        if (fVar18 < (float10)-fVar2) {
          fVar18 = (float10)-fVar2;
        }
      }
      else {
        fVar18 = (float10)fVar2;
      }
      *(float *)(in_ECX + 0x108) = (float)(fVar18 + (float10)*(float *)(in_ECX + 0x108));
      fVar18 = (float10)FUN_00822130();
      fVar18 = ((float10)fStack_90 - (float10)*(float *)(in_ECX + 0x10c)) * ((float10)1.0 - fVar18);
      fVar2 = DAT_00b7cb5c * 0.01;
      if (fVar18 <= (float10)fVar2) {
        if (fVar18 < (float10)-fVar2) {
          fVar18 = (float10)-fVar2;
        }
      }
      else {
        fVar18 = (float10)fVar2;
      }
      *(float *)(in_ECX + 0x10c) = (float)(fVar18 + (float10)*(float *)(in_ECX + 0x10c));
    }
    fStack_b8 = 0.0;
    if (0.9 < *(float *)(in_ECX + 0x108)) {
      fStack_b8 = *(float *)(in_ECX + 0x108);
      *(undefined4 *)(in_ECX + 0x108) = 0x3f666666;
      fStack_b8 = fStack_b8 - 0.9;
    }
    if (*(float *)(in_ECX + 0x108) < -0.9) {
      fStack_b8 = *(float *)(in_ECX + 0x108);
      *(undefined4 *)(in_ECX + 0x108) = 0xbf666666;
      fStack_b8 = fStack_b8 + 0.9;
    }
    if (0.9 < *(float *)(in_ECX + 0x10c)) {
      fVar2 = (*(float *)(in_ECX + 0x10c) - 0.9) * DAT_00b7cb5c;
      *(undefined4 *)(in_ECX + 0x10c) = 0x3f666666;
      *(float *)(in_ECX + 0xac) = *(float *)(in_ECX + 0xac) - fVar2 * 0.5;
    }
    if (*(float *)(in_ECX + 0x10c) < -0.9) {
      fVar2 = (*(float *)(in_ECX + 0x10c) + 0.9) * DAT_00b7cb5c;
      *(undefined4 *)(in_ECX + 0x10c) = 0xbf666666;
      *(float *)(in_ECX + 0xac) = *(float *)(in_ECX + 0xac) - fVar2 * 0.5;
    }
    if (((fVar1 < 1.0) && (fVar3 < 1.0)) && (fVar10 == 0.0)) {
      fVar1 = *(float *)(in_ECX + 0x108);
      fVar10 = *(float *)(in_ECX + 0x10c) - -0.4;
      fVar3 = SQRT(fVar1 * fVar1 + fVar10 * fVar10);
      fVar2 = DAT_00b7cb5c * 0.002;
      if (fVar2 <= fVar3) {
        fVar3 = 1.0 / fVar3;
        *(float *)(in_ECX + 0x108) = *(float *)(in_ECX + 0x108) - fVar2 * fVar3 * fVar1;
        *(float *)(in_ECX + 0x10c) = *(float *)(in_ECX + 0x10c) - fVar3 * fVar2 * fVar10;
      }
      else {
        *(undefined4 *)(in_ECX + 0x108) = 0;
        *(undefined4 *)(in_ECX + 0x10c) = 0xbecccccd;
      }
    }
    iVar11 = FUN_00535300();
    fVar1 = *(float *)(iVar11 + 0x14);
    iVar11 = FUN_00535300();
    fStack_ac = -0.34906587;
    fStack_cc = ABS(*(float *)(iVar11 + 4)) + ABS(*(float *)(iVar11 + 4)) + 0.5;
    iVar11 = FUN_006d1080();
    if ((iVar11 == 3) && ((*(byte *)(iVar14 + 0x36) & 0xf8) != 0x40)) {
      iVar11 = *(int *)(iVar14 + 0x14);
      fStack_c4 = _DAT_008cc53c * *(float *)(iVar11 + 0x20) * fVar1 + fStack_c4;
      fStack_c0 = _DAT_008cc53c * *(float *)(iVar11 + 0x24) * fVar1 + fStack_c0;
      fStack_bc = _DAT_008cc53c * *(float *)(iVar11 + 0x28) * fVar1 + fStack_bc;
    }
    else {
      fVar1 = _DAT_008cc600 * fVar1 - _DAT_008cc608;
      if (0.0 < fVar1) {
        fStack_bc = fStack_bc + fVar1;
        fStack_cc = fStack_cc + fVar1;
        fStack_ac = (_DAT_008ccd1c / fStack_cc) * fVar1 + fStack_ac;
      }
    }
    pfVar8 = (float *)(in_ECX + 0x19c);
    fVar1 = fStack_cc * 0.9;
    fStack_cc = fStack_cc + 2.0;
    *(float *)(in_ECX + 0xcc) = fVar1;
    *(float *)(in_ECX + 0xd0) = fStack_cc;
    fVar3 = *(float *)(in_ECX + 0x1a0) - fStack_c0;
    fStack_a4 = *pfVar8 - fStack_c4;
    fVar10 = SQRT(fVar3 * fVar3 + fStack_a4 * fStack_a4);
    *(float *)(in_ECX + 0x70) = fVar10;
    if (fVar10 < 0.002) {
      fVar10 = 0.002;
    }
    fVar18 = (float10)fpatan(-((float10)fStack_c4 - (float10)*pfVar8),
                             (float10)fStack_c0 - (float10)*(float *)(in_ECX + 0x1a0));
    *(float *)(in_ECX + 0xbc) = (float)(fVar18 - (float10)1.5707964);
    fVar2 = fStack_cc;
    if ((fStack_cc < fVar10) || (fVar2 = fVar1, fVar10 < fVar1)) {
      *pfVar8 = fStack_a4 * (fVar2 / fVar10) + fStack_c4;
      *(float *)(in_ECX + 0x1a0) = (fVar2 / fVar10) * fVar3 + fStack_c0;
    }
    if (0.0001 < *(float *)(iVar14 + 0x4c) * *(float *)(iVar14 + 0x4c) +
                 *(float *)(iVar14 + 0x48) * *(float *)(iVar14 + 0x48) +
                 *(float *)(iVar14 + 0x44) * *(float *)(iVar14 + 0x44)) {
      fVar19 = (float10)fpatan((float10)*(float *)(iVar14 + 0x4c),
                               SQRT((float10)*(float *)(iVar14 + 0x48) *
                                    (float10)*(float *)(iVar14 + 0x48) +
                                    (float10)*(float *)(iVar14 + 0x44) *
                                    (float10)*(float *)(iVar14 + 0x44)));
      fVar18 = (float10)5.0;
      if (*(int *)(iVar14 + 0x594) == 3) {
        fVar18 = (float10)3.0;
      }
      fVar18 = (SQRT((float10)*(float *)(iVar14 + 0x4c) * (float10)*(float *)(iVar14 + 0x4c) +
                     (float10)*(float *)(iVar14 + 0x48) * (float10)*(float *)(iVar14 + 0x48) +
                     (float10)*(float *)(iVar14 + 0x44) * (float10)*(float *)(iVar14 + 0x44)) -
               (float10)0.01) * fVar18;
      if ((float10)1.0 < fVar18) {
        fVar18 = (float10)1.0;
      }
      fStack_ac = (float)(fVar18 * fVar19 + (float10)fStack_ac);
      fVar18 = (float10)FUN_00822130();
      *(float *)(in_ECX + 0xac) =
           (float)(fVar18 * (float10)*(float *)(in_ECX + 0xac) +
                  ((float10)1.0 - fVar18) * (float10)fStack_ac);
    }
    fStack_d0 = 0.5235988;
    if (*(int *)(iVar14 + 0x594) == 3) {
      fStack_d0 = 0.17453294;
    }
    if (-1.0471976 <= *(float *)(in_ECX + 0xac)) {
      if (fStack_d0 < *(float *)(in_ECX + 0xac)) {
        *(float *)(in_ECX + 0xac) = fStack_d0;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0xac) = 0xbf860a92;
    }
    fVar18 = (float10)fsin((float10)*(float *)(in_ECX + 0xac));
    *(float *)(in_ECX + 0x1a4) = (float)((float10)fStack_bc - fVar18 * (float10)fStack_cc);
    FUN_0050a4f0(&fStack_c4,fStack_b0);
    *(float *)(in_ECX + 0x148) = fStack_c4;
    *(float *)(in_ECX + 0x14c) = fStack_c0;
    *(float *)(in_ECX + 0x150) = fStack_bc;
    fStack_a4 = *pfVar8;
    uStack_a0 = *(undefined4 *)(in_ECX + 0x1a0);
    uStack_9c = *(undefined4 *)(in_ECX + 0x1a4);
    FUN_00514030(&fStack_a4,(float *)(in_ECX + 0x148),pfVar8,*(undefined4 *)(in_ECX + 0xb4));
    fVar1 = *pfVar8;
    pfVar12 = (float *)(in_ECX + 400);
    fVar18 = (float10)*(float *)(in_ECX + 0x1a0) - (float10)fStack_c0;
    fVar19 = (float10)fsin((float10)fStack_b8);
    fVar17 = (float10)fcos((float10)fStack_b8);
    fStack_b0 = (float)((float10)(float)fVar17 * ((float10)fVar1 - (float10)fStack_c4) +
                       fVar19 * fVar18);
    *pfVar8 = fStack_b0 + fStack_c4;
    *(float *)(in_ECX + 0x1a0) =
         (float)(((float10)(float)fVar17 * fVar18 - fVar19 * ((float10)fVar1 - (float10)fStack_c4))
                + (float10)fStack_c0);
    fStack_bc = fStack_bc - *(float *)(in_ECX + 0x1a4);
    fStack_c0 = fStack_c0 - *(float *)(in_ECX + 0x1a0);
    fStack_c4 = fStack_c4 - *pfVar8;
    *(undefined1 *)(in_ECX + 10) = 0;
    *pfVar12 = fStack_c4;
    *(float *)(in_ECX + 0x194) = fStack_c0;
    *(float *)(in_ECX + 0x198) = fStack_bc;
    FUN_00509ce0();
    cVar4 = thunk_FUN_004011cd(iVar16);
    if (cVar4 == '\0') {
      FUN_0073db40(iVar16);
    }
    sVar6 = FUN_0053ff90();
    if ((((sVar6 != 0) && (cVar4 = thunk_FUN_004011cd(iVar16), cVar4 == '\0')) &&
        (cVar4 = FUN_0073b1c0(), cVar4 == '\0')) &&
       (*(int *)(*(char *)(iVar16 + 0x718) * 0x1c + 0x5a4 + iVar16) == 0)) {
      if (fStack_98 == 0.0) {
        FUN_0059c730(&fStack_a4,pfVar12,in_ECX + 0x1b4);
        fVar18 = (float10)*(float *)(in_ECX + 0xb4) * (float10)0.008726646;
        fStack_98 = (float)fVar18;
        fVar18 = (float10)fptan(fVar18);
        fStack_b0 = (float)fVar18;
        fVar18 = (float10)fptan((float10)fStack_98);
        uVar13 = FUN_0040fec0(auStack_5c,in_ECX + 0x1b4,
                              (float)((fVar18 / (float10)DAT_00c3efa4) *
                                     (float10)*(float *)(in_ECX + 0x10c)));
        uVar13 = FUN_0040fec0(auStack_74,&fStack_a4,*(undefined4 *)(in_ECX + 0x108),fStack_b0,uVar13
                             );
        uVar13 = FUN_0040fec0(auStack_68,uVar13);
        uVar13 = FUN_0040fe30(auStack_80,pfVar12,uVar13);
        pfVar12 = (float *)FUN_0040fe60(auStack_8c,uVar13);
        fStack_c4 = *pfVar12;
        fStack_c0 = pfVar12[1];
        fStack_bc = pfVar12[2];
        FUN_0040fef0(*(float *)((int)fStack_a8 + 8) * 3.0);
        FUN_00411a00(pfVar8);
      }
      else {
        if (*(int *)((int)fStack_98 + 0x14) == 0) {
          pfVar12 = (float *)((int)fStack_98 + 4);
        }
        else {
          pfVar12 = (float *)(*(int *)((int)fStack_98 + 0x14) + 0x30);
        }
        fStack_c4 = *pfVar12;
        fStack_c0 = pfVar12[1];
        fStack_bc = pfVar12[2];
      }
      iStack_b4 = CONCAT31(iStack_b4._1_3_,1);
      if (iVar16 == *(int *)(iVar14 + 0x468)) {
        iStack_b4 = (uint)iStack_b4._1_3_ << 8;
      }
      iVar14 = FUN_0040fe60(auStack_8c,&fStack_c4,pfVar8);
      fStack_a8 = *(float *)(iVar14 + 4);
      pfVar8 = (float *)FUN_0040fe60(auStack_80,&fStack_c4,pfVar8);
      fVar18 = (float10)fpatan(-(float10)*pfVar8,(float10)fStack_a8);
      fStack_a8 = (float)fVar18;
      FUN_00441db0();
      uVar5 = FUN_00821b40();
      FUN_006217d0(0,0,0x42c80000,100,8,iStack_b4);
      uVar13 = *(undefined4 *)(*(char *)(iVar16 + 0x718) * 0x1c + 0x5a0 + iVar16);
      uStack_4 = 0;
      uVar9 = FUN_005e6580();
      uStack_20 = FUN_00743c60(uVar13,uVar9);
      uStack_3c = uVar5;
      FUN_00627cc0(iVar16);
      FUN_0050a970(&DAT_00b6f028,DAT_008ccd18);
      uStack_4 = 0xffffffff;
      FUN_006218c0();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

