/*
 * Decompiled function
 * Entry address: 0x42de80
 * Signature: undefined FUN_0042de80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * CALLEE: FUN_00421fe0 @ 0x421fe0 | (global)
 * CALLEE: thunk_FUN_015616e0 @ 0x421740 | (global)
 * CALLEE: FUN_00422090 @ 0x422090 | (global)
 * CALLEE: FUN_0042dab0 @ 0x42dab0 | (global)
 * CALLEE: FUN_0041b980 @ 0x41b980 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0044db00 @ 0x44db00 | (global)
 * CALLEE: FUN_0043c710 @ 0x43c710 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_0042de80(int param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  float fVar9;
  char cVar10;
  int iVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  ushort uVar15;
  float fVar16;
  int iVar17;
  float10 fVar18;
  char cStack_42;
  byte bStack_41;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  uint uStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_8;
  
  if (*(short *)(param_1 + 0x45e) != 0) {
    FUN_00821b11(*(short *)(param_1 + 0x45e));
  }
  uStack_3c = *(uint *)(param_1 + 0x390);
  if (*(int *)(&DAT_0096f854 + (uStack_3c & 0xffff) * 4) == 0) {
    return;
  }
  uStack_38 = *(float *)(param_1 + 0x394);
  if (*(int *)(&DAT_0096f854 + ((uint)uStack_38 & 0xffff) * 4) == 0) {
    return;
  }
  uVar15 = *(ushort *)(param_1 + 0x3a6);
  if (*(int *)(&DAT_0096f854 + (uint)(uVar15 >> 10) * 4) == 0) {
    return;
  }
  fVar16 = (float)(((uint)uStack_38 >> 0x10) * 0x1c);
  iVar17 = ((uint)uStack_38 & 0xffff) * 4;
  fStack_34 = (float)(*(byte *)(*(int *)(&DAT_0096f854 + iVar17) + 0x18 + (int)fVar16) & 0xf);
  iVar11 = (uVar15 & 0x3ff) * 0xe;
  if ((*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) + 4 + iVar11) ==
       SUB42(uStack_38,0)) &&
     (*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) + iVar11 + 6) ==
      (short)((uint)uStack_38 >> 0x10))) {
    bVar2 = *(byte *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) + 0xb +
                     (uVar15 & 0x3ff) * 0xe);
    bVar7 = *(byte *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) + 0xb +
                     (uVar15 & 0x3ff) * 0xe) & 0x38;
  }
  else {
    bVar2 = *(byte *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) + 0xb +
                     (uVar15 & 0x3ff) * 0xe) >> 3;
    bVar7 = *(byte *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) + 0xb +
                     (uVar15 & 0x3ff) * 0xe) & 7;
  }
  bVar12 = 0;
  bVar8 = 0;
  if (*(char *)(param_1 + 0x3b8) == '\0') {
    bVar12 = 4;
    bVar8 = 4;
  }
  bVar13 = bVar12;
  if ((int)*(char *)(param_1 + 0x3b8) == (bVar2 & 7) - 1) {
    bVar13 = bVar12 | 2;
    bVar8 = bVar12 | 2;
  }
  if (((bVar2 & 7) < 3) || (bVar13 == 0)) {
    bVar8 = bVar13 | 1;
  }
  *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_1 + 0x390);
  *(undefined4 *)(param_1 + 0x390) = *(undefined4 *)(param_1 + 0x394);
  fStack_30 = fVar16;
  cVar10 = FUN_00421fe0(param_1);
  fVar9 = fStack_34;
  if (cVar10 != '\0') {
    bVar8 = 1;
  }
  thunk_FUN_015616e0(fStack_34);
  iStack_40 = 0;
  if (0 < (int)fVar9) {
    do {
      iVar11 = iStack_40;
      if (DAT_00969070 == '\0') {
        iVar11 = DAT_00969078 - iStack_40;
      }
      iVar11 = (DAT_00969074 + iVar11) % DAT_00969078;
      uVar14 = *(uint *)(*(int *)(&DAT_0096fa94 + iVar17) +
                        (*(short *)((int)fStack_30 + 0x10 + *(int *)(&DAT_0096f854 + iVar17)) +
                        iVar11) * 4);
      *(uint *)(param_1 + 0x394) = uVar14;
      if (*(int *)(&DAT_0096f854 + (uVar14 & 0xffff) * 4) != 0) {
        bStack_41 = FUN_00422090(uStack_3c,*(undefined4 *)(param_1 + 0x390),uVar14,&cStack_42);
        uVar5 = uStack_28;
        fVar16 = fStack_2c;
        uVar15 = *(ushort *)
                  (*(int *)(&DAT_0096fdf4 + iVar17) +
                  (*(short *)((int)fStack_30 + 0x10 + *(int *)(&DAT_0096f854 + iVar17)) + iVar11) *
                  2);
        iVar11 = (uint)(uVar15 >> 10) * 4;
        uStack_28 = uStack_28 & 0xffffff00;
        uVar6 = uStack_28;
        fStack_2c = (float)((uint)fStack_2c & 0xffffff00);
        if ((*(int *)(&DAT_0096f854 + iVar11) != 0) &&
           (((*(byte *)(param_1 + 0x36) & 0xf8) != 0x10 || (cStack_42 == '\0')))) {
          iVar11 = (uVar15 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar11);
          uStack_28._1_3_ = SUB43(uVar5,1);
          if ((*(short *)(iVar11 + 4) == SUB42(uStack_38,0)) &&
             (*(short *)(iVar11 + 6) == uStack_38._2_2_)) {
            if ((*(byte *)(iVar11 + 0xb) & 0x38) == 0) {
              uStack_28 = CONCAT31(uStack_28._1_3_,1);
              uVar6 = uStack_28;
            }
            uStack_28 = uVar6;
            bVar2 = *(byte *)(iVar11 + 0xb) & 7;
          }
          else {
            if ((*(byte *)(iVar11 + 0xb) & 7) == 0) {
              uStack_28 = CONCAT31(uStack_28._1_3_,1);
              uVar6 = uStack_28;
            }
            uStack_28 = uVar6;
            bVar2 = *(byte *)(iVar11 + 0xb) & 0x38;
          }
          if (bVar2 == 0) {
            fStack_2c = (float)CONCAT31(SUB43(fVar16,1),1);
          }
          cVar10 = FUN_0042dab0(param_1,uStack_3c,uStack_38,uVar14,uStack_28,fStack_2c);
          if (((cVar10 != '\0') && ((bStack_41 & bVar8) != 0)) &&
             ((bVar7 != 0 || (fStack_2c._0_1_ == '\0')))) goto LAB_0042e468;
        }
      }
      iStack_40 = iStack_40 + 1;
      fVar16 = fStack_30;
    } while (iStack_40 < (int)fStack_34);
  }
  iStack_40 = 0;
  if (0 < (int)fStack_34) {
    do {
      iVar11 = iStack_40;
      if (DAT_00969070 == '\0') {
        iVar11 = DAT_00969078 - iStack_40;
      }
      iVar11 = (iVar11 + DAT_00969074) % DAT_00969078;
      uStack_28 = *(uint *)(*(int *)(&DAT_0096fa94 + iVar17) +
                           (*(short *)(*(int *)(&DAT_0096f854 + iVar17) + 0x10 + (int)fVar16) +
                           iVar11) * 4);
      *(uint *)(param_1 + 0x394) = uStack_28;
      if (*(int *)(&DAT_0096f854 + (uStack_28 & 0xffff) * 4) != 0) {
        uVar15 = *(ushort *)
                  (*(int *)(&DAT_0096fdf4 + iVar17) +
                  (*(short *)(*(int *)(&DAT_0096f854 + iVar17) + 0x10 + (int)fVar16) + iVar11) * 2);
        iVar11 = (uint)(uVar15 >> 10) * 4;
        if (*(int *)(&DAT_0096f854 + iVar11) != 0) {
          iVar11 = (uVar15 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar11);
          if ((*(short *)(iVar11 + 4) == (short)uStack_38) &&
             (*(short *)(iVar11 + 6) == uStack_38._2_2_)) {
            bVar2 = *(byte *)(iVar11 + 0xb) & 0x38;
          }
          else {
            bVar2 = *(byte *)(iVar11 + 0xb) & 7;
          }
          if (((((short)uStack_3c != *(short *)(param_1 + 0x394)) ||
               (uStack_3c._2_2_ != *(ushort *)(param_1 + 0x396))) && (bVar2 != 0)) &&
             (((*(byte *)(*(int *)(&DAT_0096f854 + (uStack_28 & 0xffff) * 4) + 0x18 +
                         (uStack_28 >> 0x10) * 0x1c) & 0x20) == 0 ||
              (fVar16 = fStack_30,
              (*(byte *)(*(int *)(&DAT_0096f854 + (uStack_3c & 0xffff) * 4) + 0x18 +
                        (uint)uStack_3c._2_2_ * 0x1c) & 0x20) != 0)))) goto LAB_0042e468;
        }
      }
      iStack_40 = iStack_40 + 1;
    } while (iStack_40 < (int)fStack_34);
  }
  iStack_40 = 0;
  if (0 < (int)fStack_34) {
    do {
      iVar11 = iStack_40;
      if (DAT_00969070 == '\0') {
        iVar11 = DAT_00969078 - iStack_40;
      }
      iVar11 = (DAT_00969074 + iVar11) % DAT_00969078;
      uVar14 = *(uint *)(*(int *)(&DAT_0096fa94 + iVar17) +
                        (*(short *)(*(int *)(&DAT_0096f854 + iVar17) + 0x10 + (int)fVar16) + iVar11)
                        * 4);
      *(uint *)(param_1 + 0x394) = uVar14;
      if (*(int *)(&DAT_0096f854 + (uVar14 & 0xffff) * 4) != 0) {
        uVar15 = *(ushort *)
                  (*(int *)(&DAT_0096fdf4 + iVar17) +
                  (*(short *)(*(int *)(&DAT_0096f854 + iVar17) + 0x10 + (int)fVar16) + iVar11) * 2);
        iVar11 = (uint)(uVar15 >> 10) * 4;
        if (*(int *)(&DAT_0096f854 + iVar11) != 0) {
          iVar11 = (uVar15 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar11);
          if ((*(short *)(iVar11 + 4) == (short)uStack_38) &&
             (*(short *)(iVar11 + 6) == uStack_38._2_2_)) {
            bVar2 = *(byte *)(iVar11 + 0xb) & 0x38;
          }
          else {
            bVar2 = *(byte *)(iVar11 + 0xb) & 7;
          }
          if ((((short)uStack_3c != *(short *)(param_1 + 0x394)) ||
              (uStack_3c._2_2_ != *(ushort *)(param_1 + 0x396))) && (fVar16 = fStack_30, bVar2 != 0)
             ) goto LAB_0042e468;
        }
      }
      iStack_40 = iStack_40 + 1;
    } while (iStack_40 < (int)fStack_34);
  }
  uVar15 = *(ushort *)(param_1 + 0x3a6);
  *(uint *)(param_1 + 0x394) = uStack_3c;
LAB_0042e468:
  if ((((short)uStack_3c == *(short *)(param_1 + 0x394)) &&
      (uStack_3c._2_2_ == *(short *)(param_1 + 0x396))) &&
     ((*(byte *)(param_1 + 0x36) & 0xf8) != 0x18)) {
    *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x18;
    *(undefined1 *)(param_1 + 0x3bb) = 0;
    *(int *)(param_1 + 0x3ac) = DAT_00b7cb84 + 2000;
    *(int *)(param_1 + 0x3b0) = DAT_00b7cb84;
    *(undefined1 *)(param_1 + 0xb8) = 0;
  }
  bVar2 = *(byte *)(*(int *)(&DAT_0096f854 + (*(uint *)(param_1 + 0x394) & 0xffff) * 4) + 0x1a +
                   (*(uint *)(param_1 + 0x394) >> 0x10) * 0x1c) >> 4;
  if (bVar2 == 1) {
    *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x18;
    *(undefined1 *)(param_1 + 0x3bb) = 0;
    *(int *)(param_1 + 0x3ac) = DAT_00b7cb84 + 2000;
    iVar11 = DAT_00b7cb84;
    *(undefined1 *)(param_1 + 0x3ba) = 0x2e;
LAB_0042e58f:
    *(int *)(param_1 + 0x3b0) = iVar11;
    *(undefined1 *)(param_1 + 0xb8) = 0;
    *(undefined1 *)(param_1 + 0x3b9) = 0;
  }
  else {
    if (bVar2 == 2) {
      *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x18;
      *(undefined1 *)(param_1 + 0x3bb) = 0;
      *(int *)(param_1 + 0x3ac) = DAT_00b7cb84 + 2000;
      iVar11 = DAT_00b7cb84;
      *(undefined1 *)(param_1 + 0x3ba) = 0x2d;
      goto LAB_0042e58f;
    }
    if (bVar2 == 10) {
      *(undefined1 *)(param_1 + 0x3bb) = 1;
      *(int *)(param_1 + 0x3bc) = DAT_00b7cb84 + 10000;
      if ((*(byte *)(param_1 + 0x36) & 0xf8) == 0x10) {
        FUN_0041b980(0);
      }
    }
  }
  if (((*(byte *)(*(int *)(&DAT_0096f854 + (*(uint *)(param_1 + 0x390) & 0xffff) * 4) + 0x1a +
                 (*(uint *)(param_1 + 0x390) >> 0x10) * 0x1c) & 0xf0) == 0x90) &&
     (*(char *)(param_1 + 0x4a4) != '\x02')) {
    *(undefined1 *)(param_1 + 0x3bb) = 1;
    *(int *)(param_1 + 0x3bc) = DAT_00b7cb84 + 0x1194;
    if ((*(byte *)(param_1 + 0x36) & 0xf8) == 0x10) {
      FUN_0041b980(0);
    }
  }
  uVar3 = *(undefined1 *)(param_1 + 0x3b5);
  *(undefined2 *)(param_1 + 0x3a8) = *(undefined2 *)(param_1 + 0x3a4);
  *(undefined2 *)(param_1 + 0x3a4) = *(undefined2 *)(param_1 + 0x3a6);
  *(undefined1 *)(param_1 + 0x3b5) = *(undefined1 *)(param_1 + 0x3b6);
  *(int *)(param_1 + 0x39c) = *(int *)(param_1 + 0x39c) + *(int *)(param_1 + 0x3a0);
  *(undefined1 *)(param_1 + 0x3b4) = uVar3;
  *(undefined1 *)(param_1 + 0x3b7) = *(undefined1 *)(param_1 + 0x3b8);
  *(ushort *)(param_1 + 0x3a6) = uVar15;
  if ((SUB42(uStack_38,0) < *(ushort *)(param_1 + 0x394)) ||
     ((SUB42(uStack_38,0) == *(ushort *)(param_1 + 0x394) &&
      (uStack_38._2_2_ < *(ushort *)(param_1 + 0x396))))) {
    iVar11 = (uint)(uVar15 >> 10) * 4;
    *(undefined1 *)(param_1 + 0x3b6) = 0xff;
    if (*(int *)(&DAT_0096f854 + iVar11) != 0) {
      uVar14 = (*(byte *)((uVar15 & 0x3ff) * 0xe + 0xb + *(int *)(FUN_0096f974 + iVar11)) & 0x38) >>
               3;
      goto LAB_0042e6f8;
    }
  }
  else {
    iVar11 = (uint)(uVar15 >> 10) * 4;
    *(undefined1 *)(param_1 + 0x3b6) = 1;
    if (*(int *)(&DAT_0096f854 + iVar11) != 0) {
      uVar14 = *(byte *)((uVar15 & 0x3ff) * 0xe + 0xb + *(int *)(FUN_0096f974 + iVar11)) & 7;
      goto LAB_0042e6f8;
    }
  }
  uVar14 = 1;
LAB_0042e6f8:
  uVar4 = *(ushort *)(param_1 + 0x3a4);
  fStack_34 = (float)(int)*(char *)((uVar4 & 0x3ff) * 0xe + 8 +
                                   *(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4)) * 0.01 *
              (float)(int)*(char *)(param_1 + 0x3b5);
  iVar11 = (uVar15 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar11);
  uStack_38 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 9 +
                                   (uVar4 & 0x3ff) * 0xe) * 0.01 *
              (float)(int)*(char *)(param_1 + 0x3b5);
  fStack_2c = (float)(int)*(char *)(iVar11 + 8) * 0.01 * (float)(int)*(char *)(param_1 + 0x3b6);
  fStack_30 = (float)(int)*(char *)(iVar11 + 9) * 0.01 * (float)(int)*(char *)(param_1 + 0x3b6);
  uVar5 = *(uint *)(param_1 + 0x394);
  uVar6 = *(uint *)(param_1 + 0x390);
  fStack_8 = (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) + 10 +
                                   (uVar6 >> 0x10) * 0x1c) * 0.125;
  fStack_14 = (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uVar5 & 0xffff) * 4) + 10 +
                                    (uVar5 >> 0x10) * 0x1c) * 0.125;
  fStack_20 = (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) + 10 +
                                    (uVar6 >> 0x10) * 0x1c) * 0.125;
  if (256.0 < ((float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uVar5 & 0xffff) * 4) + 10 +
                                     (uVar5 >> 0x10) * 0x1c) * 0.125 - fStack_8) *
              (fStack_14 - fStack_20) +
              ((float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uVar5 & 0xffff) * 4) + 8 +
                                     (uVar5 >> 0x10) * 0x1c) * 0.125 -
              (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) + 8 +
                                    (uVar6 >> 0x10) * 0x1c) * 0.125) *
              ((float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uVar5 & 0xffff) * 4) + 8 +
                                     (uVar5 >> 0x10) * 0x1c) * 0.125 -
              (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) + 8 +
                                    (uVar6 >> 0x10) * 0x1c) * 0.125)) {
    pcVar1 = (char *)(param_1 + 0x3e0);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      iVar11 = _rand();
      *(byte *)(param_1 + 0x3e0) = ((byte)iVar11 & 3) + 4;
      iVar11 = _rand();
      if (iVar11 < 0x3fff) {
        cVar10 = *(char *)(param_1 + 0x3b8) + '\x01';
      }
      else {
        cVar10 = *(char *)(param_1 + 0x3b8) + -1;
      }
      *(char *)(param_1 + 0x3b8) = cVar10;
    }
  }
  iVar11 = (int)*(char *)(param_1 + 0x3b8);
  if ((int)(uVar14 - 1) <= (int)*(char *)(param_1 + 0x3b8)) {
    iVar11 = uVar14 - 1;
  }
  cVar10 = (char)iVar11;
  *(char *)(param_1 + 0x3b8) = cVar10;
  if (cVar10 < '\x01') {
    cVar10 = '\0';
  }
  *(char *)(param_1 + 0x3b8) = cVar10;
  if ((*(byte *)(param_1 + 0x3db) & 8) == 0) {
    if ((*(byte *)(param_1 + 0x3db) & 0x10) != 0) {
      *(byte *)(param_1 + 0x3b8) = ((int)(uVar14 - 1) < 0) - 1U & (byte)(uVar14 - 1);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x3b8) = 0;
  }
  if ((*(byte *)(param_1 + 0x36) & 0xf8) == 0x10) {
    fVar18 = (float10)FUN_0044db00();
    fVar16 = (float)((fVar18 + (float10)(int)*(char *)(param_1 + 0x3b7)) * (float10)5.4);
    fVar18 = (float10)FUN_0044db00();
    uVar15 = *(ushort *)(param_1 + 0x3a6);
    uVar4 = *(ushort *)(param_1 + 0x3a4);
    uStack_1c = 0;
    fVar18 = (fVar18 + (float10)(int)*(char *)(param_1 + 0x3b8)) * (float10)5.4;
    fStack_24 = (float)(fVar18 * (float10)fStack_30 +
                       (float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) +
                                               (uVar15 & 0x3ff) * 0xe) * (float10)0.125);
    fStack_20 = (float)((float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) +
                                                 2 + (uVar15 & 0x3ff) * 0xe) * (float10)0.125 -
                       fVar18 * (float10)fStack_2c);
    fStack_14 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 2 +
                                      (uVar4 & 0x3ff) * 0xe) * 0.125 - fVar16 * fStack_34;
    uStack_28 = (uint)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) +
                                (uVar4 & 0x3ff) * 0xe);
    uStack_10 = 0;
    fStack_18 = fVar16 * uStack_38 + (float)(int)uStack_28 * 0.125;
    FUN_0043c710(&fStack_18,&fStack_24,
                 (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 8 +
                                      (uVar4 & 0x3ff) * 0xe) * 0.01 *
                 (float)(int)*(char *)(param_1 + 0x3b5),
                 (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 9 +
                                      (uVar4 & 0x3ff) * 0xe) * 0.01 *
                 (float)(int)*(char *)(param_1 + 0x3b5),
                 (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) + 8 +
                                      (uVar15 & 0x3ff) * 0xe) * 0.01 *
                 (float)(int)*(char *)(param_1 + 0x3b6),
                 (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar15 >> 10) * 4) + 9 +
                                      (uVar15 & 0x3ff) * 0xe) * 0.01 *
                 (float)(int)*(char *)(param_1 + 0x3b6));
    iVar11 = FUN_00821b40();
    *(int *)(param_1 + 0x3a0) = iVar11;
    if (iVar11 < 0xb) {
      iVar11 = 10;
    }
    *(int *)(param_1 + 0x3a0) = iVar11;
  }
  return;
}

