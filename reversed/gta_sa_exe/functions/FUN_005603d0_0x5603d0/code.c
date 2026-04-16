/*
 * Decompiled function
 * Entry address: 0x5603d0
 * Signature: undefined FUN_005603d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007034f0 @ 0x7034f0 | (global)
 * CALLEE: FUN_0055ffd0 @ 0x55ffd0 | (global)
 * CALLEE: FUN_0055f4b0 @ 0x55f4b0 | (global)
 * CALLEE: FUN_0055f870 @ 0x55f870 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_007076c0 @ 0x7076c0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: int[39] | int[39
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: uint3 | uint3
 * TYPE: ushort | ushort
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005603d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte bVar2;
  float fVar3;
  short sVar4;
  float *pfVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined4 *puVar13;
  uint3 uVar15;
  undefined4 uVar14;
  float fVar16;
  float unaff_EBX;
  float fVar17;
  int iVar18;
  int unaff_EBP;
  uint uVar19;
  undefined4 unaff_ESI;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float10 fVar23;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar24;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  short sVar25;
  uint uVar26;
  float fVar27;
  float fStack_460;
  int iStack_45c;
  float fStack_458;
  uint uStack_454;
  undefined4 uStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_440;
  float *pfStack_43c;
  float *pfStack_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  undefined1 auStack_428 [4];
  int iStack_424;
  int aiStack_420 [39];
  undefined1 auStack_384 [8];
  undefined1 auStack_37c [172];
  undefined1 auStack_2d0 [164];
  undefined1 auStack_22c [8];
  undefined1 auStack_224 [172];
  undefined1 auStack_178 [164];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [168];
  undefined4 uStack_24;
  float fStack_1c;
  float fStack_18;
  float *pfStack_10;
  
  FUN_0055ffd0(param_1,param_2,param_3,&iStack_45c,auStack_428,1,0,0);
  FUN_0055ffd0(param_1,param_2,param_3,&pfStack_43c,&fStack_444,0,1,0);
  if (pfStack_43c == (float *)0x0) {
    pfStack_438 = (float *)0x0;
  }
  else {
    FUN_0055ffd0(param_1,param_2,param_3,&pfStack_438,&fStack_440,0,1,pfStack_43c);
    pfVar5 = pfStack_43c;
    fVar16 = fStack_440;
    if ((pfStack_438 != (float *)0x0) &&
       (pfStack_43c[3] - *pfStack_43c < pfStack_438[3] - *pfStack_438)) {
      fStack_440 = fStack_444;
      pfStack_43c = pfStack_438;
      pfStack_438 = pfVar5;
      fStack_444 = fVar16;
    }
  }
  FUN_0055ffd0(param_1,param_2,param_3,&iStack_424,aiStack_420,0,0,0);
  sVar4 = _DAT_00c8131c;
  fVar16 = (float)(byte)DAT_00b70150 * 0.00027777778 + (float)DAT_00b70152 * 0.016666668 +
           (float)DAT_00b70153;
  if (23.999 <= fVar16) {
    fVar16 = 23.999;
  }
  fVar17 = 0.0;
  bVar2 = DAT_008cdecd;
  while ((float)bVar2 <= fVar16) {
    pbVar1 = &DAT_008cdece + (int)fVar17;
    fVar17 = (float)((int)fVar17 + 1);
    bVar2 = *pbVar1;
  }
  uVar19 = (int)fVar17 + 1U & 0x80000007;
  if ((int)uVar19 < 0) {
    uVar19 = (uVar19 - 1 | 0xfffffff8) + 1;
  }
  fStack_434 = (fVar16 - (float)*(byte *)((int)fVar17 + 0x8cdecc)) /
               (float)(int)((uint)(&DAT_008cdecd)[(int)fVar17] -
                           (uint)*(byte *)((int)fVar17 + 0x8cdecc));
  fStack_430 = DAT_00c8130c;
  _DAT_00b7cb20 = _DAT_00c81320;
  _DAT_00b7cb24 = _DAT_00c8131c;
  fStack_44c = 1.0 - fStack_434;
  if (iStack_424 != 0) {
    fStack_460 = (float)((7 < (int)*(uint *)(iStack_424 + 0x1c)) + 0x15);
    fStack_448 = (float)(*(uint *)(iStack_424 + 0x1c) & 0x80000007);
    if ((int)fStack_448 < 0) {
      fStack_448 = (float)(((int)fStack_448 - 1U | 0xfffffff8) + 1);
    }
  }
  iVar20 = (int)_DAT_00c81320;
  fStack_458 = 1.0 - DAT_00c8130c;
  fVar16 = fVar17;
  uStack_454 = uVar19;
  fStack_42c = fVar17;
  FUN_0055f4b0(fVar17);
  uVar26 = uVar19;
  iVar18 = iVar20;
  FUN_0055f4b0();
  sVar25 = (short)uVar26;
  iVar21 = (int)sVar4;
  aiStack_420[0] = iVar21;
  FUN_0055f4b0(fVar17,iVar21);
  FUN_0055f4b0(uVar19,iVar21);
  if (DAT_00b6f03c == 0) {
    puVar13 = &DAT_00b6f02c;
  }
  else {
    puVar13 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  fVar27 = ((float)puVar13[2] - 20.0) * 0.005;
  if (0.0 <= fVar27) {
    if (fVar27 <= 1.0) goto LAB_00560687;
    fVar27 = 1.0;
LAB_0056069c:
    fVar3 = 1.0 - fVar27;
    fStack_42c = fVar3;
    if (iVar20 == 2) {
      FUN_0055f4b0(fVar17,0);
      FUN_0055f870(auStack_22c,auStack_384,fVar3,fVar27,0);
      FUN_0055f4b0(uVar19,0);
LAB_0056078c:
      FUN_0055f870(auStack_428,auStack_37c,fVar3,fVar27,0);
    }
    else if (iVar20 == 3) {
      FUN_0055f4b0(fVar17,1);
      FUN_0055f870(auStack_22c,auStack_384,fVar3,fVar27,0);
      FUN_0055f4b0(uVar19,1);
      goto LAB_0056078c;
    }
    if (fStack_430 == 2.8026e-45) {
      FUN_0055f4b0(fVar17,0);
      FUN_0055f870(auStack_d4,auStack_384,fVar3,fVar27,0);
      FUN_0055f4b0(uVar19,0);
    }
    else {
      if (fStack_430 != 4.2039e-45) goto LAB_00560857;
      FUN_0055f4b0(fVar17,1);
      FUN_0055f870(auStack_d4,auStack_384,fVar3,fVar27,0);
      FUN_0055f4b0(uVar19,1);
    }
    FUN_0055f870(auStack_178,auStack_37c,fVar3,fVar27,0);
  }
  else {
    fVar27 = 0.0;
LAB_00560687:
    if (0.0 < fVar27) goto LAB_0056069c;
  }
LAB_00560857:
  uVar19 = uStack_454;
  FUN_0055f870(auStack_224,auStack_428,unaff_ESI,uStack_454,0);
  FUN_0055f870(auStack_cc,auStack_178,unaff_ESI,uVar19,0);
  FUN_0055f870(auStack_2d0,auStack_37c,fVar16,uStack_450,0);
  uVar7 = FUN_00821b40();
  *(ushort *)(pfStack_10 + 9) = uVar7;
  uVar8 = FUN_00821b40();
  *(ushort *)((int)pfStack_10 + 0x26) = uVar8;
  uVar9 = FUN_00821b40();
  *(ushort *)(pfStack_10 + 10) = uVar9;
  uVar10 = FUN_00821b40();
  uStack_450 = CONCAT22(uStack_450._2_2_,uVar10);
  *(undefined2 *)((int)pfStack_10 + 0x2a) = uVar10;
  uVar11 = FUN_00821b40();
  *(ushort *)(pfStack_10 + 0xb) = uVar11;
  uVar12 = FUN_00821b40();
  *(ushort *)((int)pfStack_10 + 0x2e) = uVar12;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  *(ushort *)(pfStack_10 + 9) = uVar7;
  if (0xfe < uVar8) {
    uVar8 = 0xff;
  }
  *(ushort *)((int)pfStack_10 + 0x26) = uVar8;
  if (0xfe < uVar9) {
    uVar9 = 0xff;
  }
  *(ushort *)(pfStack_10 + 10) = uVar9;
  uVar7 = (ushort)uStack_450;
  if (0xfe < (ushort)uStack_450) {
    uVar7 = 0xff;
  }
  *(ushort *)((int)pfStack_10 + 0x2a) = uVar7;
  if (0xfe < uVar11) {
    uVar11 = 0xff;
  }
  *(ushort *)(pfStack_10 + 0xb) = uVar11;
  if (0xfe < uVar12) {
    uVar12 = 0xff;
  }
  *(ushort *)((int)pfStack_10 + 0x2e) = uVar12;
  if (DAT_00b79e48 != 0) {
    fVar16 = (float)(int)DAT_00b79e48 * 10.15625;
    if ((float)(int)DAT_00b79e48 * 10.15625 < pfStack_10[0x14]) {
      fVar16 = pfStack_10[0x14];
    }
    pfStack_10[0x14] = fVar16;
  }
  DAT_00b79fd0 = DAT_00b79fd0 + 1 & 0xf;
  iVar20 = DAT_00b79fd0 * 0xc;
  pfStack_438 = (float *)0xbf333333;
  fVar22 = ((float10)DAT_00b70150 * (float10)0.016666668 +
           (float10)((uint)DAT_00b70153 * 0x3c + (uint)DAT_00b70152)) * (float10)0.004363323;
  fVar23 = (float10)fsin(fVar22);
  pfStack_43c = (float *)(float)(fVar23 + (float10)0.7);
  *(float **)(&DAT_00b7ca50 + iVar20) = pfStack_43c;
  fVar22 = (float10)fcos(fVar22);
  *(undefined4 *)(&DAT_00b7ca54 + iVar20) = 0xbf333333;
  fStack_434 = (float)((float10)0.2 - fVar22);
  *(float *)(&DAT_00b7ca58 + iVar20) = fStack_434;
  FUN_0059c910();
  if ((fStack_444 != 0.0) && (-1 < *(int *)((int)fStack_444 + 0x1c))) {
    fVar23 = (float10)fStack_440 * (float10)*(float *)((int)fStack_444 + 0x20);
    fVar22 = (float10)1.0 - fVar23;
    iVar20 = unaff_EBP * 0x17 + (int)sVar25;
    if ((byte)(&DAT_00b7bf78)[iVar20] != 0xffffffff) {
      uVar10 = FUN_00821b40();
      *(undefined2 *)(pfStack_10 + 9) = uVar10;
      uVar10 = FUN_00821b40();
      *(undefined2 *)((int)pfStack_10 + 0x26) = uVar10;
      uVar10 = FUN_00821b40();
      *(undefined2 *)(pfStack_10 + 10) = uVar10;
      fVar22 = extraout_ST0;
      fVar23 = extraout_ST1;
    }
    if ((byte)(&DAT_00b7bd50)[iVar20] != 0xffffffff) {
      uVar10 = FUN_00821b40();
      *(undefined2 *)((int)pfStack_10 + 0x2a) = uVar10;
      uVar10 = FUN_00821b40();
      *(undefined2 *)(pfStack_10 + 0xb) = uVar10;
      uVar10 = FUN_00821b40();
      *(undefined2 *)((int)pfStack_10 + 0x2e) = uVar10;
      fVar22 = extraout_ST0_00;
      fVar23 = extraout_ST1_00;
    }
    if ((byte)(&DAT_00b7aaa0)[iVar20] != 0xffffffff) {
      pfStack_10[0x1a] =
           (float)(fVar22 * (float10)pfStack_10[0x1a] +
                  (float10)(byte)(&DAT_00b7aaa0)[iVar20] * fVar23);
      pfStack_10[0x1b] =
           (float)(fVar22 * (float10)pfStack_10[0x1b] +
                  (float10)(byte)(&DAT_00b7a9e8)[iVar20] * fVar23);
      pfStack_10[0x1c] =
           (float)(fVar22 * (float10)pfStack_10[0x1c] +
                  (float10)(byte)(&DAT_00b7a930)[iVar20] * fVar23);
      pfStack_10[0x1d] =
           (float)(fVar22 * (float10)pfStack_10[0x1d] +
                  (float10)(byte)(&DAT_00b7a878)[iVar20] * fVar23);
    }
    if ((byte)(&DAT_00b7c3c8)[iVar20] != 0xffffffff) {
      *pfStack_10 = (float)(fVar22 * (float10)*pfStack_10 +
                           (float10)(byte)(&DAT_00b7c3c8)[iVar20] * fVar23);
      pfStack_10[1] =
           (float)(fVar22 * (float10)pfStack_10[1] + (float10)(byte)(&DAT_00b7c310)[iVar20] * fVar23
                  );
      pfStack_10[2] =
           (float)(fVar22 * (float10)pfStack_10[2] + (float10)(byte)(&DAT_00b7c258)[iVar20] * fVar23
                  );
    }
    if ((byte)(&DAT_00b7c1a0)[iVar20] != 0xffffffff) {
      pfStack_10[3] =
           (float)(fVar22 * (float10)pfStack_10[3] + (float10)(byte)(&DAT_00b7c1a0)[iVar20] * fVar23
                  );
      pfStack_10[4] =
           (float)(fVar22 * (float10)pfStack_10[4] + (float10)(byte)(&DAT_00b7c0e8)[iVar20] * fVar23
                  );
      pfStack_10[5] =
           (float)(fVar22 * (float10)pfStack_10[5] + (float10)(byte)(&DAT_00b7c030)[iVar20] * fVar23
                  );
    }
    if (*(short *)(&DAT_00b7b1d0 + iVar20 * 2) != -1) {
      fVar24 = (float10)(int)*(short *)(&DAT_00b7b1d0 + iVar20 * 2);
      if ((float10)pfStack_10[0x14] <= fVar24) {
        fVar24 = (float10)pfStack_10[0x14];
      }
      pfStack_10[0x14] = (float)(fVar24 * fVar23 + fVar22 * (float10)pfStack_10[0x14]);
    }
    if (*(short *)(&DAT_00b7b060 + iVar20 * 2) != -1) {
      pfStack_10[0x15] =
           (float)(fVar22 * (float10)pfStack_10[0x15] +
                  (float10)(int)*(short *)(&DAT_00b7b060 + iVar20 * 2) * fVar23);
    }
    if ((byte)(&DAT_00b7a7c0)[iVar20] != 0xffffffff) {
      pfStack_10[0x1e] =
           (float)(fVar22 * (float10)pfStack_10[0x1e] +
                  (float10)(byte)(&DAT_00b7a7c0)[iVar20] * fVar23);
      pfStack_10[0x1f] =
           (float)(fVar22 * (float10)pfStack_10[0x1f] +
                  (float10)(byte)(&DAT_00b7a708)[iVar20] * fVar23);
      pfStack_10[0x20] =
           (float)(fVar22 * (float10)pfStack_10[0x20] +
                  (float10)(byte)(&DAT_00b7a650)[iVar20] * fVar23);
      pfStack_10[0x21] =
           (float)(fVar22 * (float10)pfStack_10[0x21] +
                  (float10)(byte)(&DAT_00b7a598)[iVar20] * fVar23);
    }
    if ((byte)(&DAT_00b7a4e0)[iVar20] != 0xffffffff) {
      pfStack_10[0x22] =
           (float)(fVar22 * (float10)pfStack_10[0x22] +
                  (float10)(byte)(&DAT_00b7a4e0)[iVar20] * fVar23);
      pfStack_10[0x23] =
           (float)(fVar22 * (float10)pfStack_10[0x23] +
                  (float10)(byte)(&DAT_00b7a428)[iVar20] * fVar23);
      pfStack_10[0x24] =
           (float)(fVar22 * (float10)pfStack_10[0x24] +
                  (float10)(byte)(&DAT_00b7a370)[iVar20] * fVar23);
      pfStack_10[0x25] =
           (float)(fVar22 * (float10)pfStack_10[0x25] +
                  (float10)(byte)(&DAT_00b7a2b8)[iVar20] * fVar23);
    }
  }
  fVar16 = 0.0;
  if (iVar18 != 0) {
    fVar16 = (float)(uint)*(byte *)(iVar18 + 0x1a);
    pfStack_10[0x2a] =
         (1.0 - fStack_448) * pfStack_10[0x2a] + (float)(int)fVar16 * 0.03125 * fStack_448;
  }
  if (iStack_45c != 0) {
    fVar16 = (float)(int)*(short *)(iStack_45c + 0x18);
    fVar17 = (float)(int)fVar16;
    if (pfStack_10[0x14] <= fVar17) {
      fVar17 = pfStack_10[0x14];
    }
    pfStack_10[0x14] = fVar17 * unaff_EBX + (1.0 - unaff_EBX) * pfStack_10[0x14];
  }
  if (fStack_458 != 0.0) {
    fVar16 = (float)(int)*(short *)((int)fStack_458 + 0x18);
    fVar17 = (float)(int)fVar16;
    if (pfStack_10[0x14] <= fVar17) {
      fVar17 = pfStack_10[0x14];
    }
    pfStack_10[0x14] = fVar17 * fStack_460 + (1.0 - fStack_460) * pfStack_10[0x14];
  }
  iVar20 = DAT_00b79e44;
  iVar18 = DAT_00b79e40;
  if (DAT_00b7c484 == 0) {
    DAT_00b79e3c = DAT_00b79e3c - DAT_00b7cb5c * 0.008333334;
    if (0.0 <= DAT_00b79e3c) goto LAB_00560f79;
    DAT_00b79e3c = 0.0;
  }
  else {
    DAT_00b79e3c = DAT_00b7cb5c * 0.008333334 + DAT_00b79e3c;
    if (DAT_00b79e3c <= 1.0) {
LAB_00560f79:
      if (DAT_00b79e3c <= 0.0) goto LAB_00561003;
    }
    else {
      DAT_00b79e3c = 1.0;
    }
    fVar16 = 1.0 - DAT_00b79e3c;
    FUN_0055f4b0(DAT_00b79e44,DAT_00b79e40);
    iVar18 = iVar20 * 0x17 + iVar18;
    uVar15 = (uint3)((uint)iVar18 >> 8);
    if ((((&DAT_00b7bf78)[iVar18] == '\0') && ((&DAT_00b7bec0)[iVar18] == '\0')) &&
       ((&DAT_00b7be08)[iVar18] == '\0')) {
      iVar18 = CONCAT31(uVar15,1);
    }
    else {
      iVar18 = (uint)uVar15 << 8;
    }
    FUN_0055f870(pfStack_10,auStack_2d0,fVar16,DAT_00b79e3c,iVar18);
  }
LAB_00561003:
  if (0.0 < DAT_00c8132c) {
    FUN_0055f4b0(fStack_44c,0x14);
    FUN_0055f4b0(fVar16,0x14);
    FUN_0055f870(auStack_37c,auStack_2d0,unaff_ESI,uStack_454,0);
    FUN_0055f870(pfStack_10,auStack_428,1.0 - DAT_00c8132c,DAT_00c8132c,0);
  }
  if (0.0 < DAT_00c81334) {
    fVar16 = 1.0 - DAT_00c81334;
    uVar19 = DAT_008cdee0 & 0x80000007;
    if ((int)uVar19 < 0) {
      uVar19 = (uVar19 - 1 | 0xfffffff8) + 1;
    }
    iVar18 = ((int)(DAT_008cdee0 + ((int)DAT_008cdee0 >> 0x1f & 7U)) >> 3) + 0x15;
    FUN_0055f4b0(uVar19,iVar18);
    iVar20 = uVar19 * 0x17 + iVar18;
    if ((((&DAT_00b7bf78)[iVar18 + uVar19 * 0x17] == '\0') && ((&DAT_00b7bec0)[iVar20] == '\0')) &&
       ((&DAT_00b7be08)[iVar20] == '\0')) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    FUN_0055f870(pfStack_10,auStack_2d0,fVar16,DAT_00c81334,uVar14);
  }
  iVar18 = FUN_00821b40();
  *pfStack_10 = (float)iVar18 * 0.003921569;
  iVar18 = FUN_00821b40();
  pfStack_10[1] = (float)iVar18 * 0.003921569;
  iVar18 = FUN_00821b40();
  pfStack_10[2] = (float)iVar18 * 0.003921569;
  iVar18 = FUN_00821b40();
  pfStack_10[3] = (float)iVar18 * 0.003921569;
  iVar18 = FUN_00821b40();
  pfStack_10[4] = (float)iVar18 * 0.003921569;
  iVar18 = FUN_00821b40();
  pfStack_10[5] = (float)iVar18 * 0.003921569;
  iVar18 = DAT_00b79fd0 * 0xc;
  FUN_007076c0(*(undefined4 *)(&DAT_00b7ca50 + iVar18),*(undefined4 *)(&DAT_00b7ca54 + iVar18),
               *(undefined4 *)(&DAT_00b7ca58 + iVar18),&DAT_00b79f90 + DAT_00b79fd0 * 4,
               &DAT_00b79f50 + DAT_00b79fd0 * 4,&DAT_00b79f10 + DAT_00b79fd0 * 4,
               &DAT_00b79ed0 + DAT_00b79fd0 * 4,&DAT_00b79e90 + DAT_00b79fd0 * 4,
               &DAT_00b79e50 + DAT_00b79fd0 * 4);
  if ((DAT_00b6f9b4 < -0.9) ||
     ((DAT_00c812ac == '\0' &&
      (((cVar6 = FUN_0072ddc0(), cVar6 != '\0' || (cVar6 = FUN_0072ddb0(), cVar6 != '\0')) ||
       (DAT_00b5f851 != '\0')))))) {
    DAT_00b79e48 = DAT_00b79e48 + 1;
    if (0x3f < (int)DAT_00b79e48) {
      DAT_00b79e48 = 0x40;
    }
  }
  else {
    DAT_00b79e48 = ((int)(DAT_00b79e48 - 1) < 1) - 1 & DAT_00b79e48 - 1;
  }
  if (DAT_00b6f03c == 0) {
    puVar13 = &DAT_00b6f02c;
  }
  else {
    puVar13 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  fVar16 = (float)puVar13[2];
  if (200.0 <= fVar16) {
    fVar17 = pfStack_10[0x14];
    if (fVar16 <= 500.0) {
      if (fVar17 <= 1000.0) goto LAB_005613a6;
      fVar16 = (fVar16 - 200.0) * 0.0033333334;
      fVar17 = fVar16 * 1000.0 + (1.0 - fVar16) * pfStack_10[0x14];
    }
    else if (1000.0 <= fVar17) {
      fVar17 = 1000.0;
    }
    pfStack_10[0x14] = fVar17;
  }
LAB_005613a6:
  FUN_00821b40();
  DAT_00b7cb10._0_1_ = FUN_00821b40();
  DAT_00b7cb10._1_1_ = FUN_00821b40();
  DAT_00b7cb10._2_1_ = FUN_00821b40();
  pfStack_10[6] = *pfStack_10;
  pfStack_10[7] = pfStack_10[1];
  pfStack_10[8] = pfStack_10[2];
  fVar16 = (float)_DAT_00ba6784;
  if (256.0 <= fVar16) {
    fVar16 = (fVar16 - 256.0) * 0.0078125 + 1.0;
    fVar17 = pfStack_10[1];
    if (pfStack_10[1] < *pfStack_10) {
      fVar17 = *pfStack_10;
    }
    if (fVar17 <= pfStack_10[2]) {
      fVar17 = pfStack_10[2];
    }
    fVar17 = fVar17 * fVar16 - fVar17;
    *pfStack_10 = fVar17 + *pfStack_10;
    pfStack_10[1] = fVar17 + pfStack_10[1];
    fVar17 = fVar17 + pfStack_10[2];
  }
  else {
    fVar16 = fVar16 * 0.00390625 * 0.8 + 0.2;
    *pfStack_10 = fVar16 * *pfStack_10;
    pfStack_10[1] = fVar16 * pfStack_10[1];
    fVar17 = fVar16 * pfStack_10[2];
  }
  pfStack_10[2] = fVar17;
  if (1.0 < fVar16) {
    fVar16 = (fVar16 - 1.0) * 0.06;
    fVar17 = pfStack_10[1];
    if (pfStack_10[1] < *pfStack_10) {
      fVar17 = *pfStack_10;
    }
    if (fVar17 <= pfStack_10[2]) {
      fVar17 = pfStack_10[2];
    }
    _DAT_00b79e34 = pfStack_10[1];
    _DAT_00b79e38 = *pfStack_10;
    _DAT_00b79e30 = pfStack_10[2];
    if (fVar17 == 0.0) {
      fVar17 = 0.001;
      pfStack_10[2] = 0.001;
      pfStack_10[1] = 0.001;
      *pfStack_10 = 0.001;
    }
    if (fVar17 < fVar16) {
      fVar16 = fVar16 / fVar17;
      *pfStack_10 = fVar16 * *pfStack_10;
      pfStack_10[1] = fVar16 * pfStack_10[1];
      pfStack_10[2] = fVar16 * pfStack_10[2];
    }
    _DAT_00b79e38 = *pfStack_10 - _DAT_00b79e38;
    _DAT_00b79e34 = pfStack_10[1] - _DAT_00b79e34;
    _DAT_00b79e30 = pfStack_10[2] - _DAT_00b79e30;
  }
  if (-3000.0 <= fStack_1c) {
    fVar16 = 0.0;
    if (3000.0 < fStack_1c) {
      fVar16 = fStack_1c - 3000.0;
    }
  }
  else {
    fVar16 = -3000.0 - fStack_1c;
  }
  if (-3000.0 <= fStack_18) {
    if (3000.0 < fStack_18) {
      fVar16 = (fStack_18 - 3000.0) + fVar16;
    }
  }
  else {
    fVar16 = fVar16 - (fStack_18 + 3000.0);
  }
  if (fVar16 < 1000.0) {
    if (0.0 <= fVar16) {
      pfStack_10[0x2a] = (fVar16 * 0.001 + 1.0) * pfStack_10[0x2a];
    }
  }
  else {
    pfStack_10[0x2a] = pfStack_10[0x2a] + pfStack_10[0x2a];
  }
  uStack_24 = 0x560215;
  cVar6 = FUN_007034f0();
  if (cVar6 != '\0') {
    if (DAT_00c402b8 != '\0') {
      DAT_00b7c4e8._0_2_ = 0;
      DAT_00b7c4e8._2_2_ = 0;
      DAT_00b7c4ec = 0;
      _DAT_00b7c4a0 = 0;
      _DAT_00b7c4a4 = 0x3ecccccd;
      _DAT_00b7c4a8 = 0;
      _DAT_00b7c4ac = 0;
      _DAT_00b7c4b0 = 0x3ecccccd;
      _DAT_00b7c4b4 = 0;
      DAT_00b7c4c4 = 0;
      DAT_00b7c4c6 = 0x80;
      DAT_00b7c4c8 = 0;
      DAT_00b7c4ca = 0;
      DAT_00b7c4cc = 0x80;
      DAT_00b7c4ce = 0;
    }
    if (DAT_00c402b9 != '\0') {
      DAT_00b7c4e8._0_2_ = 0;
      DAT_00b7c4e8._2_2_ = 0;
      DAT_00b7c4ec = 0;
      _DAT_00b7c4f8 = 0;
      DAT_00b7c53c = 0;
      DAT_00b7c540 = 0;
      _DAT_00b7c4a0 = 0;
      _DAT_00b7c4a4 = 0;
      _DAT_00b7c4a8 = 0x3f800000;
      _DAT_00b7c4ac = 0;
      _DAT_00b7c4b0 = 0;
      _DAT_00b7c4b4 = 0x3f800000;
      DAT_00b7c4c4 = 0;
      DAT_00b7c4c6 = 0;
      DAT_00b7c4c8 = 0x80;
      DAT_00b7c4ca = 0;
      DAT_00b7c4cc = 0;
      DAT_00b7c4ce = 0x80;
    }
  }
  return;
}

