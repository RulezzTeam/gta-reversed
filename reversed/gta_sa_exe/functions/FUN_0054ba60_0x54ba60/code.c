/*
 * Decompiled function
 * Entry address: 0x54ba60
 * Signature: undefined FUN_0054ba60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534290 @ 0x534290 | (global)
 * CALLEE: FUN_005344b0 @ 0x5344b0 | (global)
 * CALLEE: FUN_00532d40 @ 0x532d40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00548680 @ 0x548680 | (global)
 * CALLEE: FUN_005428c0 @ 0x5428c0 | (global)
 * CALLEE: thunk_FUN_0040974f @ 0x54a2c0 | (global)
 * CALLEE: FUN_0055eb50 @ 0x55eb50 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: thunk_FUN_015619f0 @ 0x4633e0 | (global)
 * CALLEE: FUN_005454c0 @ 0x5454c0 | (global)
 * CALLEE: FUN_00545980 @ 0x545980 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f0360 @ 0x5f0360 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: thunk_FUN_01569420 @ 0x423fc0 | (global)
 * CALLEE: FUN_00401f74 @ 0x401f74 | (global)
 * CALLEE: FUN_00544d50 @ 0x544d50 | (global)
 * CALLEE: FUN_00543890 @ 0x543890 | (global)
 * CALLEE: FUN_0055e5c0 @ 0x55e5c0 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0054ba60(uint param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *in_ECX;
  uint uVar11;
  float fVar12;
  int iVar13;
  byte *pbVar14;
  undefined *puVar15;
  float10 fVar16;
  char cStack_1de;
  char cStack_1dd;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  byte bStack_1cd;
  float fStack_1cc;
  char cStack_1c7;
  char cStack_1c6;
  undefined1 uStack_1c5;
  float fStack_1c4;
  uint uStack_1c0;
  float fStack_1bc;
  uint uStack_1b8;
  undefined4 *puStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  float fStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  undefined4 *puStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [64];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ca33;
  pvStack_c = ExceptionList;
  if ((_DAT_00b73c90 & 1) == 0) {
    _DAT_00b73c90 = _DAT_00b73c90 | 1;
  }
  cStack_1de = '\0';
  cStack_1c7 = '\0';
  cStack_1c6 = '\0';
  cStack_1dd = '\0';
  uStack_12c = *(undefined4 *)
                (*(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x14) + 0x24);
  iVar13 = 4;
  fStack_1dc = -1.0;
  fStack_1d4 = -1.0;
  uStack_1c5 = 0;
  ExceptionList = &pvStack_c;
  FUN_00534290(auStack_e4);
  uVar5 = ((int)param_1 < 1) - 1 & param_1;
  if (0x76 < (int)uVar5) {
    uVar5 = 0x77;
  }
  uVar11 = ((int)param_2 < 1) - 1 & param_2;
  if (0x76 < (int)uVar11) {
    uVar11 = 0x77;
  }
  puStack_164 = &DAT_00b7d0b8 + (uVar11 * 0x78 + uVar5) * 2;
  puVar6 = &DAT_00b992b8 + ((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 3;
  puStack_110 = puVar6;
  do {
    switch(iVar13 + -1) {
    case 0:
      puStack_1b4 = puVar6 + 1;
      break;
    case 1:
      puStack_1b4 = puVar6 + 2;
      break;
    case 2:
      puStack_1b4 = puVar6;
      break;
    case 3:
      puStack_1b4 = puStack_164;
    }
    piStack_10c = (int *)*puStack_1b4;
    iVar13 = iVar13 + -1;
joined_r0x0054bb8b:
    if (piStack_10c != (int *)0x0) {
      piVar10 = (int *)*piStack_10c;
      piStack_10c = (int *)piStack_10c[1];
      puVar6 = puStack_110;
      if ((((*(byte *)(piVar10 + 7) & 1) != 0) && (piVar10 != in_ECX)) &&
         ((short)piVar10[0xb] != DAT_00b7cd78)) {
        iStack_148 = iVar13;
        cVar1 = FUN_005344b0(auStack_e4,uStack_12c);
        if (cVar1 == '\0') {
          if (((int *)in_ECX[0x4a] == piVar10) && ((int *)in_ECX[0x3f] != piVar10)) {
            in_ECX[0x4a] = 0;
          }
          bVar3 = *(byte *)((int)piVar10 + 0x36) & 7;
          iVar13 = iStack_148;
          puVar6 = puStack_110;
          if ((((1 < bVar3) && (bVar3 < 5)) && ((int *)piVar10[0x4a] == in_ECX)) &&
             ((int *)piVar10[0x3f] != in_ECX)) {
            piVar10[0x4a] = 0;
          }
          goto joined_r0x0054bb8b;
        }
        uVar5 = in_ECX[0x10];
        cStack_1de = '\0';
        cStack_1c7 = '\0';
        cStack_1c6 = '\0';
        cStack_1dd = '\0';
        in_ECX[0x10] = uVar5 & 0xffffefff;
        if ((*(byte *)((int)piVar10 + 0x36) & 7) == 1) {
          cStack_1c7 = '\0';
          if (((uVar5 & 0x40) != 0) && (((uint)in_ECX[7] >> 4 & 1) != 0)) {
            cStack_1dd = '\x01';
          }
          if (((uVar5 & 4) == 0) ||
             (((*(byte *)((int)in_ECX + 0x36) & 7) == 2 && (in_ECX[0x165] != 6)))) {
            iVar13 = in_ECX[0x3f];
            if ((iVar13 == 0) ||
               (((bVar3 = *(byte *)(iVar13 + 0x36) & 7, bVar3 < 2 || (4 < bVar3)) ||
                ((*(byte *)(iVar13 + 0x40) & 4) == 0)))) {
              if ((int *)in_ECX[0x4a] == piVar10) {
                cStack_1de = '\x01';
              }
              else if (((char)(uVar5 & 0xffffefff) < '\0') && ((uVar5 & 2) == 0)) {
                cStack_1de = '\x01';
              }
              else if ((((uVar5 & 0x1000000) != 0) &&
                       ((*(byte *)((int)in_ECX + 0x36) >> 3 != 0 &&
                        (*(byte *)((int)in_ECX + 0x36) >> 3 != 8)))) &&
                      (cVar1 = FUN_00532d40(), cVar1 != '\0')) {
                cStack_1de = '\x01';
              }
            }
            else {
              cStack_1de = '\x01';
            }
          }
          else {
            cStack_1de = '\x01';
          }
        }
        else {
          (**(code **)(*in_ECX + 0x3c))(piVar10,0,&cStack_1de,&cStack_1c7,&cStack_1c6,&cStack_1dd);
        }
        if ((((*(byte *)(in_ECX + 7) & 1) == 0) || (cStack_1c7 != '\0')) || (cStack_1de != '\0')) {
          *(short *)(piVar10 + 0xb) = DAT_00b7cd78;
          iVar13 = iStack_148;
          puVar6 = puStack_110;
          if (cStack_1de != '\0') goto joined_r0x0054bb8b;
          iVar9 = (**(code **)(*in_ECX + 0x58))(piVar10,&DAT_00b73710);
          if ((((*(byte *)((int)in_ECX + 0x42) & 1) == 0) || (cStack_1c7 != '\0')) || (iVar9 < 1)) {
            iVar13 = iStack_148;
            puVar6 = puStack_110;
            if (((iVar9 == 0) && ((int *)in_ECX[0x4a] == piVar10)) &&
               (piVar10 = (int *)FUN_0056e210(0xffffffff), iVar13 = iStack_148, puVar6 = puStack_110
               , in_ECX == piVar10)) {
              in_ECX[0x4a] = 0;
            }
            goto joined_r0x0054bb8b;
          }
        }
        else {
          if ((((*(byte *)((int)piVar10 + 0x36) & 7) != 1) && ((*(byte *)(piVar10 + 0x10) & 8) == 0)
              ) && (cStack_1c6 == '\0')) {
            *(short *)(piVar10 + 0xb) = DAT_00b7cd78;
            uStack_1b8 = (**(code **)(*in_ECX + 0x58))(piVar10,&DAT_00b73710);
            fStack_1d8 = 0.0;
            iVar13 = iStack_148;
            puVar6 = puStack_110;
            if (0 < (int)uStack_1b8) {
              uVar5 = (uint)in_ECX[7] >> 3;
              fStack_1bc = 0.0;
              fStack_1c4 = 0.0;
              if (((uVar5 & 1) != 0) && (((uint)piVar10[7] >> 3 & 1) != 0)) {
                if ((int)uStack_1b8 < 1) goto LAB_0054c586;
                pbVar14 = &DAT_00b73734;
                fStack_1cc = (float)uStack_1b8;
                break;
              }
              if ((uVar5 & 1) == 0) {
                if (((uint)piVar10[7] >> 3 & 1) == 0) {
                  if (0 < (int)uStack_1b8) {
                    fVar12 = 0.0;
                    puVar15 = &DAT_00b73710;
                    uStack_1c0 = uStack_1b8;
                    do {
                      if ((cStack_1dd == '\0') &&
                         ((bVar3 = puVar15[0x21], bVar3 < 0xd ||
                          ((0x10 < bVar3 && ((bVar3 < 0xd || (0x10 < bVar3)))))))) {
                        cVar1 = FUN_00548680(piVar10,puVar15,&fStack_1dc,&fStack_1d4);
                        if (cVar1 != '\0') {
                          if (fStack_1bc < fStack_1dc) {
                            fStack_1bc = fStack_1dc;
                          }
                          if (fStack_1c4 < fStack_1d4) {
                            fStack_1c4 = fStack_1d4;
                          }
                          FUN_005428c0(fStack_1dc,piVar10,puVar15,0x3f800000);
                          FUN_005428c0(fStack_1d4,in_ECX,puVar15,0xbf800000);
                          fVar16 = (float10)FUN_0055eb50(puVar15);
                          fStack_1cc = (float)(fVar16 / (float10)(int)uStack_1b8);
                          if ((((*(byte *)((int)in_ECX + 0x36) & 7) == 2) &&
                              ((*(byte *)((int)piVar10 + 0x36) & 7) == 2)) &&
                             ((fVar16 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b0 < fVar16 ||
                              (fVar16 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b4 < fVar16))))
                          {
                            fStack_1cc = fStack_1cc * _DAT_008cd7ac * fStack_1dc;
                          }
                          cVar1 = thunk_FUN_015619f0();
                          if (cVar1 == '\0') {
                            cVar1 = FUN_00545980(piVar10,fStack_1cc,puVar15);
                            if (cVar1 != '\0') {
                              in_ECX[7] = in_ECX[7] | 8;
                              piVar10[7] = piVar10[7] | 8;
                            }
                          }
                          else {
                            cVar1 = FUN_005454c0(fStack_1cc,puVar15);
                            if (cVar1 != '\0') {
                              in_ECX[7] = in_ECX[7] | 8;
                            }
                          }
                        }
                      }
                      else {
                        fVar12 = (float)((int)fVar12 + 1);
                        thunk_FUN_0040974f(piVar10,puVar15,&fStack_1dc,&fStack_1d4);
                        if ((0xc < (byte)puVar15[0x24]) && ((byte)puVar15[0x24] < 0x11)) {
                          FUN_005428c0(fStack_1d4,in_ECX,puVar15,0xbf800000);
                        }
                      }
                      puVar15 = puVar15 + 0x2c;
                      uStack_1c0 = uStack_1c0 - 1;
                    } while (uStack_1c0 != 0);
                    uStack_1c0 = 0;
                    fStack_1d8 = fVar12;
                  }
                }
                else {
                  piVar8 = piVar10 + 0x17;
                  iStack_11c = *piVar8;
                  iStack_118 = piVar10[0x18];
                  iStack_114 = piVar10[0x19];
                  iStack_170 = piVar10[0x1a];
                  iStack_16c = piVar10[0x1b];
                  iStack_168 = piVar10[0x1c];
                  piVar10[7] = piVar10[7] & 0xfffffff7;
                  uStack_144 = 0;
                  *piVar8 = 0;
                  uStack_140 = 0;
                  piVar10[0x18] = 0;
                  uStack_13c = 0;
                  piVar10[0x19] = 0;
                  uStack_17c = 0;
                  piVar10[0x1a] = 0;
                  uStack_178 = 0;
                  uStack_174 = 0;
                  piVar10[0x1b] = 0;
                  piVar10[0x1c] = 0;
                  if (0 < (int)uStack_1b8) {
                    puVar15 = &DAT_00b73710;
                    uStack_1c0 = uStack_1b8;
                    do {
                      if (((cStack_1dd == '\0') &&
                          (((byte)puVar15[0x21] < 0xd || (0x10 < (byte)puVar15[0x21])))) &&
                         (((byte)puVar15[0x24] < 0xd || (0x10 < (byte)puVar15[0x24])))) {
                        cVar1 = FUN_00548680(piVar10,puVar15,&fStack_1dc,&fStack_1d4);
                        if (cVar1 != '\0') {
                          if (fStack_1bc < fStack_1dc) {
                            fStack_1bc = fStack_1dc;
                          }
                          if (fStack_1c4 < fStack_1d4) {
                            fStack_1c4 = fStack_1d4;
                          }
                          FUN_005428c0(fStack_1dc,piVar10,puVar15,0x3f800000);
                          FUN_005428c0(fStack_1d4,in_ECX,puVar15,0xbf800000);
                          fVar16 = (float10)FUN_0055eb50(puVar15);
                          fStack_1cc = (float)(fVar16 / (float10)(int)uStack_1b8);
                          if ((((*(byte *)((int)in_ECX + 0x36) & 7) == 2) &&
                              ((*(byte *)((int)piVar10 + 0x36) & 7) == 2)) &&
                             ((fVar16 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b0 < fVar16 ||
                              (fVar16 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b4 < fVar16))))
                          {
                            fStack_1cc = fStack_1cc * _DAT_008cd7ac * fStack_1dc;
                          }
                          cVar1 = thunk_FUN_015619f0();
                          if (cVar1 == '\0') {
                            cVar1 = FUN_00545980(piVar10,fStack_1cc,puVar15);
                            if (cVar1 != '\0') {
                              in_ECX[7] = in_ECX[7] | 8;
                              piVar10[7] = piVar10[7] | 8;
                            }
                          }
                          else {
                            cVar1 = FUN_005454c0(fStack_1cc,puVar15);
                            if (cVar1 != '\0') {
                              in_ECX[7] = in_ECX[7] | 8;
                            }
                          }
                        }
                      }
                      else {
                        fStack_1d8 = (float)((int)fStack_1d8 + 1);
                        thunk_FUN_0040974f(piVar10,puVar15,&fStack_1dc,&fStack_1d4);
                        if ((0xc < (byte)puVar15[0x24]) && ((byte)puVar15[0x24] < 0x11)) {
                          FUN_005428c0(fStack_1d4,in_ECX,puVar15,0xbf800000);
                        }
                      }
                      puVar15 = puVar15 + 0x2c;
                      uStack_1c0 = uStack_1c0 - 1;
                    } while (uStack_1c0 != 0);
                  }
                  if (((uint)piVar10[7] >> 3 & 1) == 0) {
                    piVar10[7] = piVar10[7] | 8;
                    *piVar8 = iStack_11c;
                    piVar10[0x18] = iStack_118;
                    piVar10[0x19] = iStack_114;
                    piVar10[0x1a] = iStack_170;
                    piVar10[0x1b] = iStack_16c;
                    piVar10[0x1c] = iStack_168;
                  }
                }
              }
              else {
                piVar8 = in_ECX + 0x17;
                iStack_160 = *piVar8;
                iStack_15c = in_ECX[0x18];
                iStack_158 = in_ECX[0x19];
                iStack_154 = in_ECX[0x1a];
                iStack_150 = in_ECX[0x1b];
                iStack_14c = in_ECX[0x1c];
                in_ECX[7] = in_ECX[7] & 0xfffffff7;
                uStack_128 = 0;
                *piVar8 = 0;
                uStack_124 = 0;
                in_ECX[0x18] = 0;
                uStack_120 = 0;
                in_ECX[0x19] = 0;
                uStack_138 = 0;
                in_ECX[0x1a] = 0;
                uStack_134 = 0;
                in_ECX[0x1b] = 0;
                uStack_130 = 0;
                in_ECX[0x1c] = 0;
                if (0 < (int)uStack_1b8) {
                  puVar15 = &DAT_00b73710;
                  uStack_1c0 = uStack_1b8;
                  do {
                    if (((cStack_1dd == '\0') &&
                        (((byte)puVar15[0x21] < 0xd || (0x10 < (byte)puVar15[0x21])))) &&
                       (((byte)puVar15[0x24] < 0xd || (0x10 < (byte)puVar15[0x24])))) {
                      cVar1 = FUN_00548680(piVar10,puVar15,&fStack_1dc,&fStack_1d4);
                      if (cVar1 != '\0') {
                        if (fStack_1bc < fStack_1dc) {
                          fStack_1bc = fStack_1dc;
                        }
                        if (fStack_1c4 < fStack_1d4) {
                          fStack_1c4 = fStack_1d4;
                        }
                        FUN_005428c0(fStack_1dc,piVar10,puVar15,0x3f800000);
                        FUN_005428c0(fStack_1d4,in_ECX,puVar15,0xbf800000);
                        fVar16 = (float10)FUN_0055eb50(puVar15);
                        fStack_1cc = (float)(fVar16 / (float10)(int)uStack_1b8);
                        if ((((*(byte *)((int)in_ECX + 0x36) & 7) == 2) &&
                            ((*(byte *)((int)piVar10 + 0x36) & 7) == 2)) &&
                           ((fVar16 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b0 < fVar16 ||
                            (fVar16 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b4 < fVar16)))) {
                          fStack_1cc = fStack_1cc * _DAT_008cd7ac * fStack_1dc;
                        }
                        cVar1 = thunk_FUN_015619f0();
                        if (cVar1 == '\0') {
                          cVar1 = FUN_00545980(piVar10,fStack_1cc,puVar15);
                          if (cVar1 != '\0') {
                            in_ECX[7] = in_ECX[7] | 8;
                            piVar10[7] = piVar10[7] | 8;
                          }
                        }
                        else {
                          cVar1 = FUN_005454c0(fStack_1cc,puVar15);
                          if (cVar1 != '\0') {
                            in_ECX[7] = in_ECX[7] | 8;
                          }
                        }
                      }
                    }
                    else {
                      fStack_1d8 = (float)((int)fStack_1d8 + 1);
                      thunk_FUN_0040974f(piVar10,puVar15,&fStack_1dc,&fStack_1d4);
                      if ((0xc < (byte)puVar15[0x24]) && ((byte)puVar15[0x24] < 0x11)) {
                        FUN_005428c0(fStack_1d4,in_ECX,puVar15,0xbf800000);
                      }
                    }
                    puVar15 = puVar15 + 0x2c;
                    uStack_1c0 = uStack_1c0 - 1;
                  } while (uStack_1c0 != 0);
                }
                if (((uint)in_ECX[7] >> 3 & 1) == 0) {
                  in_ECX[7] = in_ECX[7] | 8;
                  *piVar8 = iStack_160;
                  in_ECX[0x18] = iStack_15c;
                  in_ECX[0x19] = iStack_158;
                  in_ECX[0x1a] = iStack_154;
                  in_ECX[0x1b] = iStack_150;
                  in_ECX[0x1c] = iStack_14c;
                }
              }
              goto LAB_0054c586;
            }
            goto joined_r0x0054bb8b;
          }
          *(short *)(piVar10 + 0xb) = DAT_00b7cd78;
          uVar5 = (**(code **)(*in_ECX + 0x58))(piVar10,&DAT_00b73710);
          iVar13 = iStack_148;
          puVar6 = puStack_110;
          uStack_1b8 = uVar5;
          if ((int)uVar5 < 1) goto joined_r0x0054bb8b;
          bStack_1cd = 0;
          fStack_1b0 = 0.0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          fStack_1ac = 0.0;
          fStack_1a8 = 0.0;
          fStack_1a4 = 0.0;
          if (((uint)in_ECX[7] >> 3 & 1) == 0) {
            if ((int)uVar5 < 1) goto joined_r0x0054bb8b;
            puVar15 = &DAT_00b73710;
            uStack_1c0 = uVar5;
            do {
              if ((cStack_1dd == '\0') &&
                 (((byte)puVar15[0x21] < 0xd || (0x10 < (byte)puVar15[0x21])))) {
                cVar1 = FUN_00544d50(piVar10,puVar15,&fStack_1dc,&fStack_1a0,&fStack_1ac);
                if (cVar1 != '\0') {
                  bStack_1cd = bStack_1cd + 1;
                  if (fStack_1b0 < fStack_1dc) {
                    fStack_1b0 = fStack_1dc;
                  }
                  fVar16 = (float10)FUN_0055eb50(puVar15);
                  fStack_1d8 = (float)(fVar16 / (float10)(int)uStack_1b8);
                  if ((*(byte *)((int)in_ECX + 0x36) & 7) == 2) {
                    if ((in_ECX[0x164] == 5) && (puVar15[0x23] == '+')) {
                      fStack_1d8 = 0.0;
                    }
                    else {
                      FUN_005428c0(fStack_1dc,piVar10,puVar15,0x3f800000);
                    }
                    if (*(short *)((int)in_ECX + 0x22) == 0x1b9) {
                      fStack_1d8 = fStack_1d8 * 0.2;
                    }
                    else if (in_ECX[0x164] == 5) {
                      if (0.6 < *(float *)(puVar15 + 0x18)) {
                        iVar13 = FUN_0055e5c0(puVar15[0x23]);
                        if ((iVar13 == 3) || (iVar13 = FUN_0055e5c0(puVar15[0x23]), iVar13 == 4)) {
                          fStack_1d8 = fStack_1d8 * 3.0;
                        }
                      }
                      else {
LAB_0054cc16:
                        fStack_1d8 = 0.0;
                      }
                    }
                    else if (in_ECX[0x165] != 6) {
                      bVar3 = *(byte *)((int)in_ECX + 0x36) >> 3;
                      if (bVar3 == 5) {
                        fStack_1d8 = fStack_1d8 * 3.0;
                      }
                      else {
                        if (((0.3 < *(float *)(in_ECX[5] + 0x28)) &&
                            (fVar16 = (float10)FUN_00406da0(), fVar16 < (float10)_DAT_008cd7b0)) &&
                           (fVar16 = (float10)FUN_00406da0(), fVar16 < (float10)_DAT_008cd7b4))
                        goto LAB_0054cc16;
                        if ((bVar3 == 4) ||
                           (fVar16 = (float10)FUN_0040fdb0(puVar15 + 0x10,in_ECX[5] + 0x20),
                           fVar16 < (float10)0.707)) {
                          fStack_1d8 = (_DAT_008cd7a8 / (float)in_ECX[0x23]) * fStack_1d8 *
                                       fStack_1dc;
                        }
                      }
                    }
                    fVar12 = fStack_1d8;
                    if (((*(byte *)((int)in_ECX + 0x36) & 7) == 2) && (in_ECX[0x165] == 6)) {
                      fVar12 = fStack_1d8 + fStack_1d8;
                      fStack_1d8 = fVar12;
                    }
                  }
                  else {
                    fStack_1d8 = _DAT_008cd7a8 * fStack_1d8 * fStack_1dc;
                    FUN_005428c0(fStack_1dc,piVar10,puVar15,0x3f800000);
                    fVar12 = fStack_1d8;
                  }
LAB_0054cce3:
                  cVar1 = FUN_005454c0(fVar12,puVar15);
                  if (cVar1 != '\0') {
                    in_ECX[7] = in_ECX[7] | 8;
                  }
                }
              }
              else {
                cVar1 = FUN_00543890(piVar10,puVar15,&fStack_1dc);
                if ((cVar1 != '\0') && ((puVar15[0x20] != '<' || (puVar15[0x23] != '<')))) {
                  fVar16 = (float10)FUN_0055eb50(puVar15);
                  fStack_1cc = (float)fVar16;
                  fVar12 = fStack_1cc;
                  goto LAB_0054cce3;
                }
              }
              puVar15 = puVar15 + 0x2c;
              uStack_1c0 = uStack_1c0 - 1;
            } while (uStack_1c0 != 0);
          }
          else {
            if ((int)uVar5 < 1) goto joined_r0x0054bb8b;
            puVar15 = &DAT_00b73710;
            do {
              if ((cStack_1dd == '\0') &&
                 (((byte)puVar15[0x21] < 0xd || (0x10 < (byte)puVar15[0x21])))) {
                cVar1 = FUN_00544d50(piVar10,puVar15,&fStack_1dc,&fStack_1a0,&fStack_1ac);
                if (cVar1 != '\0') {
                  bStack_1cd = bStack_1cd + 1;
                  if (fStack_1b0 < fStack_1dc) {
                    fStack_1b0 = fStack_1dc;
                  }
                  if ((*(byte *)((int)in_ECX + 0x36) & 7) == 2) {
                    if ((in_ECX[0x164] != 5) || (puVar15[0x23] != '+')) {
                      FUN_005428c0(fStack_1dc,piVar10,puVar15,0x3f800000);
                    }
                  }
                  else {
                    FUN_005428c0(fStack_1dc,piVar10,puVar15,0x3f800000);
                  }
                }
              }
              else {
                FUN_00543890(piVar10,puVar15,&fStack_1dc);
              }
              puVar15 = puVar15 + 0x2c;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          iVar13 = iStack_148;
          puVar6 = puStack_110;
          if (bStack_1cd == 0) goto joined_r0x0054bb8b;
          uStack_1c0 = (uint)bStack_1cd;
          fVar12 = 1.0 / (float)uStack_1c0;
          fStack_104 = fVar12 * fStack_19c;
          fStack_100 = fVar12 * fStack_198;
          in_ECX[0x11] = (int)(fStack_1a0 * fVar12 + (float)in_ECX[0x11]);
          in_ECX[0x12] = (int)(fStack_104 + (float)in_ECX[0x12]);
          in_ECX[0x13] = (int)(fStack_100 + (float)in_ECX[0x13]);
          fStack_ec = fVar12 * fStack_1a8;
          fStack_e8 = fVar12 * fStack_1a4;
          in_ECX[0x14] = (int)(fStack_1ac * fVar12 + (float)in_ECX[0x14]);
          in_ECX[0x15] = (int)(fStack_ec + (float)in_ECX[0x15]);
          in_ECX[0x16] = (int)(fStack_e8 + (float)in_ECX[0x16]);
          if (((DAT_00b7cd72 == '\0') && ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0)) &&
             ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) {
            fVar12 = (float)in_ECX[0x11];
            if ((float)in_ECX[0x11] < 0.0) {
              fVar12 = -fVar12;
            }
            if (0.2 < fVar12) {
              fVar12 = (float)in_ECX[0x12];
              if ((float)in_ECX[0x12] < 0.0) {
                fVar12 = -fVar12;
              }
              if ((0.2 < fVar12) && ((in_ECX[0x10] & 0x100U) == 0)) {
                fStack_1cc = (float)(int)uStack_1b8;
                in_ECX[0x17] = (int)((float)in_ECX[0x17] - (fStack_1a0 * 0.3) / fStack_1cc);
                in_ECX[0x18] = (int)((float)in_ECX[0x18] - (fStack_19c * 0.3) / fStack_1cc);
                fStack_fc = fStack_1ac * -0.3;
                fStack_f8 = fStack_1a8 * -0.3;
                fStack_f4 = fStack_1a4 * -0.3;
                uVar7 = FUN_004119d0(auStack_c0,&fStack_fc,fStack_1cc);
                FUN_00411a00(uVar7);
              }
            }
          }
          if ((((*(byte *)((int)piVar10 + 0x36) & 7) == 4) && ((char)piVar10[0x51] != '\0')) &&
             (20.0 < fStack_1b0)) {
            thunk_FUN_0040191e(fStack_1b0,&DAT_00b73710,&DAT_00b73720);
          }
          if (DAT_00b7cd6c != '\0') {
            uStack_1c5 = 1;
            iVar13 = iStack_148;
            puVar6 = puStack_110;
            goto joined_r0x0054bb8b;
          }
        }
        ExceptionList = pvStack_c;
        return 1;
      }
      goto joined_r0x0054bb8b;
    }
    puStack_1b4 = puStack_1b4 + 1;
    if (iVar13 == 0) {
      ExceptionList = pvStack_c;
      return uStack_1c5;
    }
  } while( true );
  do {
    if (((cStack_1dd == '\0') && ((pbVar14[-3] < 0xd || (0x10 < pbVar14[-3])))) &&
       ((*pbVar14 < 0xd || (0x10 < *pbVar14)))) {
      cVar1 = FUN_00548680(piVar10,pbVar14 + -0x24,&fStack_1dc,&fStack_1d4);
      if (cVar1 != '\0') {
        if (fStack_1bc < fStack_1dc) {
          fStack_1bc = fStack_1dc;
        }
        if (fStack_1c4 < fStack_1d4) {
          fStack_1c4 = fStack_1d4;
        }
        FUN_005428c0(fStack_1dc,piVar10,pbVar14 + -0x24,0x3f800000);
LAB_0054be2c:
        FUN_005428c0(fStack_1d4,in_ECX,pbVar14 + -0x24,0xbf800000);
      }
    }
    else {
      fStack_1d8 = (float)((int)fStack_1d8 + 1);
      thunk_FUN_0040974f(piVar10,pbVar14 + -0x24,&fStack_1dc,&fStack_1d4);
      if ((0xc < *pbVar14) && (*pbVar14 < 0x11)) goto LAB_0054be2c;
    }
    pbVar14 = pbVar14 + 0x2c;
    fStack_1cc = (float)((int)fStack_1cc - 1);
  } while (fStack_1cc != 0.0);
  fStack_1cc = 0.0;
LAB_0054c586:
  if ((((*(byte *)((int)piVar10 + 0x36) & 7) == 3) && ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) &&
     ((cVar1 = FUN_005df8f0(), cVar1 == '\0' ||
      (((piVar10[7] & 0x1000U) != 0 &&
       (fVar16 = (float10)FUN_00406da0(), (float10)0.0025000002 < fVar16)))))) {
    FUN_005f0360(in_ECX,fStack_1c4,0);
    goto LAB_0054c900;
  }
  bVar3 = *(byte *)((int)in_ECX + 0x36) & 7;
  if ((((bVar3 == 3) && ((*(byte *)((int)piVar10 + 0x36) & 7) == 2)) && (piVar10[0x165] == 6)) &&
     ((fVar16 = (float10)FUN_0040fdb0(piVar10 + 0x11,in_ECX + 0x38), (float10)0.2 < fVar16 ||
      (((in_ECX[0x11d] & 0x100000U) != 0 &&
       (fVar16 = (float10)FUN_00406da0(), (float10)0.0005 < fVar16)))))) {
    FUN_005f0360(piVar10,fStack_1bc + fStack_1bc,0);
    goto LAB_0054c900;
  }
  bVar2 = *(byte *)((int)piVar10 + 0x36) & 7;
  if (((bVar2 == 4) && ((*(byte *)(piVar10 + 7) & 1) != 0)) && (bVar3 == 2)) {
    if ((*(byte *)(piVar10 + 0x51) != 0) && (20.0 < fStack_1c4)) {
      thunk_FUN_0040191e(fStack_1c4,&DAT_00b73710,&DAT_00b73720);
      goto LAB_0054c900;
    }
    if (*(byte *)(piVar10 + 0x51) < 0x14) goto LAB_0054c900;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_4 = 0;
    FUN_0040fe60(&uStack_188,*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar10 + 0x22)] + 0x14) + 0xc
                 ,*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar10 + 0x22)] + 0x14));
    puVar6 = (undefined4 *)FUN_0059c890(auStack_60,piVar10[5],&uStack_188);
    uStack_188 = *puVar6;
    uStack_184 = puVar6[1];
    iVar13 = in_ECX[5];
    fStack_180 = (float)puVar6[2];
    piVar8 = (int *)(iVar13 + 0x30);
    if (iVar13 == 0) {
      piVar8 = in_ECX + 1;
    }
    if ((float)piVar8[2] <= fStack_180) {
      uVar7 = FUN_0059b920(iVar13,auStack_a8);
      FUN_0059bbc0(uVar7);
      iVar13 = FUN_0059c890(auStack_d8,auStack_a8,&uStack_188);
      if (0.0 <= *(float *)(iVar13 + 8)) goto LAB_0054c8f0;
    }
    thunk_FUN_0040191e(0x42480000,&DAT_00b73710,&DAT_00b73720);
  }
  else {
    if (((bVar3 != 4) || ((*(byte *)(in_ECX + 7) & 1) == 0)) || (bVar2 != 2)) goto LAB_0054c900;
    if (((char)in_ECX[0x51] != '\0') && (20.0 < fStack_1c4)) {
      thunk_FUN_0040191e(fStack_1c4,&DAT_00b73710,&DAT_00b73720,piVar10,0x32);
      goto LAB_0054c900;
    }
    if (*(byte *)(piVar10 + 0x51) < 0x14) goto LAB_0054c900;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 1;
    FUN_0040fe60(&uStack_194,*(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x14) + 0xc,
                 *(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x14));
    puVar6 = (undefined4 *)FUN_0059c890(auStack_b4,in_ECX[5],&uStack_194);
    uStack_194 = *puVar6;
    uStack_190 = puVar6[1];
    iVar13 = piVar10[5];
    fStack_18c = (float)puVar6[2];
    piVar8 = (int *)(iVar13 + 0x30);
    if (iVar13 == 0) {
      piVar8 = piVar10 + 1;
    }
    if ((float)piVar8[2] <= fStack_18c) {
      uVar7 = FUN_0059b920(iVar13,auStack_54);
      FUN_0059bbc0(uVar7);
      iVar13 = FUN_0059c890(auStack_cc,auStack_54,&uStack_194);
      if (0.0 <= *(float *)(iVar13 + 8)) goto LAB_0054c8f0;
    }
    thunk_FUN_0040191e(0x42480000,&DAT_00b73710,&DAT_00b73720,piVar10,0x32);
  }
LAB_0054c8f0:
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
LAB_0054c900:
  if (((*(byte *)((int)piVar10 + 0x36) & 0xf8) == 0x10) &&
     (bVar3 = *(byte *)((int)piVar10 + 0x36) & 7, *(byte *)((int)piVar10 + 0x36) = bVar3 | 0x18,
     bVar3 == 2)) {
    thunk_FUN_01569420(piVar10);
  }
  uVar4 = FUN_00401f74();
  return uVar4;
}

