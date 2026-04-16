/*
 * Decompiled function
 * Entry address: 0x595590
 * Signature: undefined FUN_00595590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00595380 @ 0x595380 | (global)
 * CALLEE: thunk_FUN_0156ad40 @ 0x44de80 | (global)
 * CALLEE: thunk_FUN_00401fd8 @ 0x450e90 | (global)
 * CALLEE: thunk_FUN_0156ec90 @ 0x44ded0 | (global)
 * CALLEE: FUN_00450f30 @ 0x450f30 | (global)
 * CALLEE: FUN_0044df30 @ 0x44df30 | (global)
 * CALLEE: thunk_FUN_01562390 @ 0x44df60 | (global)
 * CALLEE: FUN_00452270 @ 0x452270 | (global)
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float[4] | float[4
 * TYPE: float[2] | float[2
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: bool | bool
 */

void FUN_00595590(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  char cVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  float *pfVar12;
  char *pcVar13;
  float *pfVar14;
  uint uVar15;
  int unaff_EDI;
  int iVar16;
  bool bVar17;
  int iVar18;
  int iStack_250;
  undefined1 uStack_249;
  float *pfStack_248;
  float *pfStack_244;
  float *pfStack_240;
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  int *piStack_230;
  char acStack_22c [8];
  char acStack_224 [8];
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  uint uStack_20c;
  uint uStack_208;
  uint uStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float afStack_1cc [4];
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float afStack_1a0 [5];
  undefined1 auStack_18c [16];
  float afStack_17c [2];
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [4];
  float fStack_16c;
  float fStack_15c;
  undefined1 auStack_14c [8];
  undefined1 auStack_144 [4];
  float fStack_140;
  undefined1 auStack_134 [12];
  float fStack_128;
  float fStack_11c;
  float fStack_110;
  float fStack_104;
  int aiStack_100 [16];
  float fStack_c0;
  float afStack_bc [47];
  
  iStack_234 = in_ECX;
  cVar7 = FUN_00595380();
  if (cVar7 != '\0') {
    pfVar14 = (float *)0x0;
    pfStack_248 = (float *)0x0;
    iVar16 = 0;
    thunk_FUN_0156ad40((int)*(char *)(in_ECX + 0xc));
    piStack_230 = (int *)(in_ECX + 0x10);
    iStack_238 = 0;
    do {
      iVar2 = *piStack_230;
      if (iVar2 != 0) {
        afStack_1a0[iStack_238] = (float)pfVar14;
        if ('\x02' < *(char *)(iVar2 + 0x40c)) {
          thunk_FUN_00401fd8(&iStack_250,*(undefined4 *)(iVar2 + 0x414),
                             *(undefined4 *)(iVar2 + 0x418),*(undefined4 *)(iVar2 + 0x41c),0,
                             0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          thunk_FUN_00401fd8(&pfStack_248,*(undefined4 *)(iVar2 + 0x424),
                             *(undefined4 *)(iVar2 + 0x428),*(undefined4 *)(iVar2 + 0x42c),0,
                             0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          thunk_FUN_0156ec90(iVar16 + 1,pfStack_248);
          iVar16 = iVar16 + 2;
          uVar15 = 2;
          if ('\x02' < *(char *)(iVar2 + 0x40c)) {
            puVar8 = (undefined4 *)(iVar2 + 0x438);
            do {
              thunk_FUN_00401fd8(&uStack_218,puVar8[-1],*puVar8,puVar8[1],0,0xffffffff,0xffffffff,
                                 0xffffffff,0xffffffff,0xffffffff,0xffffffff);
              thunk_FUN_0156ec90(iVar16,(int)pfStack_248 + (uVar15 - 2));
              uVar9 = uVar15 & 0x80000001;
              bVar17 = uVar9 == 0;
              if ((int)uVar9 < 0) {
                bVar17 = (uVar9 - 1 | 0xfffffffe) == 0xffffffff;
              }
              if (!bVar17) {
                thunk_FUN_0156ec90(iVar16,(int)pfStack_248 + (uVar15 - 1));
              }
              iVar16 = iVar16 + 1;
              uVar15 = uVar15 + 1;
              puVar8 = puVar8 + 4;
            } while ((int)uVar15 < (int)*(char *)(iVar2 + 0x40c));
          }
        }
        pfVar14 = (float *)((int)pfStack_248 + (int)*(char *)(iVar2 + 0x40c));
        pfStack_248 = pfVar14;
      }
      iStack_238 = iStack_238 + 1;
      piStack_230 = piStack_230 + 1;
    } while (iStack_238 < 8);
    pfStack_240 = (float *)0x0;
    pfStack_244 = (float *)0x0;
    pfStack_248 = &fStack_c0;
    piStack_21c = (int *)(iStack_234 + 0x10);
    iVar16 = (int)pfVar14 + -1;
    do {
      iVar2 = *piStack_21c;
      if (iVar2 != 0) {
        uStack_249 = 0;
        if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 5)) {
          iVar18 = -1;
          puVar8 = (undefined4 *)
                   thunk_FUN_00401fd8(auStack_14c,*(undefined4 *)(iVar2 + 0x514),
                                      *(undefined4 *)(iVar2 + 0x518),*(undefined4 *)(iVar2 + 0x51c),
                                      0,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                                      0xffffffff);
          uVar3 = *puVar8;
          if (-1 < *(char *)(iVar2 + 0x512)) {
            thunk_FUN_0156ec90(pfVar14,(int)*(char *)(iVar2 + 0x512) + (int)afStack_1cc[iVar18]);
          }
          if (-1 < *(char *)(iVar2 + 0x513)) {
            thunk_FUN_0156ec90(pfVar14,(int)*(char *)(iVar2 + 0x513) + (int)afStack_1cc[iVar18]);
          }
          *(undefined4 *)(iVar2 + 0x400) = *(undefined4 *)(iVar2 + 0x514);
          *(undefined4 *)(iVar2 + 0x404) = *(undefined4 *)(iVar2 + 0x518);
          *(undefined4 *)(iVar2 + 0x408) = *(undefined4 *)(iVar2 + 0x51c);
          *(undefined4 *)(iVar2 + 0x3f0) = uVar3;
          iVar18 = (int)pfVar14 + 1;
          thunk_FUN_00401fd8(afStack_17c,*(undefined4 *)(iVar2 + 0x524),
                             *(undefined4 *)(iVar2 + 0x528),*(undefined4 *)(iVar2 + 0x52c),
                             CONCAT31((int3)((uint)(iVar2 + 0x400) >> 8),
                                      *(char *)(unaff_EDI + 0xe) != '\0'),0xffffffff,0xffffffff,
                             0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          thunk_FUN_0156ec90(iVar18,iVar16 + 1);
          FUN_00450f30(&uStack_208,iVar18);
          if ((short)uStack_208 == -1) {
            *pfStack_248 = *(float *)(iVar2 + 0x524);
            fVar4 = *(float *)(iVar2 + 0x528);
            aiStack_100[(int)pfStack_240] = iVar18;
            pfStack_248[1] = fVar4;
            fVar4 = *(float *)(iVar2 + 0x52c);
            acStack_22c[(int)pfStack_240] = '\0';
            pfStack_240 = (float *)((int)pfStack_240 + 1);
            pfStack_248[2] = fVar4;
            iVar16 = iVar16 + 1;
            pfStack_248 = pfStack_248 + 3;
          }
          else {
            iVar10 = (uStack_208 >> 0x10) * 0x1c;
            *(uint *)(iVar2 + 0x3ec) = uStack_208;
            iVar16 = *(int *)(&DAT_0096f854 + (uStack_208 & 0xffff) * 4) + iVar10;
            sVar1 = *(short *)(iVar16 + 10);
            iStack_250 = (int)*(short *)(iVar16 + 0xc);
            fStack_1dc = (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uStack_208 & 0xffff) * 4)
                                                + 8 + iVar10) * 0.125;
            *(float *)(iVar2 + 0x3f4) = fStack_1dc;
            fStack_1d8 = (float)(int)sVar1 * 0.125;
            *(float *)(iVar2 + 0x3f8) = fStack_1d8;
            fStack_1d4 = (float)iStack_250 * 0.125;
            *(float *)(iVar2 + 0x3fc) = (float)iStack_250 * 0.125;
            iVar16 = iStack_23c;
            if (*(char *)(iStack_234 + 0xe) == '\0') {
              afStack_1cc[2] = *(float *)(iVar2 + 0x524);
              afStack_1cc[3] = *(float *)(iVar2 + 0x528);
              fStack_1bc = *(float *)(iVar2 + 0x52c);
              iVar10 = *(int *)(&DAT_0096f854 + (uStack_208 & 0xffff) * 4) + iVar10;
              iStack_250 = (int)*(short *)(iVar10 + 0xc);
              fStack_128 = (float)iStack_250 * 0.125;
              fStack_140 = (float)(int)*(short *)(iVar10 + 8) * 0.125 - *(float *)(iVar2 + 0x524);
              fVar4 = (float)(int)*(short *)(iVar10 + 10) * 0.125 - *(float *)(iVar2 + 0x528);
              fVar5 = (float)iStack_250 * 0.125 - *(float *)(iVar2 + 0x52c);
              fVar4 = fStack_140 * fStack_140 + fVar4 * fVar4 + fVar5 * fVar5;
              if (fVar4 < 9.0 != (fVar4 == 9.0)) {
                FUN_0044df30(iVar18,uStack_208);
                iVar16 = iStack_23c;
              }
            }
          }
          pfVar14 = (float *)((int)pfVar14 + 2);
          iVar16 = iVar16 + 1;
        }
        if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 6)) {
          iVar18 = -1;
          cVar7 = -1;
          puVar8 = (undefined4 *)
                   thunk_FUN_00401fd8(auStack_134,*(undefined4 *)(iVar2 + 0x534),
                                      *(undefined4 *)(iVar2 + 0x538),*(undefined4 *)(iVar2 + 0x53c),
                                      0,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                                      0xffffffff);
          uVar3 = *puVar8;
          if (*(char *)(iVar2 + 0x532) != -1) {
            thunk_FUN_0156ec90(pfVar14,(int)*(char *)(iVar2 + 0x532) + (int)afStack_1cc[iVar18]);
          }
          if (*(char *)(iVar2 + 0x533) != -1) {
            thunk_FUN_0156ec90(pfVar14,(int)*(char *)(iVar2 + 0x533) + (int)afStack_1cc[iVar18]);
          }
          if (cVar7 == '\0') {
            *(undefined4 *)(iVar2 + 0x400) = *(undefined4 *)(iVar2 + 0x534);
            *(undefined4 *)(iVar2 + 0x404) = *(undefined4 *)(iVar2 + 0x538);
            *(undefined4 *)(iVar2 + 0x3f0) = uVar3;
            *(undefined4 *)(iVar2 + 0x408) = *(undefined4 *)(iVar2 + 0x53c);
          }
          iVar18 = (int)pfVar14 + 1;
          pfStack_240 = pfVar14;
          thunk_FUN_00401fd8(auStack_18c,*(undefined4 *)(iVar2 + 0x544),
                             *(undefined4 *)(iVar2 + 0x548),*(undefined4 *)(iVar2 + 0x54c),0,
                             0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          thunk_FUN_0156ec90(iVar18,iVar16 + 1);
          FUN_00450f30(&uStack_210,iVar18);
          if ((short)uStack_210 == -1) {
            *pfStack_248 = *(float *)(iVar2 + 0x544);
            fVar4 = *(float *)(iVar2 + 0x548);
            aiStack_100[(int)pfStack_240] = iVar18;
            pfStack_248[1] = fVar4;
            fVar4 = *(float *)(iVar2 + 0x54c);
            acStack_22c[(int)pfStack_240] = '\0';
            pfStack_240 = (float *)((int)pfStack_240 + 1);
            pfStack_248[2] = fVar4;
            iVar16 = iVar16 + 1;
            pfStack_248 = pfStack_248 + 3;
          }
          else {
            iVar10 = (uStack_210 >> 0x10) * 0x1c;
            *(uint *)(iVar2 + 0x3ec) = uStack_210;
            iVar16 = *(int *)(&DAT_0096f854 + (uStack_210 & 0xffff) * 4) + iVar10;
            sVar1 = *(short *)(iVar16 + 10);
            iStack_250 = (int)*(short *)(iVar16 + 0xc);
            fStack_200 = (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uStack_210 & 0xffff) * 4)
                                                + 8 + iVar10) * 0.125;
            *(float *)(iVar2 + 0x3f4) = fStack_200;
            fStack_1fc = (float)(int)sVar1 * 0.125;
            *(float *)(iVar2 + 0x3f8) = fStack_1fc;
            fStack_1f8 = (float)iStack_250 * 0.125;
            *(float *)(iVar2 + 0x3fc) = (float)iStack_250 * 0.125;
            iVar16 = iStack_23c;
            if (*(char *)(iStack_234 + 0xe) == '\0') {
              fStack_1ac = *(float *)(iVar2 + 0x544);
              fStack_1a8 = *(float *)(iVar2 + 0x548);
              fStack_1a4 = *(float *)(iVar2 + 0x54c);
              iVar10 = *(int *)(&DAT_0096f854 + (uStack_210 & 0xffff) * 4) + iVar10;
              iStack_250 = (int)*(short *)(iVar10 + 0xc);
              fStack_104 = (float)iStack_250 * 0.125;
              fStack_16c = (float)(int)*(short *)(iVar10 + 8) * 0.125 - *(float *)(iVar2 + 0x544);
              fVar4 = (float)(int)*(short *)(iVar10 + 10) * 0.125 - *(float *)(iVar2 + 0x548);
              fVar5 = (float)iStack_250 * 0.125 - *(float *)(iVar2 + 0x54c);
              fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + fStack_16c * fStack_16c;
              if (fVar4 < 9.0 != (fVar4 == 9.0)) {
                FUN_0044df30(iVar18,uStack_210);
                iVar16 = iStack_23c;
              }
            }
          }
          pfVar14 = (float *)((int)pfVar14 + 2);
          iVar16 = iVar16 + 1;
        }
        if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 10)) {
          iVar18 = -1;
          cVar7 = -1;
          puVar8 = (undefined4 *)
                   thunk_FUN_00401fd8(auStack_170,*(undefined4 *)(iVar2 + 0x554),
                                      *(undefined4 *)(iVar2 + 0x558),*(undefined4 *)(iVar2 + 0x55c),
                                      0,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                                      0xffffffff);
          uVar3 = *puVar8;
          if (*(char *)(iVar2 + 0x552) != -1) {
            thunk_FUN_0156ec90(pfVar14,(int)*(char *)(iVar2 + 0x552) + (int)afStack_1cc[iVar18]);
          }
          if (*(char *)(iVar2 + 0x553) != -1) {
            thunk_FUN_0156ec90(pfVar14,(int)*(char *)(iVar2 + 0x553) + (int)afStack_1cc[iVar18]);
          }
          if (cVar7 == '\0') {
            *(undefined4 *)(iVar2 + 0x400) = *(undefined4 *)(iVar2 + 0x554);
            *(undefined4 *)(iVar2 + 0x404) = *(undefined4 *)(iVar2 + 0x558);
            *(undefined4 *)(iVar2 + 0x3f0) = uVar3;
            *(undefined4 *)(iVar2 + 0x408) = *(undefined4 *)(iVar2 + 0x55c);
          }
          iVar18 = (int)pfVar14 + 1;
          thunk_FUN_00401fd8(&fStack_1ac,*(undefined4 *)(iVar2 + 0x564),
                             *(undefined4 *)(iVar2 + 0x568),*(undefined4 *)(iVar2 + 0x56c),0,
                             0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          thunk_FUN_0156ec90(iVar18,iVar16 + 1);
          FUN_00450f30(&uStack_20c,iVar18);
          if ((short)uStack_20c == -1) {
            *pfStack_248 = *(float *)(iVar2 + 0x564);
            fVar4 = *(float *)(iVar2 + 0x568);
            aiStack_100[(int)pfStack_240] = iVar18;
            pfStack_248[1] = fVar4;
            fVar4 = *(float *)(iVar2 + 0x56c);
            acStack_22c[(int)pfStack_240] = '\0';
            pfStack_240 = (float *)((int)pfStack_240 + 1);
            pfStack_248[2] = fVar4;
            iVar16 = iVar16 + 1;
            pfStack_248 = pfStack_248 + 3;
          }
          else {
            iVar10 = (uStack_20c >> 0x10) * 0x1c;
            *(uint *)(iVar2 + 0x3ec) = uStack_20c;
            iVar16 = *(int *)(&DAT_0096f854 + (uStack_20c & 0xffff) * 4) + iVar10;
            sVar1 = *(short *)(iVar16 + 10);
            iStack_250 = (int)*(short *)(iVar16 + 0xc);
            fStack_1f4 = (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uStack_20c & 0xffff) * 4)
                                                + 8 + iVar10) * 0.125;
            *(float *)(iVar2 + 0x3f4) = fStack_1f4;
            fStack_1f0 = (float)(int)sVar1 * 0.125;
            *(float *)(iVar2 + 0x3f8) = fStack_1f0;
            fStack_1ec = (float)iStack_250 * 0.125;
            *(float *)(iVar2 + 0x3fc) = (float)iStack_250 * 0.125;
            iVar16 = iStack_23c;
            if (*(char *)(iStack_234 + 0xe) == '\0') {
              fStack_1e8 = *(float *)(iVar2 + 0x564);
              fStack_1e4 = *(float *)(iVar2 + 0x568);
              fStack_1e0 = *(float *)(iVar2 + 0x56c);
              iVar10 = *(int *)(&DAT_0096f854 + (uStack_20c & 0xffff) * 4) + iVar10;
              iStack_250 = (int)*(short *)(iVar10 + 0xc);
              fStack_11c = (float)iStack_250 * 0.125;
              fStack_15c = (float)(int)*(short *)(iVar10 + 8) * 0.125 - *(float *)(iVar2 + 0x564);
              fVar4 = (float)(int)*(short *)(iVar10 + 10) * 0.125 - *(float *)(iVar2 + 0x568);
              fVar5 = (float)iStack_250 * 0.125 - *(float *)(iVar2 + 0x56c);
              fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + fStack_15c * fStack_15c;
              if (fVar4 < 9.0 != (fVar4 == 9.0)) {
                FUN_0044df30(iVar18,uStack_20c);
                iVar16 = iStack_23c;
              }
            }
          }
          pfVar14 = (float *)((int)pfVar14 + 2);
          iVar16 = iVar16 + 1;
        }
        if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 8)) {
          iVar18 = -1;
          cVar7 = -1;
          puVar8 = (undefined4 *)
                   thunk_FUN_00401fd8(auStack_144,*(undefined4 *)(iVar2 + 0x574),
                                      *(undefined4 *)(iVar2 + 0x578),*(undefined4 *)(iVar2 + 0x57c),
                                      0,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                                      0xffffffff);
          uVar3 = *puVar8;
          if (*(char *)(iVar2 + 0x572) != -1) {
            thunk_FUN_0156ec90(pfVar14,(int)*(char *)(iVar2 + 0x572) + (int)afStack_1cc[iVar18]);
          }
          if (*(char *)(iVar2 + 0x573) != -1) {
            thunk_FUN_0156ec90(pfVar14,(int)*(char *)(iVar2 + 0x573) + (int)afStack_1cc[iVar18]);
          }
          if (cVar7 == '\0') {
            *(undefined4 *)(iVar2 + 0x400) = *(undefined4 *)(iVar2 + 0x574);
            *(undefined4 *)(iVar2 + 0x404) = *(undefined4 *)(iVar2 + 0x578);
            *(undefined4 *)(iVar2 + 0x3f0) = uVar3;
            *(undefined4 *)(iVar2 + 0x408) = *(undefined4 *)(iVar2 + 0x57c);
          }
          iVar18 = (int)pfVar14 + 1;
          pfStack_244 = pfVar14;
          thunk_FUN_00401fd8(auStack_174,*(undefined4 *)(iVar2 + 0x584),
                             *(undefined4 *)(iVar2 + 0x588),*(undefined4 *)(iVar2 + 0x58c),0,
                             0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          thunk_FUN_0156ec90(iVar18,iVar16 + 1);
          FUN_00450f30(&uStack_204,iVar18);
          if ((short)uStack_204 == -1) {
            *pfStack_248 = *(float *)(iVar2 + 0x584);
            fVar4 = *(float *)(iVar2 + 0x588);
            aiStack_100[(int)pfStack_240] = iVar18;
            pfStack_248[1] = fVar4;
            fVar4 = *(float *)(iVar2 + 0x58c);
            acStack_22c[(int)pfStack_240] = '\0';
            pfStack_240 = (float *)((int)pfStack_240 + 1);
            pfStack_248[2] = fVar4;
            iVar16 = iVar16 + 1;
            pfStack_248 = pfStack_248 + 3;
          }
          else {
            iVar10 = (uStack_204 >> 0x10) * 0x1c;
            *(uint *)(iVar2 + 0x3ec) = uStack_204;
            iVar16 = *(int *)(&DAT_0096f854 + (uStack_204 & 0xffff) * 4) + iVar10;
            sVar1 = *(short *)(iVar16 + 10);
            iStack_250 = (int)*(short *)(iVar16 + 0xc);
            fStack_1d0 = (float)(int)*(short *)(*(int *)(&DAT_0096f854 + (uStack_204 & 0xffff) * 4)
                                                + 8 + iVar10) * 0.125;
            *(float *)(iVar2 + 0x3f4) = fStack_1d0;
            afStack_1cc[0] = (float)(int)sVar1 * 0.125;
            *(float *)(iVar2 + 0x3f8) = afStack_1cc[0];
            afStack_1cc[1] = (float)iStack_250 * 0.125;
            *(float *)(iVar2 + 0x3fc) = (float)iStack_250 * 0.125;
            iVar16 = iStack_23c;
            if (*(char *)(iStack_234 + 0xe) == '\0') {
              fStack_1b8 = *(float *)(iVar2 + 0x584);
              fStack_1b4 = *(float *)(iVar2 + 0x588);
              fStack_1b0 = *(float *)(iVar2 + 0x58c);
              iVar10 = *(int *)(&DAT_0096f854 + (uStack_204 & 0xffff) * 4) + iVar10;
              iStack_250 = (int)*(short *)(iVar10 + 0xc);
              fStack_110 = (float)iStack_250 * 0.125;
              afStack_17c[0] =
                   (float)(int)*(short *)(iVar10 + 8) * 0.125 - *(float *)(iVar2 + 0x584);
              fVar4 = (float)(int)*(short *)(iVar10 + 10) * 0.125 - *(float *)(iVar2 + 0x588);
              fVar5 = (float)iStack_250 * 0.125 - *(float *)(iVar2 + 0x58c);
              fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + afStack_17c[0] * afStack_17c[0];
              if (fVar4 < 9.0 != (fVar4 == 9.0)) {
                FUN_0044df30(iVar18,uStack_204);
                iVar16 = iStack_23c;
              }
            }
          }
          pfVar14 = (float *)((int)pfVar14 + 2);
          iVar16 = iVar16 + 1;
        }
        if (*(char *)(iVar2 + 0x40c) == '\0') {
          if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 5)) {
            if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 6)) {
              thunk_FUN_0156ec90(piStack_230,uStack_214);
            }
            if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 10)) {
              thunk_FUN_0156ec90(piStack_230,iStack_238);
            }
            if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 8)) {
              thunk_FUN_0156ec90(piStack_230,uStack_218);
            }
          }
          if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 10)) {
            if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 6)) {
              thunk_FUN_0156ec90(iStack_238,uStack_214);
            }
            if (-1 < *(char *)(*(int *)(iVar2 + 0x14) + 8)) {
              thunk_FUN_0156ec90(iStack_238,uStack_218);
            }
          }
        }
      }
      pfStack_244 = (float *)((int)pfStack_244 + 1);
      piStack_21c = piStack_21c + 1;
    } while ((int)pfStack_244 < 8);
    pfStack_248 = (float *)0x0;
    if (0 < (int)pfStack_240) {
      iStack_238 = (int)pfStack_240 + -1;
      iStack_250 = 1 - (int)acStack_22c;
      pfVar14 = &fStack_c0;
      do {
        if (acStack_22c[(int)pfStack_248] == '\0') {
          pfVar6 = (float *)0x4e6e6b28;
          pcVar11 = acStack_22c + iStack_250 + (int)pfStack_248;
          pcVar13 = (char *)0xffffffff;
          if (3 < iStack_238) {
            pfVar12 = pfVar14 + 4;
            do {
              if ((acStack_22c[(int)pcVar11] == '\0') &&
                 (pfStack_244 = (float *)((*pfVar14 - pfVar12[-1]) * (*pfVar14 - pfVar12[-1]) +
                                         (pfVar14[1] - *pfVar12) * (pfVar14[1] - *pfVar12) +
                                         (pfVar14[2] - pfVar12[1]) * (pfVar14[2] - pfVar12[1])),
                 (float)pfStack_244 < (float)pfVar6)) {
                pcVar13 = pcVar11;
                pfVar6 = pfStack_244;
              }
              if (((acStack_22c + 1)[(int)pcVar11] == '\0') &&
                 (pfStack_244 = (float *)((*pfVar14 - pfVar12[2]) * (*pfVar14 - pfVar12[2]) +
                                         (pfVar14[1] - pfVar12[3]) * (pfVar14[1] - pfVar12[3]) +
                                         (pfVar14[2] - pfVar12[4]) * (pfVar14[2] - pfVar12[4])),
                 (float)pfStack_244 < (float)pfVar6)) {
                pcVar13 = pcVar11 + 1;
                pfVar6 = pfStack_244;
              }
              if (((acStack_22c + 2)[(int)pcVar11] == '\0') &&
                 (pfStack_244 = (float *)((*pfVar14 - pfVar12[5]) * (*pfVar14 - pfVar12[5]) +
                                         (pfVar14[1] - pfVar12[6]) * (pfVar14[1] - pfVar12[6]) +
                                         (pfVar14[2] - pfVar12[7]) * (pfVar14[2] - pfVar12[7])),
                 (float)pfStack_244 < (float)pfVar6)) {
                pcVar13 = pcVar11 + 2;
                pfVar6 = pfStack_244;
              }
              if (((acStack_22c + 3)[(int)pcVar11] == '\0') &&
                 (pfStack_244 = (float *)((*pfVar14 - pfVar12[8]) * (*pfVar14 - pfVar12[8]) +
                                         (pfVar14[1] - pfVar12[9]) * (pfVar14[1] - pfVar12[9]) +
                                         (pfVar14[2] - pfVar12[10]) * (pfVar14[2] - pfVar12[10])),
                 (float)pfStack_244 < (float)pfVar6)) {
                pcVar13 = acStack_22c + 1 + (int)(pcVar11 + (3 - (int)(acStack_22c + 1)));
                pfVar6 = pfStack_244;
              }
              pcVar11 = pcVar11 + 4;
              pfVar12 = pfVar12 + 0xc;
            } while ((int)(acStack_22c + 1 + (int)(pcVar11 + (3 - (int)(acStack_22c + 1)))) <
                     (int)pfStack_240);
          }
          if ((int)pcVar11 < (int)pfStack_240) {
            pfVar12 = afStack_bc + (int)pcVar11 * 3;
            do {
              if ((acStack_22c[(int)pcVar11] == '\0') &&
                 (pfStack_244 = (float *)((*pfVar14 - pfVar12[-1]) * (*pfVar14 - pfVar12[-1]) +
                                         (pfVar14[1] - *pfVar12) * (pfVar14[1] - *pfVar12) +
                                         (pfVar14[2] - pfVar12[1]) * (pfVar14[2] - pfVar12[1])),
                 (float)pfStack_244 < (float)pfVar6)) {
                pcVar13 = pcVar11;
                pfVar6 = pfStack_244;
              }
              pcVar11 = pcVar11 + 1;
              pfVar12 = pfVar12 + 3;
            } while ((int)pcVar11 < (int)pfStack_240);
          }
          if (3.0 <= (float)pfVar6) {
            thunk_FUN_01562390(aiStack_100[(int)pfStack_248]);
          }
          else {
            iVar16 = aiStack_100[(int)pcVar13];
            iVar2 = aiStack_100[(int)pfStack_248];
            acStack_22c[(int)pfStack_248] = '\x01';
            acStack_22c[(int)pcVar13] = '\x01';
            thunk_FUN_0156ec90(iVar2,iVar16);
          }
        }
        pfStack_248 = (float *)((int)pfStack_248 + 1);
        iStack_238 = iStack_238 + -1;
        pfVar14 = pfVar14 + 3;
      } while ((int)pfStack_248 < (int)pfStack_240);
    }
    FUN_00452270(0);
    *(undefined1 *)(iStack_234 + 0xb8) = 1;
  }
  return;
}

