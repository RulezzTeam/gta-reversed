/*
 * Decompiled function
 * Entry address: 0x5773d0
 * Signature: undefined FUN_005773d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00572e70 @ 0x572e70 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_00587ce0 @ 0x587ce0 | (global)
 * CALLEE: FUN_00583820 @ 0x583820 | (global)
 * CALLEE: FUN_00583d70 @ 0x583d70 | (global)
 * CALLEE: FUN_00583530 @ 0x583530 | (global)
 * CALLEE: thunk_FUN_005832f5 @ 0x5832f0 | (global)
 * CALLEE: FUN_00583480 @ 0x583480 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00573410 @ 0x573410 | (global)
 * CALLEE: thunk_FUN_005733ea @ 0x5733e0 | (global)
 * CALLEE: FUN_00582300 @ 0x582300 | (global)
 * CALLEE: thunk_FUN_0040157f @ 0x581e00 | (global)
 * CALLEE: FUN_005807c0 @ 0x5807c0 | (global)
 * CALLEE: FUN_005807e0 @ 0x5807e0 | (global)
 * CALLEE: FUN_005820c0 @ 0x5820c0 | (global)
 * CALLEE: FUN_00580750 @ 0x580750 | (global)
 * CALLEE: FUN_00573840 @ 0x573840 | (global)
 * CALLEE: FUN_005738b0 @ 0x5738b0 | (global)
 * CALLEE: FUN_0057dde0 @ 0x57dde0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 */

void FUN_005773d0(undefined1 *param_1,undefined1 *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  int in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_114 [11];
  char cStack_109;
  float fStack_108;
  float fStack_104;
  byte bStack_fd;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined1 *puStack_ec;
  undefined2 uStack_e8;
  undefined2 uStack_e6;
  undefined2 uStack_e4;
  undefined2 uStack_e2;
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined2 uStack_dc;
  undefined2 uStack_da;
  undefined2 uStack_d8;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined2 uStack_d2;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined1 uStack_cc;
  undefined1 uStack_cb;
  undefined1 uStack_ca;
  undefined1 uStack_c9;
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined2 uStack_c4;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined4 uStack_bc;
  undefined1 *puStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  cVar3 = *(char *)(in_ECX + 0x15d);
  if (cVar3 == '\0') {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    if (((DAT_00b7324e != 0) && (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b72fde == 0))
       || ((FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b7328e != 0 &&
           (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b7301e == 0)))) {
      FUN_0057dde0();
    }
    return;
  }
  if (cVar3 == '\x02') {
    cVar3 = FUN_00573840();
    if (((cVar3 != '\0') && (bVar7 = *(byte *)(in_ECX + 8), bVar7 < 0x13)) &&
       ((&DAT_00c1a590)[(uint)bVar7 * 8] != 0)) {
      *(byte *)(in_ECX + 8) = bVar7 + 1;
      *param_1 = 1;
    }
    cVar3 = FUN_005738b0();
    if (cVar3 == '\0') {
      return;
    }
    if (*(byte *)(in_ECX + 8) < 4) {
      return;
    }
    *(byte *)(in_ECX + 8) = *(byte *)(in_ECX + 8) - 1;
    *param_2 = 1;
    return;
  }
  if (cVar3 != '\x05') {
    return;
  }
  if (*(char *)(in_ECX + 0x5b) != '\0') {
    return;
  }
  DAT_00ba67a1 = 1;
  fStack_a8 = *(float *)(in_ECX + 0x6c) - *(float *)(in_ECX + 100);
  fStack_f8 = *(float *)(in_ECX + 100) + *(float *)(in_ECX + 0x6c);
  fStack_b0 = *(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 100);
  fStack_f4 = *(float *)(in_ECX + 0x68) + *(float *)(in_ECX + 100);
  fStack_fc = 320.0 - *(float *)(in_ECX + 0x68);
  fStack_ac = 224.0 - *(float *)(in_ECX + 0x6c);
  fVar10 = 1.0 / *(float *)(in_ECX + 100);
  fStack_a4 = fStack_fc * fVar10;
  fVar10 = fVar10 * fStack_ac;
  if (-1 < *(char *)(in_ECX + 0x30)) goto LAB_00578877;
  iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if ((*(short *)(iVar5 + 0x22) == 0) || (*(short *)(iVar5 + 0x52) != 0)) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    cVar2 = FUN_00572e70();
    cVar3 = DAT_00b73418;
    if ((((cVar2 != '\0') && (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), cVar3 == '\0')) ||
        ((FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b73250 != 0 &&
         (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b72fe0 == 0)))) ||
       ((FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b73290 != 0 &&
        (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b73020 == 0)))) goto LAB_0057754a;
  }
  else {
LAB_0057754a:
    if ((DAT_00a444a1 == '\0') && (DAT_00a444a4 == '\0')) {
      if (*(int *)(in_ECX + 0x2c) == 0) {
        FUN_00506ea0(1,0,0x3f800000);
        puStack_ec = *(undefined1 **)(in_ECX + 0x74);
        uStack_f0 = *(undefined4 *)(in_ECX + 0x70);
        uStack_e8 = 0;
        uStack_e6 = 0;
        uVar11 = FUN_00583820(4,uStack_f0,puStack_ec,0,0,2,"CODEWAY");
        *(undefined4 *)(in_ECX + 0x2c) = uVar11;
        FUN_00583d70(uVar11,0x29);
      }
      else {
        FUN_00506ea0(2,0,0x3f800000);
        FUN_00587ce0(*(undefined4 *)(in_ECX + 0x2c));
        *(undefined4 *)(in_ECX + 0x2c) = 0;
      }
    }
  }
  iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (((((*(short *)(iVar5 + 10) != 0) &&
        (iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), *(short *)(iVar5 + 0xe) == 0)) ||
       (cVar3 = DAT_00b7341b, FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), cVar3 != '\0')) ||
      (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b733b2 != 0)) &&
     (0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280))) {
    if (1100.0 <= *(float *)(in_ECX + 100)) {
      *(undefined4 *)(in_ECX + 100) = 0x44898000;
    }
    else {
      *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) + 7.0;
      cVar3 = DAT_00b7341b;
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      if (cVar3 != '\0') {
        *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) + 21.0;
      }
      *(float *)(in_ECX + 0x68) =
           *(float *)(in_ECX + 0x68) - (fStack_a4 * *(float *)(in_ECX + 100) - fStack_fc);
      *(float *)(in_ECX + 0x6c) =
           *(float *)(in_ECX + 0x6c) - (fVar10 * *(float *)(in_ECX + 100) - fStack_ac);
    }
    uStack_84 = *(undefined4 *)(in_ECX + 0x74);
    uStack_88 = *(undefined4 *)(in_ECX + 0x70);
    FUN_00583530(auStack_114,&uStack_88);
    thunk_FUN_005832f5(auStack_114);
    FUN_00583480(&fStack_108,auStack_114);
    while (576.0 < fStack_108) {
      fStack_20 = *(float *)(in_ECX + 0x70) - 1.0;
      *(float *)(in_ECX + 0x70) = fStack_20;
      uStack_1c = *(undefined4 *)(in_ECX + 0x74);
      FUN_00583530(auStack_114,&fStack_20);
      thunk_FUN_005832f5(auStack_114);
      FUN_00583480(&fStack_108,auStack_114);
    }
    while (fStack_108 < 64.0) {
      fStack_10 = *(float *)(in_ECX + 0x70) + 1.0;
      *(float *)(in_ECX + 0x70) = fStack_10;
      uStack_c = *(undefined4 *)(in_ECX + 0x74);
      FUN_00583530(auStack_114,&fStack_10);
      thunk_FUN_005832f5(auStack_114);
      FUN_00583480(&fStack_108,auStack_114);
    }
    while (fStack_104 < 64.0) {
      puStack_ec = (undefined1 *)(*(float *)(in_ECX + 0x74) - 1.0);
      *(undefined1 **)(in_ECX + 0x74) = puStack_ec;
      uStack_18 = *(undefined4 *)(in_ECX + 0x70);
      puStack_14 = puStack_ec;
      FUN_00583530(auStack_114,&uStack_18);
      thunk_FUN_005832f5(auStack_114);
      FUN_00583480(&fStack_108,auStack_114);
    }
    while (384.0 < fStack_104) {
      puStack_ec = (undefined1 *)(*(float *)(in_ECX + 0x74) + 1.0);
      *(undefined1 **)(in_ECX + 0x74) = puStack_ec;
      uStack_a0 = *(undefined4 *)(in_ECX + 0x70);
      puStack_9c = puStack_ec;
      FUN_00583530(auStack_114,&uStack_a0);
      thunk_FUN_005832f5(auStack_114);
      FUN_00583480(&fStack_108,auStack_114);
    }
  }
  iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if ((((*(short *)(iVar5 + 0xe) != 0) &&
       (iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), *(short *)(iVar5 + 10) == 0)) ||
      ((cVar3 = DAT_00b7341c, FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), cVar3 != '\0' ||
       (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b733b4 != 0)))) &&
     (0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280))) {
    if (*(float *)(in_ECX + 100) <= 300.0) {
      *(undefined4 *)(in_ECX + 100) = 0x43960000;
    }
    else {
      *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) - 7.0;
      cVar3 = DAT_00b7341c;
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      if (cVar3 != '\0') {
        *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) - 21.0;
      }
      *(float *)(in_ECX + 0x68) =
           *(float *)(in_ECX + 0x68) - (fStack_a4 * *(float *)(in_ECX + 100) - fStack_fc);
      *(float *)(in_ECX + 0x6c) =
           *(float *)(in_ECX + 0x6c) - (fVar10 * *(float *)(in_ECX + 100) - fStack_ac);
    }
  }
  uStack_44 = *(undefined4 *)(in_ECX + 0x74);
  uStack_48 = *(undefined4 *)(in_ECX + 0x70);
  FUN_00583530(auStack_114,&uStack_48);
  thunk_FUN_005832f5(auStack_114);
  FUN_00583480(&fStack_108,auStack_114);
  sVar4 = 0;
  fStack_fc = 0.0;
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (DAT_00b733b6 != 0) {
    fStack_fc = -NAN;
  }
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (DAT_00b733b8 != 0) {
    fStack_fc = 1.79366e-43;
  }
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (DAT_00b733ba != 0) {
    sVar4 = -0x80;
  }
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (DAT_00b733bc != 0) {
    sVar4 = 0x80;
  }
  psVar6 = (short *)FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (*psVar6 != 0) {
    psVar6 = (short *)FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    sVar4 = *psVar6;
  }
  iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (*(short *)(iVar5 + 2) != 0) {
    iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    fStack_fc = (float)CONCAT22(fStack_fc._2_2_,*(undefined2 *)(iVar5 + 2));
  }
  psVar6 = (short *)FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (*psVar6 != 0) {
    psVar6 = (short *)FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    sVar4 = *psVar6;
  }
  iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (*(short *)(iVar5 + 0x10) != 0) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    fStack_fc = (float)FUN_00821b40();
  }
  iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (*(short *)(iVar5 + 0x12) != 0) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    fStack_fc = (float)FUN_00821b40();
  }
  iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (*(short *)(iVar5 + 0x14) != 0) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    sVar4 = FUN_00821b40();
  }
  iVar5 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (*(short *)(iVar5 + 0x16) != 0) {
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    sVar4 = FUN_00821b40();
  }
  cStack_109 = '\0';
  if (*(char *)(in_ECX + 0xb8) == '\0') {
    cStack_109 = '\x01';
    bVar7 = 2;
LAB_00577e10:
    if (0 < sVar4) {
      if (((fStack_f4 < 580.0 != (fStack_f4 == 580.0)) || (fStack_108 < 320.0)) ||
         (cStack_109 == '\0')) {
        if ((0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) && (fStack_108 < 576.0)) {
          *(float *)(in_ECX + 0x70) =
               *(float *)(in_ECX + 0x70) - (float)-(int)sVar4 * 0.0078125 * (float)((uint)bVar7 * 7)
          ;
        }
      }
      else {
        if (0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) {
          *(float *)(in_ECX + 0x68) =
               *(float *)(in_ECX + 0x68) - (float)(int)sVar4 * 0.0078125 * 7.0;
        }
        uStack_94 = *(undefined4 *)(in_ECX + 0x74);
        uStack_98 = *(undefined4 *)(in_ECX + 0x70);
        FUN_00583530(auStack_114,&uStack_98);
        thunk_FUN_005832f5(auStack_114);
        FUN_00583480(&fStack_108,auStack_114);
        while ((580.0 < fStack_f4 && (fStack_108 < 320.0))) {
          fStack_90 = *(float *)(in_ECX + 0x70) + 1.0;
          *(float *)(in_ECX + 0x70) = fStack_90;
          uStack_8c = *(undefined4 *)(in_ECX + 0x74);
          FUN_00583530(auStack_114,&fStack_90);
          thunk_FUN_005832f5(auStack_114);
          FUN_00583480(&fStack_108,auStack_114);
        }
      }
    }
    if (sVar4 < 0) {
      if (((60.0 <= fStack_b0) || (320.0 < fStack_108)) || (cStack_109 == '\0')) {
        if ((0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) && (64.0 < fStack_108)) {
          *(float *)(in_ECX + 0x70) =
               (float)(int)sVar4 * 0.0078125 * (float)((uint)bVar7 * 7) + *(float *)(in_ECX + 0x70);
        }
      }
      else {
        if (0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) {
          *(float *)(in_ECX + 0x68) =
               (float)-(int)sVar4 * 0.0078125 * 7.0 + *(float *)(in_ECX + 0x68);
        }
        uStack_7c = *(undefined4 *)(in_ECX + 0x74);
        uStack_80 = *(undefined4 *)(in_ECX + 0x70);
        FUN_00583530(auStack_114,&uStack_80);
        thunk_FUN_005832f5(auStack_114);
        FUN_00583480(&fStack_108,auStack_114);
        while ((fStack_b0 < 60.0 && (320.0 < fStack_108))) {
          fStack_70 = *(float *)(in_ECX + 0x70) - 1.0;
          *(float *)(in_ECX + 0x70) = fStack_70;
          uStack_6c = *(undefined4 *)(in_ECX + 0x74);
          FUN_00583530(auStack_114,&fStack_70);
          thunk_FUN_005832f5(auStack_114);
          FUN_00583480(&fStack_108,auStack_114);
        }
      }
    }
    sVar4 = SUB42(fStack_fc,0);
    if (0 < sVar4) {
      if (((fStack_f8 < 388.0 != (fStack_f8 == 388.0)) || (fStack_104 < 224.0)) ||
         (cStack_109 == '\0')) {
        if ((0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) && (fStack_104 < 384.0)) {
          *(float *)(in_ECX + 0x74) =
               *(float *)(in_ECX + 0x74) - (float)(int)sVar4 * 0.0078125 * (float)((uint)bVar7 * 7);
        }
      }
      else {
        if (0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) {
          *(float *)(in_ECX + 0x6c) =
               *(float *)(in_ECX + 0x6c) - (float)(int)sVar4 * 0.0078125 * 7.0;
        }
        uStack_5c = *(undefined4 *)(in_ECX + 0x74);
        uStack_60 = *(undefined4 *)(in_ECX + 0x70);
        FUN_00583530(auStack_114,&uStack_60);
        thunk_FUN_005832f5(auStack_114);
        FUN_00583480(&fStack_108,auStack_114);
        while ((388.0 < fStack_f8 && (fStack_104 < 224.0))) {
          puStack_ec = (undefined1 *)(*(float *)(in_ECX + 0x74) - 1.0);
          *(undefined1 **)(in_ECX + 0x74) = puStack_ec;
          uStack_50 = *(undefined4 *)(in_ECX + 0x70);
          puStack_4c = puStack_ec;
          FUN_00583530(auStack_114,&uStack_50);
          thunk_FUN_005832f5(auStack_114);
          FUN_00583480(&fStack_108,auStack_114);
        }
      }
    }
    sVar4 = SUB42(fStack_fc,0);
    if (sVar4 < 0) {
      if (((60.0 <= fStack_a8) || (224.0 < fStack_104)) || (cStack_109 == '\0')) {
        if ((0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) && (64.0 < fStack_104)) {
          *(float *)(in_ECX + 0x74) =
               (float)-(int)sVar4 * 0.0078125 * (float)((uint)bVar7 * 7) + *(float *)(in_ECX + 0x74)
          ;
        }
      }
      else {
        if (0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) {
          *(float *)(in_ECX + 0x6c) =
               (float)-(int)sVar4 * 0.0078125 * 7.0 + *(float *)(in_ECX + 0x6c);
        }
        uStack_3c = *(undefined4 *)(in_ECX + 0x74);
        uStack_40 = *(undefined4 *)(in_ECX + 0x70);
        FUN_00583530(auStack_114,&uStack_40);
        thunk_FUN_005832f5(auStack_114);
        FUN_00583480(&fStack_108,auStack_114);
        while ((fStack_a8 < 60.0 && (224.0 < fStack_104))) {
          puStack_ec = (undefined1 *)(*(float *)(in_ECX + 0x74) + 1.0);
          *(undefined1 **)(in_ECX + 0x74) = puStack_ec;
          uStack_30 = *(undefined4 *)(in_ECX + 0x70);
          puStack_2c = puStack_ec;
          FUN_00583530(auStack_114,&uStack_30);
          thunk_FUN_005832f5(auStack_114);
          FUN_00583480(&fStack_108,auStack_114);
        }
      }
    }
  }
  else {
    iVar5 = *(int *)(in_ECX + 0xc0);
    bStack_fd = 0x32;
    fVar8 = (float10)FUN_00573410(0x42700000);
    bVar7 = bStack_fd;
    if (((float10)iVar5 <= fVar8) ||
       (fVar8 = (float10)FUN_00573410(0x43c20000), bVar7 = bStack_fd, fVar8 <= (float10)iVar5))
    goto LAB_00577e10;
    iVar5 = *(int *)(in_ECX + 0xbc);
    fVar8 = (float10)thunk_FUN_005733ea(0x42700000);
    bVar7 = bStack_fd;
    if (((float10)iVar5 <= fVar8) ||
       (fVar8 = (float10)thunk_FUN_005733ea(0x44110000), bVar7 = bStack_fd, fVar8 <= (float10)iVar5)
       ) goto LAB_00577e10;
    uStack_74 = *(undefined4 *)(in_ECX + 0x74);
    uStack_78 = *(undefined4 *)(in_ECX + 0x70);
    FUN_00583530(auStack_114,&uStack_78);
    thunk_FUN_005832f5(auStack_114);
    FUN_00583480(&fStack_108,auStack_114);
    cVar3 = DAT_00b73418;
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    if (cVar3 != '\0') {
      cStack_109 = '\x01';
      if (*(int *)(in_ECX + 0xbc) < DAT_00c17044 / 2) {
        thunk_FUN_005733ea(0x43a00000);
LAB_00577dba:
        sVar4 = FUN_00821b40();
      }
      else if (DAT_00c17044 / 2 < *(int *)(in_ECX + 0xbc)) {
        thunk_FUN_005733ea(0x43a00000);
        thunk_FUN_005733ea(0x43a00000);
        goto LAB_00577dba;
      }
      if (*(int *)(in_ECX + 0xc0) < DAT_00c17048 / 2) {
        FUN_00573410(0x43600000);
      }
      else {
        bVar7 = bStack_fd;
        if (*(int *)(in_ECX + 0xc0) <= DAT_00c17048 / 2) goto LAB_00577e10;
        FUN_00573410(0x43600000);
        FUN_00573410(0x43600000);
      }
      fStack_fc = (float)FUN_00821b40();
      bVar7 = bStack_fd;
      goto LAB_00577e10;
    }
    iVar5 = *(int *)(in_ECX + 0xbc);
    fVar8 = (float10)thunk_FUN_005733ea(fStack_108);
    uVar11 = extraout_EDX;
    if ((float10)iVar5 < fVar8) {
      do {
        if (fStack_108 <= 64.0) break;
        fStack_28 = *(float *)(in_ECX + 0x70) - 14.0;
        *(float *)(in_ECX + 0x70) = fStack_28;
        uStack_24 = *(undefined4 *)(in_ECX + 0x74);
        FUN_00583530(auStack_114,&fStack_28);
        thunk_FUN_005832f5(auStack_114);
        FUN_00583480(&fStack_108,auStack_114);
        iVar5 = *(int *)(in_ECX + 0xbc);
        fVar8 = (float10)thunk_FUN_005733ea(fStack_108);
        uVar11 = extraout_EDX_00;
      } while ((float10)iVar5 < fVar8);
    }
    iVar5 = *(int *)(in_ECX + 0xbc);
    fVar8 = (float10)thunk_FUN_005733ea(uVar11);
    if (fVar8 < (float10)iVar5) {
      do {
        if (576.0 <= fStack_108) break;
        fStack_68 = *(float *)(in_ECX + 0x70) - -14.0;
        *(float *)(in_ECX + 0x70) = fStack_68;
        uStack_64 = *(undefined4 *)(in_ECX + 0x74);
        FUN_00583530(auStack_114,&fStack_68);
        thunk_FUN_005832f5(auStack_114);
        FUN_00583480(&fStack_108,auStack_114);
        iVar5 = *(int *)(in_ECX + 0xbc);
        fVar8 = (float10)thunk_FUN_005733ea(fStack_108);
      } while (fVar8 < (float10)iVar5);
    }
    iVar5 = *(int *)(in_ECX + 0xc0);
    fVar8 = (float10)FUN_00573410(fStack_104);
    uVar11 = extraout_EDX_01;
    if ((float10)iVar5 < fVar8) {
      do {
        if (fStack_104 <= 64.0) break;
        puStack_ec = (undefined1 *)(*(float *)(in_ECX + 0x74) + 14.0);
        *(undefined1 **)(in_ECX + 0x74) = puStack_ec;
        uStack_38 = *(undefined4 *)(in_ECX + 0x70);
        puStack_34 = puStack_ec;
        FUN_00583530(auStack_114,&uStack_38);
        thunk_FUN_005832f5(auStack_114);
        FUN_00583480(&fStack_108,auStack_114);
        iVar5 = *(int *)(in_ECX + 0xc0);
        fVar8 = (float10)FUN_00573410(fStack_104);
        uVar11 = extraout_EDX_02;
      } while ((float10)iVar5 < fVar8);
    }
    iVar5 = *(int *)(in_ECX + 0xc0);
    fVar8 = (float10)FUN_00573410(uVar11);
    if (fVar8 < (float10)iVar5) {
      do {
        if (384.0 <= fStack_104) break;
        puStack_ec = (undefined1 *)(*(float *)(in_ECX + 0x74) - 14.0);
        *(undefined1 **)(in_ECX + 0x74) = puStack_ec;
        uStack_58 = *(undefined4 *)(in_ECX + 0x70);
        puStack_54 = puStack_ec;
        FUN_00583530(auStack_114,&uStack_58);
        thunk_FUN_005832f5(auStack_114);
        FUN_00583480(&fStack_108,auStack_114);
        iVar5 = *(int *)(in_ECX + 0xc0);
        fVar8 = (float10)FUN_00573410(fStack_104);
      } while (fVar8 < (float10)iVar5);
    }
  }
  fVar10 = *(float *)(in_ECX + 0x6c) - *(float *)(in_ECX + 100);
  fStack_f8 = *(float *)(in_ECX + 100) + *(float *)(in_ECX + 0x6c);
  fVar9 = *(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 100);
  fStack_f4 = *(float *)(in_ECX + 0x68) + *(float *)(in_ECX + 100);
  if (60.0 < fVar9) {
    *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) - (fVar9 - 60.0);
  }
  if (fStack_f4 < 580.0) {
    *(float *)(in_ECX + 0x68) = (580.0 - fStack_f4) + *(float *)(in_ECX + 0x68);
  }
  if (60.0 < fVar10) {
    *(float *)(in_ECX + 0x6c) = *(float *)(in_ECX + 0x6c) - (fVar10 - 60.0);
  }
  if (fStack_f8 < 388.0) {
    *(float *)(in_ECX + 0x6c) = (388.0 - fStack_f8) + *(float *)(in_ECX + 0x6c);
  }
  if (3000.0 < *(float *)(in_ECX + 0x70)) {
    *(undefined4 *)(in_ECX + 0x70) = 0x453b8000;
  }
  if (*(float *)(in_ECX + 0x70) < -3000.0) {
    *(undefined4 *)(in_ECX + 0x70) = 0xc53b8000;
  }
  if (3000.0 < *(float *)(in_ECX + 0x74)) {
    *(undefined4 *)(in_ECX + 0x74) = 0x453b8000;
  }
  if (*(float *)(in_ECX + 0x74) < -3000.0) {
    *(undefined4 *)(in_ECX + 0x74) = 0xc53b8000;
  }
LAB_00578877:
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (((DAT_00b731e8 != 0) && (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b72f78 != 0)) &&
     (*(char *)(in_ECX + 0x30) == -99)) {
    FUN_00506ea0(1,0,0x3f800000);
    uVar14 = 1;
    uVar13 = 1;
    uVar12 = 1;
    uVar11 = 2;
    fVar8 = (float10)thunk_FUN_005733ea(0x42c80000);
    fVar10 = (float)fVar8;
    fVar8 = (float10)FUN_00573410(0x437a0000);
    fVar9 = (float)fVar8;
    fVar8 = (float10)thunk_FUN_005733ea(0x429a0000);
    uVar11 = FUN_00582300(0,"FEP_OPT",(float)fVar8,fVar9,fVar10,uVar11,uVar12,uVar13,uVar14);
    *(char *)(in_ECX + 0x30) = (char)uVar11;
    thunk_FUN_0040157f(uVar11,0,0,"FED_BL1","FED_BL2","FED_BL3","FED_BL4","FED_BL5",0,0,0,0,0,0,0);
    if (*(char *)(in_ECX + 0x45) == '\0') {
      puStack_ec = &LAB_0046464f;
    }
    else {
      puStack_ec = (undefined1 *)CONCAT13(puStack_ec._3_1_,0x4e4f);
    }
    uStack_f0 = 0x5f4d4546;
    if (*(char *)(in_ECX + 0x46) == '\0') {
      uStack_e2 = 17999;
      uStack_e0 = 0x46;
      uStack_df = 0;
    }
    else {
      uStack_e2 = 0x4e4f;
      uStack_e0 = 0;
    }
    uStack_e4 = 0x5f4d;
    uStack_e6 = 0x4546;
    if (*(char *)(in_ECX + 0x47) == '\0') {
      uStack_d8 = 17999;
      uStack_d6 = 0x46;
      uStack_d5 = 0;
    }
    else {
      uStack_d8 = 0x4e4f;
      uStack_d6 = 0;
    }
    uStack_da = 0x5f4d;
    uStack_dc = 0x4546;
    if (*(char *)(in_ECX + 0x48) == '\0') {
      uStack_ce = 17999;
      uStack_cc = 0x46;
      uStack_cb = 0;
    }
    else {
      uStack_ce = 0x4e4f;
      uStack_cc = 0;
    }
    uStack_d0 = 0x5f4d;
    uStack_d2 = 0x4546;
    if (*(char *)(in_ECX + 0x49) == '\0') {
      uStack_c4 = 17999;
      uStack_c2 = 0x46;
      uStack_c1 = 0;
    }
    else {
      uStack_c4 = 0x4e4f;
      uStack_c2 = 0;
    }
    uStack_c6 = 0x5f4d;
    uStack_c8 = 0x4546;
    thunk_FUN_0040157f(*(undefined1 *)(in_ECX + 0x30),1,0,&uStack_f0,&uStack_e6,&uStack_dc,
                       &uStack_d2,&uStack_c8,0,0,0,0,0,0,0);
  }
  if (-1 < *(char *)(in_ECX + 0x30)) {
    cVar3 = FUN_005807c0(*(char *)(in_ECX + 0x30));
    if (-1 < cVar3) {
      pcVar1 = (char *)(cVar3 + 0x45 + in_ECX);
      *pcVar1 = *pcVar1 == '\0';
      if (*(char *)(in_ECX + 0x45) == '\0') {
        uStack_df = 0x46;
        uStack_de = 0x46;
        uStack_dd = 0;
      }
      else {
        uStack_df = 0x4e;
        uStack_de = 0;
      }
      uStack_e0 = 0x4f;
      uStack_e2 = 0x5f4d;
      uStack_e4 = 0x4546;
      if (*(char *)(in_ECX + 0x46) == '\0') {
        uStack_d5 = 0x46;
        uStack_d4 = 0x46;
        uStack_d3 = 0;
      }
      else {
        uStack_d5 = 0x4e;
        uStack_d4 = 0;
      }
      uStack_d6 = 0x4f;
      uStack_d8 = 0x5f4d;
      uStack_da = 0x4546;
      if (*(char *)(in_ECX + 0x47) == '\0') {
        uStack_cb = 0x46;
        uStack_ca = 0x46;
        uStack_c9 = 0;
      }
      else {
        uStack_cb = 0x4e;
        uStack_ca = 0;
      }
      uStack_cc = 0x4f;
      uStack_ce = 0x5f4d;
      uStack_d0 = 0x4546;
      if (*(char *)(in_ECX + 0x48) == '\0') {
        uStack_c1 = 0x46;
        uStack_c0 = 0x46;
        uStack_bf = 0;
      }
      else {
        uStack_c1 = 0x4e;
        uStack_c0 = 0;
      }
      uStack_c2 = 0x4f;
      uStack_c4 = 0x5f4d;
      uStack_c6 = 0x4546;
      if (*(char *)(in_ECX + 0x49) == '\0') {
        puStack_b8 = &LAB_0046464f;
      }
      else {
        puStack_b8 = (undefined1 *)CONCAT13(puStack_b8._3_1_,0x4e4f);
      }
      uStack_bc = 0x5f4d4546;
      thunk_FUN_0040157f(*(undefined1 *)(in_ECX + 0x30),1,0,&uStack_e4,&uStack_da,&uStack_d0,
                         &uStack_c6,&uStack_bc,0,0,0,0,0,0,0);
      cVar3 = FUN_005807e0(*(undefined1 *)(in_ECX + 0x30));
      if (cVar3 == '\x04') {
        FUN_005820c0(*(undefined1 *)(in_ECX + 0x30),0);
      }
      else {
        cVar3 = FUN_005807e0(*(undefined1 *)(in_ECX + 0x30));
        FUN_005820c0(*(undefined1 *)(in_ECX + 0x30),cVar3 + '\x01');
      }
    }
    FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    if ((DAT_00b731e8 == 0) && (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b72f78 == 0)) {
      FUN_00506ea0(2,0,0x3f800000);
      FUN_00580750(*(undefined1 *)(in_ECX + 0x30));
      *(undefined1 *)(in_ECX + 0x30) = 0x9d;
    }
  }
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if (((DAT_00b73240 != 0) && (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b72fd0 == 0)) ||
     ((FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b73280 != 0 &&
      (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b73010 == 0)))) {
    *(bool *)(in_ECX + 0x4a) = *(char *)(in_ECX + 0x4a) == '\0';
  }
  if (0x14 < (uint)(DAT_00b7cb7c - DAT_00ba8280)) {
    DAT_00ba8280 = DAT_00b7cb7c;
  }
  DAT_00ba67a1 = 0;
  return;
}

