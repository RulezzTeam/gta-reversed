/*
 * Decompiled function
 * Entry address: 0x426ef0
 * Signature: undefined FUN_00426ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * CALLEE: FUN_004515d0 @ 0x4515d0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: thunk_FUN_01567ad0 @ 0x422590 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0044db00 @ 0x44db00 | (global)
 * TYPE: short[2] | short[2
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x0042748c) */

undefined4 FUN_00426ef0(int param_1,float param_2,float param_3,float param_4)

{
  char *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  byte bVar9;
  ushort uVar10;
  short sVar11;
  undefined4 *puVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  short sVar16;
  ushort uVar17;
  int iVar18;
  float10 fVar19;
  short asStack_40 [2];
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar6 = param_1;
  uStack_3c._0_2_ = 0xffff;
  puVar12 = &uStack_20;
  iVar15 = 2;
  do {
    *(undefined2 *)puVar12 = 0xffff;
    puVar12 = puVar12 + 1;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  uStack_38 = 0x497423fe;
  if (*(short *)(param_1 + 0x45e) != 0) {
    FUN_00821b11(*(short *)(param_1 + 0x45e));
  }
  uStack_34 = *(undefined4 *)(param_1 + 0x390);
  uVar3 = *(uint *)(param_1 + 0x394);
  if ((DAT_00c81314 == 0) || (DAT_00c81314 == 4)) {
    uStack_38 = 0x42480000;
  }
  fStack_14 = param_3;
  iVar15 = (uVar3 >> 0x10) * 0x1c;
  fStack_18 = param_2;
  iVar18 = (uVar3 & 0xffff) * 4;
  iVar13 = *(int *)(&DAT_0096f854 + iVar18) + iVar15;
  uStack_10 = param_4;
  fStack_c = (float)(int)*(short *)(*(int *)(&DAT_0096f854 + iVar18) + 8 + iVar15) * 0.125;
  fStack_8 = (float)(int)*(short *)(iVar13 + 10) * 0.125;
  fStack_4 = (float)(int)*(short *)(iVar13 + 0xc) * 0.125;
  iStack_30 = iVar15;
  FUN_004515d0(0,fStack_c,fStack_8,fStack_4,uVar3,param_2,param_3,param_4,&uStack_20,asStack_40,2,
               &fStack_2c,uStack_38,0,0x497423fe,0,DAT_008a5f44,
               CONCAT31((int3)((uint)iVar13 >> 8),*(short *)(param_1 + 0x22) == 0x21b),0);
  if ((DAT_00c81314 == 0) || (DAT_00c81314 == 4)) {
    if (asStack_40[0] == 0) {
      return 1;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar14 = (float *)(param_1 + 4);
    }
    else {
      pfVar14 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    if (SQRT((param_2 - *pfVar14) * (param_2 - *pfVar14) +
             (param_3 - pfVar14[1]) * (param_3 - pfVar14[1])) * 3.0 < fStack_2c) {
      return 1;
    }
  }
  uVar17 = (ushort)uVar3;
  param_1._2_2_ = (ushort)(uVar3 >> 0x10);
  if ((asStack_40[0] == 1) || (asStack_40[0] == 2)) {
    if (((ushort)uStack_20 != uVar17) || (uStack_20._2_2_ != param_1._2_2_)) {
      uStack_3c = uStack_20;
      sVar16 = 0;
      while ((iVar13 = (int)sVar16 +
                       (int)*(short *)(*(int *)(&DAT_0096f854 + iVar18) + 0x10 + iVar15),
             *(ushort *)(*(int *)(&DAT_0096fa94 + iVar18) + iVar13 * 4) != (ushort)uStack_20 ||
             (*(ushort *)(*(int *)(&DAT_0096fa94 + iVar18) + iVar13 * 4 + 2) != uStack_20._2_2_))) {
        sVar16 = sVar16 + 1;
      }
      goto code_r0x00427356;
    }
    if (asStack_40[0] == 2) {
      if (((ushort)uStack_1c != uVar17) || (uStack_1c._2_2_ != param_1._2_2_)) {
        uStack_3c = uStack_1c;
        sVar16 = 0;
        while ((iVar13 = (int)sVar16 +
                         (int)*(short *)(*(int *)(&DAT_0096f854 + iVar18) + 0x10 + iVar15),
               *(ushort *)(*(int *)(&DAT_0096fa94 + iVar18) + iVar13 * 4) != (ushort)uStack_1c ||
               (*(ushort *)(*(int *)(&DAT_0096fa94 + iVar18) + iVar13 * 4 + 2) != uStack_1c._2_2_)))
        {
          sVar16 = sVar16 + 1;
        }
        goto code_r0x00427356;
      }
    }
  }
  iVar4 = *(int *)(iVar6 + 0x14);
  iVar13 = iVar4 + 0x30;
  if (iVar4 == 0) {
    iVar13 = iVar6 + 4;
    pfVar14 = (float *)(iVar6 + 4);
  }
  else {
    pfVar14 = (float *)(iVar4 + 0x30);
  }
  fVar19 = (float10)FUN_0053cc70(param_2 - *pfVar14,param_3 - *(float *)(iVar13 + 4));
  fStack_24 = (float)fVar19;
  uVar10 = (ushort)(*(byte *)(*(int *)(&DAT_0096f854 + iVar18) + 0x18 + iVar15) & 0xf);
  uStack_38 = CONCAT22((short)((uint)*(int *)(&DAT_0096f854 + iVar18) >> 0x10),uVar10);
  sVar16 = 0;
  uStack_3c = CONCAT22(uStack_3c._2_2_,0xffff);
  param_4 = 10.0;
  sVar11 = 0;
  if (uVar10 != 0) {
    param_2 = 0.0;
    sVar16 = 0;
    do {
      iVar15 = iStack_30 + *(int *)(&DAT_0096f854 + iVar18);
      uVar3 = *(uint *)(*(int *)(&DAT_0096fa94 + iVar18) +
                       ((int)*(short *)(iStack_30 + 0x10 + *(int *)(&DAT_0096f854 + iVar18)) +
                       (int)param_2) * 4);
      uStack_28._2_2_ = (ushort)(uVar3 >> 0x10);
      uVar7 = uVar3;
      if (((((short)uVar3 != (short)uStack_34) || (uStack_28._2_2_ != uStack_34._2_2_)) ||
          ((short)uStack_38 < 2)) && (*(int *)(&DAT_0096f854 + (uVar3 & 0xffff) * 4) != 0)) {
        iVar13 = *(int *)(&DAT_0096f854 + (uVar3 & 0xffff) * 4) + (uint)uStack_28._2_2_ * 0x1c;
        uStack_28 = (uint)*(short *)(iVar15 + 8);
        fStack_c = (float)(int)*(short *)(iVar13 + 8) * 0.125;
        fStack_18 = (float)(int)uStack_28 * 0.125;
        fVar19 = (float10)FUN_0053cc70(fStack_c - fStack_18,
                                       (float)(int)*(short *)(iVar13 + 10) * 0.125 -
                                       (float)(int)*(short *)(iVar15 + 10) * 0.125);
        fVar19 = fVar19 - (float10)fStack_24;
        if ((float10)3.1415927 < fVar19) {
          do {
            fVar19 = fVar19 - (float10)6.2831855;
          } while ((float10)3.1415927 < fVar19);
        }
        if (fVar19 < (float10)-3.1415927) {
          do {
            fVar19 = fVar19 + (float10)6.2831855;
          } while (fVar19 < (float10)-3.1415927);
        }
        if (fVar19 < (float10)0.0) {
          fVar19 = -fVar19;
        }
        uVar7 = uStack_28;
        if (fVar19 < (float10)param_4 != (fVar19 == (float10)param_4)) {
          param_4 = (float)fVar19;
          uStack_3c = uVar3;
          sVar16 = sVar11;
        }
      }
      uStack_28 = uVar7;
      sVar11 = sVar11 + 1;
      param_2 = (float)((int)param_2 + 1);
      iVar15 = iStack_30;
    } while (sVar11 < (short)uStack_38);
  }
code_r0x00427356:
  uVar5 = *(undefined4 *)(iVar6 + 0x390);
  *(undefined4 *)(iVar6 + 0x390) = *(undefined4 *)(iVar6 + 0x394);
  *(undefined4 *)(iVar6 + 0x398) = uVar5;
  uVar2 = *(undefined1 *)(iVar6 + 0x3b5);
  *(uint *)(iVar6 + 0x394) = uStack_3c;
  *(int *)(iVar6 + 0x39c) = *(int *)(iVar6 + 0x39c) + *(int *)(iVar6 + 0x3a0);
  *(undefined2 *)(iVar6 + 0x3a8) = *(undefined2 *)(iVar6 + 0x3a4);
  *(undefined2 *)(iVar6 + 0x3a4) = *(undefined2 *)(iVar6 + 0x3a6);
  *(undefined1 *)(iVar6 + 0x3b5) = *(undefined1 *)(iVar6 + 0x3b6);
  *(undefined1 *)(iVar6 + 0x3b7) = *(undefined1 *)(iVar6 + 0x3b8);
  *(undefined1 *)(iVar6 + 0x3b4) = uVar2;
  *(undefined2 *)(iVar6 + 0x3a6) =
       *(undefined2 *)
        (*(int *)(&DAT_0096fdf4 + iVar18) +
        ((int)*(short *)(*(int *)(&DAT_0096f854 + iVar18) + 0x10 + iVar15) + (int)sVar16) * 2);
  cVar8 = thunk_FUN_01567ad0(iVar6);
  if (cVar8 != '\0') {
    return 1;
  }
  if ((uVar17 < *(ushort *)(iVar6 + 0x394)) ||
     ((uVar17 == *(ushort *)(iVar6 + 0x394) && (param_1._2_2_ < *(ushort *)(iVar6 + 0x396))))) {
    uVar17 = *(ushort *)(iVar6 + 0x3a6);
    *(undefined1 *)(iVar6 + 0x3b6) = 0xff;
    bVar9 = *(byte *)(*(int *)(FUN_0096f974 + (uint)(uVar17 >> 10) * 4) + 0xb +
                     (uVar17 & 0x3ff) * 0xe);
  }
  else {
    uVar17 = *(ushort *)(iVar6 + 0x3a6);
    *(undefined1 *)(iVar6 + 0x3b6) = 1;
    bVar9 = *(byte *)(*(int *)(FUN_0096f974 + (uint)(uVar17 >> 10) * 4) + 0xb +
                     (uVar17 & 0x3ff) * 0xe) >> 3;
  }
  uVar10 = *(ushort *)(iVar6 + 0x3a4);
  fStack_24 = (float)(uint)uVar10;
  if (((((256.0 < ((float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar17 >> 10) * 4) + 2 +
                                         (uVar17 & 0x3ff) * 0xe) * 0.125 -
                  (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar10 >> 10) * 4) + 2 +
                                        ((uint)fStack_24 & 0x3ff) * 0xe) * 0.125) *
                  ((float)(int)*(short *)(*(int *)(FUN_0096f974 +
                                                  (uint)(*(ushort *)(iVar6 + 0x3a6) >> 10) * 4) + 2
                                         + (*(ushort *)(iVar6 + 0x3a6) & 0x3ff) * 0xe) * 0.125 -
                  (float)(int)*(short *)(*(int *)(FUN_0096f974 +
                                                 (uint)(*(ushort *)(iVar6 + 0x3a4) >> 10) * 4) + 2 +
                                        (*(ushort *)(iVar6 + 0x3a4) & 0x3ff) * 0xe) * 0.125) +
                  ((float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar17 >> 10) * 4) +
                                         (uVar17 & 0x3ff) * 0xe) * 0.125 -
                  (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar10 >> 10) * 4) +
                                        (uVar10 & 0x3ff) * 0xe) * 0.125) *
                  ((float)(int)*(short *)((uVar17 & 0x3ff) * 0xe +
                                         *(int *)(FUN_0096f974 + (uint)(uVar17 >> 10) * 4)) * 0.125
                  - (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar10 >> 10) * 4) +
                                          (uVar10 & 0x3ff) * 0xe) * 0.125)) &&
        (cVar8 = *(char *)(iVar6 + 0x3ba), cVar8 != '\x02')) &&
       ((cVar8 != '\x04' && (((cVar8 != '\x0f' && (cVar8 != '4')) && (cVar8 != '\x11')))))) &&
      ((cVar8 != '6' && (cVar8 != '+')))) && (cVar8 != '=')) {
    pcVar1 = (char *)(iVar6 + 0x3e0);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      iVar15 = _rand();
      *(byte *)(iVar6 + 0x3e0) = ((byte)iVar15 & 3) + 4;
      iVar15 = _rand();
      if (iVar15 < 0x3fff) {
        cVar8 = *(char *)(iVar6 + 0x3b8) + '\x01';
      }
      else {
        cVar8 = *(char *)(iVar6 + 0x3b8) + -1;
      }
      *(char *)(iVar6 + 0x3b8) = cVar8;
    }
  }
  iVar13 = (short)(ushort)(bVar9 & 7) + -1;
  iVar15 = (int)*(char *)(iVar6 + 0x3b8);
  if (iVar13 <= *(char *)(iVar6 + 0x3b8)) {
    iVar15 = iVar13;
  }
  cVar8 = (char)iVar15;
  *(char *)(iVar6 + 0x3b8) = cVar8;
  if (cVar8 < '\x01') {
    cVar8 = '\0';
  }
  *(char *)(iVar6 + 0x3b8) = cVar8;
  if ((*(byte *)(iVar6 + 0x3db) & 8) == 0) {
    if (((*(byte *)(iVar6 + 0x3db) & 0x10) != 0) || (*(int *)(iVar6 + 0x594) == 10)) {
      iVar15 = (short)(ushort)(bVar9 & 7) + -1;
      *(byte *)(iVar6 + 0x3b8) = (iVar15 < 0) - 1U & (byte)iVar15;
    }
  }
  else {
    *(undefined1 *)(iVar6 + 0x3b8) = 0;
  }
  FUN_0044db00();
  FUN_0044db00();
  return 0;
}

