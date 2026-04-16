/*
 * Decompiled function
 * Entry address: 0x4185c5
 * Signature: undefined FUN_004185c5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _atexit @ 0x821d1e | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004120c0 @ 0x4120c0 | (global)
 * CALLEE: FUN_00416330 @ 0x416330 | (global)
 * CALLEE: thunk_FUN_00401487 @ 0x4165b0 | (global)
 * CALLEE: FUN_00416450 @ 0x416450 | (global)
 * CALLEE: FUN_00412130 @ 0x412130 | (global)
 * CALLEE: FUN_00416ba0 @ 0x416ba0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: thunk_FUN_015637e0 @ 0x40fc80 | (global)
 * CALLEE: FUN_00413960 @ 0x413960 | (global)
 * CALLEE: FUN_00412aa0 @ 0x412aa0 | (global)
 * CALLEE: FUN_00413100 @ 0x413100 | (global)
 * CALLEE: FUN_004140f0 @ 0x4140f0 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: short * | short
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004185c5(int param_1,float *param_2,undefined4 *param_3,int param_4,float *param_5,
                  char param_6)

{
  undefined2 *puVar1;
  float fVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  short *psVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  uint in_EAX;
  undefined4 uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  float *unaff_retaddr;
  int iVar22;
  int iStack_f0;
  float *pfStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  undefined2 *puStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int iStack_cc;
  float *pfStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int *piStack_b8;
  uint uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  int aiStack_64 [4];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [16];
  undefined4 uStack_4;
  
  if ((in_EAX & 1) == 0) {
    in_EAX = in_EAX | 1;
    DAT_009689d0 = in_EAX;
  }
  if ((in_EAX & 2) == 0) {
    in_EAX = in_EAX | 2;
    DAT_009689d0 = in_EAX;
  }
  if ((in_EAX & 4) == 0) {
    in_EAX = in_EAX | 4;
    DAT_009689d0 = in_EAX;
  }
  if ((in_EAX & 8) == 0) {
    DAT_009689d0 = in_EAX | 8;
    _DAT_009689c8 = 0;
    _DAT_009689cc = 0;
    _atexit((_func_4879 *)&LAB_00856020);
    in_EAX = DAT_009689d0;
  }
  if ((in_EAX & 0x10) == 0) {
    DAT_009689d0 = in_EAX | 0x10;
    _DAT_00968980 = 0;
    _DAT_00968984 = 0;
    _atexit((_func_4879 *)&LAB_00856010);
  }
  psVar6 = *(short **)(param_4 + 0x2c);
  pfVar14 = (float *)param_2[0xb];
  if ((pfVar14 != (float *)0x0) && (psVar6 != (short *)0x0)) {
    pfStack_c8 = pfVar14;
    uVar10 = FUN_0059b920(param_3,&DAT_00968988);
    FUN_0059bbc0(uVar10);
    thunk_FUN_0156ff00(unaff_retaddr);
    fStack_a0 = param_2[9];
    pfVar11 = (float *)FUN_0059c890(&uStack_6c,&DAT_00968988,param_2 + 6);
    fStack_ac = *pfVar11;
    fStack_a8 = pfVar11[1];
    fStack_a4 = pfVar11[2];
    cVar9 = FUN_004120c0(&fStack_ac,param_3);
    if (cVar9 != '\0') {
      uVar10 = FUN_0059b920(unaff_retaddr,&DAT_00968940);
      FUN_0059bbc0(uVar10);
      thunk_FUN_0156ff00(param_3);
      iVar22 = 0;
      if (0 < *(short *)pfVar14) {
        iVar19 = 0;
        do {
          *(undefined4 *)((int)&DAT_00967f4c + iVar19) =
               *(undefined4 *)((int)pfVar14[2] + 0xc + iVar19);
          puVar12 = (undefined4 *)FUN_0059c890(&uStack_70,&DAT_00968988,(int)pfVar14[2] + iVar19);
          *(undefined4 *)((int)&DAT_00967f40 + iVar19) = *puVar12;
          *(undefined4 *)((int)&DAT_00967f44 + iVar19) = puVar12[1];
          *(undefined4 *)((int)&DAT_00967f48 + iVar19) = puVar12[2];
          puVar1 = (undefined2 *)((int)pfVar14[2] + 0x10 + iVar19);
          *(undefined2 *)((int)&DAT_00967f50 + iVar19) = *puVar1;
          (&DAT_00967f52)[iVar19] = *(undefined1 *)(puVar1 + 1);
          iVar22 = iVar22 + 1;
          iVar19 = iVar19 + 0x14;
        } while (iVar22 < *(short *)pfVar14);
      }
      iVar22 = 0;
      puStack_e0 = (undefined2 *)0x0;
      if (0 < *(short *)pfVar14) {
        puVar12 = &DAT_00967f40;
        do {
          cVar9 = FUN_004120c0(puVar12,param_2);
          if (cVar9 != '\0') {
            (&DAT_00967d40)[(int)puStack_e0] = iVar22;
            puStack_e0 = (undefined2 *)((int)puStack_e0 + 1);
          }
          iVar22 = iVar22 + 1;
          puVar12 = puVar12 + 5;
        } while (iVar22 < *(short *)pfVar14);
      }
      iVar22 = 0;
      if (0 < *psVar6) {
        iVar19 = 0;
        do {
          *(undefined4 *)((int)&DAT_0096734c + iVar19) =
               *(undefined4 *)(*(int *)(psVar6 + 4) + 0xc + iVar19);
          puVar12 = (undefined4 *)
                    FUN_0059c890(&uStack_70,&DAT_00968940,*(int *)(psVar6 + 4) + iVar19);
          *(undefined4 *)((int)&DAT_00967340 + iVar19) = *puVar12;
          *(undefined4 *)((int)&DAT_00967344 + iVar19) = puVar12[1];
          *(undefined4 *)((int)&DAT_00967348 + iVar19) = puVar12[2];
          puVar1 = (undefined2 *)(*(int *)(psVar6 + 4) + 0x10 + iVar19);
          *(undefined2 *)((int)&DAT_00967350 + iVar19) = *puVar1;
          (&DAT_00967352)[iVar19] = *(undefined1 *)(puVar1 + 1);
          iVar22 = iVar22 + 1;
          iVar19 = iVar19 + 0x14;
        } while (iVar22 < *psVar6);
      }
      iVar19 = 0;
      iVar22 = 0;
      iStack_c0 = 0;
      if (0 < *psVar6) {
        pfVar11 = (float *)&DAT_0096734c;
        do {
          if (((((*unaff_retaddr <= *pfVar11 + pfVar11[-3]) &&
                (pfVar11[-3] - *pfVar11 <= unaff_retaddr[3])) &&
               (unaff_retaddr[1] <= *pfVar11 + pfVar11[-2])) &&
              ((pfVar11[-2] - *pfVar11 <= unaff_retaddr[4] &&
               (unaff_retaddr[2] <= *pfVar11 + pfVar11[-1])))) &&
             (pfVar11[-1] - *pfVar11 <= unaff_retaddr[5])) {
            (&DAT_00967140)[iVar19] = iVar22;
            iVar19 = iVar19 + 1;
          }
          iVar22 = iVar22 + 1;
          pfVar11 = pfVar11 + 5;
          iStack_c0 = iVar19;
        } while (iVar22 < *psVar6);
      }
      if (((puStack_e0 != (undefined2 *)0x0) || (*(char *)((int)pfVar14 + 6) != '\0')) ||
         (iStack_c0 != 0)) {
        piVar17 = (int *)0x0;
        piStack_b8 = (int *)0x0;
        if (((*(byte *)((int)psVar6 + 7) & 1) != 0) && ((char)psVar6[3] != '\0')) {
          iVar22 = 0;
          if ('\0' < (char)psVar6[3]) {
            iVar19 = 0;
            do {
              (&DAT_0096734c)[(*psVar6 + iVar22) * 5] =
                   *(undefined4 *)(*(int *)(psVar6 + 8) + 0xc + iVar19);
              puVar12 = (undefined4 *)
                        FUN_0059c890(&uStack_70,&DAT_00968940,*(int *)(psVar6 + 8) + iVar19);
              iVar15 = *psVar6 + iVar22;
              (&DAT_00967340)[iVar15 * 5] = *puVar12;
              (&DAT_00967344)[iVar15 * 5] = puVar12[1];
              (&DAT_00967348)[iVar15 * 5] = puVar12[2];
              sVar4 = *psVar6;
              puVar1 = (undefined2 *)(*(int *)(psVar6 + 8) + 0x10 + iVar19);
              (&DAT_00967350)[(sVar4 + iVar22) * 10] = *puVar1;
              (&DAT_00967352)[(sVar4 + iVar22) * 0x14] = *(undefined1 *)(puVar1 + 1);
              iVar22 = iVar22 + 1;
              iVar19 = iVar19 + 0x24;
            } while (iVar22 < (char)psVar6[3]);
          }
          iVar22 = 0;
          if ('\0' < (char)psVar6[3]) {
            piVar20 = &DAT_00967140;
            do {
              iVar19 = *psVar6 + iVar22;
              if (((((*unaff_retaddr <=
                      (float)(&DAT_0096734c)[iVar19 * 5] + (float)(&DAT_00967340)[iVar19 * 5]) &&
                    ((float)(&DAT_00967340)[iVar19 * 5] - (float)(&DAT_0096734c)[iVar19 * 5] <=
                     unaff_retaddr[3])) &&
                   (unaff_retaddr[1] <=
                    (float)(&DAT_0096734c)[iVar19 * 5] + (float)(&DAT_00967344)[iVar19 * 5])) &&
                  (((float)(&DAT_00967344)[iVar19 * 5] - (float)(&DAT_0096734c)[iVar19 * 5] <=
                    unaff_retaddr[4] &&
                   (unaff_retaddr[2] <=
                    (float)(&DAT_0096734c)[iVar19 * 5] + (float)(&DAT_00967348)[iVar19 * 5])))) &&
                 ((float)(&DAT_00967348)[iVar19 * 5] - (float)(&DAT_0096734c)[iVar19 * 5] <=
                  unaff_retaddr[5])) {
                *piVar20 = iVar22;
                piVar20 = piVar20 + 1;
                piVar17 = (int *)((int)piVar17 + 1);
                piStack_b8 = piVar17;
                if (0x96733f < (int)piVar20) break;
              }
              iVar22 = iVar22 + 1;
              piStack_b8 = piVar17;
            } while (iVar22 < (char)psVar6[3]);
          }
        }
        iVar19 = 0;
        iVar22 = 0;
        iStack_bc = 0;
        if (0 < psVar6[1]) {
          iVar15 = 0;
          piStack_e4 = (int *)(fStack_b0 + fStack_a4);
          do {
            iVar16 = *(int *)(psVar6 + 6) + iVar15;
            if (((*(float *)(*(int *)(psVar6 + 6) + iVar15) <= (float)piStack_e4) &&
                (fStack_b0 - fStack_a4 <= *(float *)(iVar16 + 0xc))) &&
               ((*(float *)(iVar16 + 4) <= fStack_ac + fStack_a4 &&
                (((fStack_ac - fStack_a4 <= *(float *)(iVar16 + 0x10) &&
                  (*(float *)(iVar16 + 8) <= fStack_a8 + fStack_a4)) &&
                 (fStack_a8 - fStack_a4 <= *(float *)(iVar16 + 0x14))))))) {
              (&DAT_00967040)[iVar19] = iVar22;
              iVar19 = iVar19 + 1;
              iStack_bc = iVar19;
              if (0x3f < iVar19) break;
            }
            iVar22 = iVar22 + 1;
            iVar15 = iVar15 + 0x1c;
            iStack_bc = iVar19;
          } while (iVar22 < psVar6[1]);
        }
        iVar22 = iStack_bc;
        FUN_00416330(psVar6);
        uStack_b4 = *(uint *)(psVar6 + 0xe);
        iVar15 = 0;
        iVar16 = 0;
        iStack_c4 = 0;
        iVar19 = iStack_c4;
        if (psVar6[2] != 0) {
          if ((*(byte *)((int)psVar6 + 7) & 2) == 0) {
            if (0 < psVar6[2]) {
              iVar21 = 0;
              do {
                cVar9 = thunk_FUN_00401487(&fStack_b0,*(undefined4 *)(psVar6 + 10),
                                           *(int *)(psVar6 + 0xc) + iVar16 * 8,
                                           *(int *)(psVar6 + 0xe) + iVar21);
                iVar22 = iStack_bc;
                if (cVar9 != '\0') {
                  (&DAT_009666e0)[iVar15] = iVar16;
                  iVar15 = iVar15 + 1;
                  iVar19 = iVar15;
                  if (0x256 < iVar15) break;
                }
                iVar16 = iVar16 + 1;
                iVar21 = iVar21 + 10;
                iVar19 = iVar15;
              } while (iVar16 < psVar6[2]);
            }
          }
          else {
            iVar15 = 0;
            piStack_dc = (int *)0x0;
            while( true ) {
              if ((*(byte *)((int)psVar6 + 7) & 2) == 0) {
                iVar16 = 0;
              }
              else {
                iVar16 = *(int *)(*(int *)(psVar6 + 0xc) + -4);
              }
              iVar19 = iStack_c4;
              if (iVar16 <= iVar15) break;
              iVar22 = *(int *)(psVar6 + 0xc) - (int)piStack_dc;
              if ((((*(float *)(iVar22 + -0x20) <= fStack_b0 + fStack_a4) &&
                   (fStack_b0 - fStack_a4 <= *(float *)(iVar22 + -0x14))) &&
                  ((*(float *)(iVar22 + -0x1c) <= fStack_ac + fStack_a4 &&
                   ((fStack_ac - fStack_a4 <= *(float *)(iVar22 + -0x10) &&
                    (*(float *)(iVar22 + -0x18) <= fStack_a8 + fStack_a4)))))) &&
                 ((fStack_a8 - fStack_a4 <= *(float *)(iVar22 + -0xc) &&
                  (iVar19 = (int)*(short *)(iVar22 + -8), iVar19 <= *(short *)(iVar22 + -6))))) {
                iVar16 = iVar19 * 10;
                do {
                  cVar9 = thunk_FUN_00401487(&fStack_b0,*(undefined4 *)(psVar6 + 10),
                                             *(int *)(psVar6 + 0xc) + iVar19 * 8,
                                             *(int *)(psVar6 + 0xe) + iVar16);
                  if (cVar9 != '\0') {
                    (&DAT_009666e0)[iStack_c4] = iVar19;
                    iStack_c4 = iStack_c4 + 1;
                    if (0x256 < iStack_c4) break;
                  }
                  iVar19 = iVar19 + 1;
                  iVar16 = iVar16 + 10;
                } while (iVar19 <= *(short *)(iVar22 + -6));
              }
              iVar15 = iVar15 + 1;
              piStack_dc = piStack_dc + 7;
              iVar22 = iStack_bc;
            }
          }
        }
        iStack_c4 = iVar19;
        piVar17 = (int *)0x0;
        if (((iStack_c0 != 0) || (iVar22 != 0)) || (iStack_c4 != 0)) {
          piStack_e8 = (int *)0x0;
          param_3[10] = 0xbf800000;
          iStack_f0 = 0;
          piVar20 = piStack_e8;
          if (0 < (int)puStack_e0) {
            piStack_dc = &DAT_00967d40;
            do {
              piVar18 = piStack_dc;
              iStack_cc = *(int *)(iStack_d0 + 8) + *piStack_dc * 0x14;
              iVar22 = 0;
              uVar10 = 0;
              pfStack_ec = (float *)0x6753c21c;
              if (0 < iStack_c0) {
                do {
                  iVar19 = (&DAT_00967140)[iVar22];
                  if (iVar19 < *psVar6) {
                    iVar15 = *(int *)(psVar6 + 4);
                    iVar19 = iVar19 * 5;
LAB_00418d4d:
                    cVar9 = FUN_00416450(&DAT_00967f40 + *piVar18 * 5,iVar15 + iVar19 * 4,
                                         param_3 + (int)piVar17 * 0xb,&pfStack_ec);
                    if (cVar9 != '\0') {
                      uVar10 = 0x1000000;
                    }
                  }
                  else if (((*(byte *)((int)psVar6 + 7) & 1) != 0) && ((char)psVar6[3] != '\0')) {
                    iVar15 = *(int *)(psVar6 + 8);
                    iVar19 = (iVar19 - *psVar6) * 9;
                    goto LAB_00418d4d;
                  }
                  iVar22 = iVar22 + 1;
                } while (iVar22 < iStack_c0);
              }
              iVar22 = 0;
              if (0 < iStack_bc) {
                puVar12 = param_3 + (int)piVar17 * 0xb;
                do {
                  cVar9 = FUN_00412130(&DAT_00967f40 + *piVar18 * 5,
                                       (&DAT_00967040)[iVar22] * 0x1c + *(int *)(psVar6 + 6),puVar12
                                       ,&pfStack_ec);
                  if (cVar9 != '\0') {
                    *(undefined2 *)(puVar12 + 8) = *(undefined2 *)(iStack_cc + 0x10);
                    *(undefined1 *)((int)puVar12 + 0x22) = *(undefined1 *)(iStack_cc + 0x12);
                    if (((param_6 == '\0') || (2 < *(byte *)(iStack_cc + 0x11))) ||
                       (0x1e < (int)piVar17)) {
                      uVar10 = 0x1000000;
                    }
                    else {
                      piVar17 = (int *)((int)piVar17 + 1);
                      uVar10 = 0;
                      pfStack_ec = (float *)0x6753c21c;
                      puVar12[0x15] = 0xbf800000;
                      puVar12 = puVar12 + 0xb;
                    }
                  }
                  iVar22 = iVar22 + 1;
                  piVar18 = piStack_dc;
                } while (iVar22 < iStack_bc);
              }
              cVar9 = (char)((uint)uVar10 >> 0x18);
              iVar22 = 0;
              if (0 < iStack_c4) {
                piVar20 = param_3 + (int)piVar17 * 0xb;
                piStack_d4 = piVar20;
                do {
                  cVar9 = FUN_00416ba0(&DAT_00967f40 + *piVar18 * 5,*(undefined4 *)(psVar6 + 10),
                                       *(int *)(psVar6 + 0xc) + (&DAT_009666e0)[iVar22] * 8,
                                       *(int *)(psVar6 + 0xe) + (&DAT_009666e0)[iVar22] * 10,
                                       piStack_d4,&pfStack_ec);
                  if (cVar9 != '\0') {
                    if (((param_6 == '\0') || (2 < *(byte *)(iStack_cc + 0x11))) ||
                       (0x1e < (int)piVar17)) {
                      uVar10 = 0x1000000;
                    }
                    else {
                      piVar17 = (int *)((int)piVar17 + 1);
                      piStack_d4 = piVar20 + 0xb;
                      uVar10 = 0;
                      pfStack_ec = (float *)0x6753c21c;
                      piVar20[0x15] = -0x40800000;
                      piVar20 = piStack_d4;
                    }
                  }
                  cVar9 = (char)((uint)uVar10 >> 0x18);
                  iVar22 = iVar22 + 1;
                } while (iVar22 < iStack_c4);
              }
              if (cVar9 != '\0') {
                piVar20 = piVar17;
                if (0x1e < (int)piVar17) break;
                piVar17 = (int *)((int)piVar17 + 1);
                param_3[(int)piVar17 * 0xb + 10] = 0xbf800000;
              }
              iStack_f0 = iStack_f0 + 1;
              piStack_dc = piVar18 + 1;
              piVar20 = piVar17;
            } while (iStack_f0 < (int)puStack_e0);
          }
          piStack_e8 = piVar20;
          iVar22 = iStack_d0;
          if ((*(byte *)(iStack_d0 + 7) & 1) == 0) {
            iVar19 = 0;
            if ('\0' < *(char *)(iStack_d0 + 6)) {
              iVar15 = 0;
              do {
                puVar12 = (undefined4 *)
                          FUN_0059c890(&fStack_b0,&DAT_00968988,*(int *)(iVar22 + 0x10) + iVar15);
                *(undefined4 *)((int)&DAT_009664d0 + iVar15) = *puVar12;
                *(undefined4 *)((int)&DAT_009664d4 + iVar15) = puVar12[1];
                *(undefined4 *)((int)&DAT_009664d8 + iVar15) = puVar12[2];
                puVar12 = (undefined4 *)
                          FUN_0059c890(&fStack_90,&DAT_00968988,
                                       iVar15 + 0x10 + *(int *)(iVar22 + 0x10));
                *(undefined4 *)((int)&DAT_009664e0 + iVar15) = *puVar12;
                *(undefined4 *)((int)&DAT_009664e4 + iVar15) = puVar12[1];
                *(undefined4 *)((int)&DAT_009664e8 + iVar15) = puVar12[2];
                iVar19 = iVar19 + 1;
                iVar15 = iVar15 + 0x20;
              } while (iVar19 < *(char *)(iVar22 + 6));
            }
            piVar17 = (int *)0x0;
            piStack_e4 = (int *)0x0;
            if ('\0' < *(char *)(iStack_d0 + 6)) {
              do {
                (&DAT_00966490)[(int)piVar17] = piVar17;
                piVar17 = (int *)((int)piVar17 + 1);
                piStack_e4 = piVar17;
              } while ((int)piVar17 < (int)*(char *)(iStack_d0 + 6));
            }
            iStack_f0 = 0;
            if (0 < (int)piStack_e4) {
              piVar17 = &DAT_00966490;
              do {
                (&DAT_009666d0)[iStack_f0] = 0;
                iVar22 = 0;
                if (0 < iStack_c0) {
                  do {
                    iVar19 = *piVar17;
                    cVar9 = FUN_00412aa0(&DAT_009664d0 + iVar19 * 8,
                                         *(int *)(psVar6 + 4) + (&DAT_00967140)[iVar22] * 0x14,
                                         iVar19 * 0x2c + param_4,param_5 + iVar19);
                    if (cVar9 != '\0') {
                      (&DAT_009666d0)[iStack_f0] = 1;
                    }
                    iVar22 = iVar22 + 1;
                  } while (iVar22 < iStack_c0);
                }
                iVar22 = 0;
                if (0 < iStack_bc) {
                  do {
                    iVar19 = *piVar17;
                    cVar9 = FUN_00413100(&DAT_009664d0 + iVar19 * 8,
                                         (&DAT_00967040)[iVar22] * 0x1c + *(int *)(psVar6 + 6),
                                         iVar19 * 0x2c + param_4,param_5 + iVar19);
                    if (cVar9 != '\0') {
                      (&DAT_009666d0)[iStack_f0] = 1;
                    }
                    iVar22 = iVar22 + 1;
                  } while (iVar22 < iStack_bc);
                }
                iVar22 = 0;
                if (0 < iStack_c4) {
                  do {
                    iVar19 = *piVar17;
                    cVar9 = FUN_004140f0(&DAT_009664d0 + iVar19 * 8,*(undefined4 *)(psVar6 + 10),
                                         *(int *)(psVar6 + 0xc) + (&DAT_009666e0)[iVar22] * 8,
                                         *(int *)(psVar6 + 0xe) + (&DAT_009666e0)[iVar22] * 10,
                                         iVar19 * 0x2c + param_4,param_5 + iVar19,0);
                    if (cVar9 != '\0') {
                      (&DAT_009666d0)[iStack_f0] = 1;
                    }
                    iVar22 = iVar22 + 1;
                  } while (iVar22 < iStack_c4);
                }
                if ((&DAT_009666d0)[iStack_f0] != '\0') {
                  puVar12 = (undefined4 *)FUN_0059c890(&fStack_b0,param_1,*piVar17 * 0x2c + param_4)
                  ;
                  puVar13 = (undefined4 *)(*piVar17 * 0x2c + param_4);
                  *puVar13 = *puVar12;
                  puVar13[1] = puVar12[1];
                  puVar13[2] = puVar12[2];
                  puVar13 = (undefined4 *)
                            FUN_0059c790(&fStack_90,param_1,*piVar17 * 0x2c + 0x10 + param_4);
                  puVar12 = (undefined4 *)(*piVar17 * 0x2c + 0x10 + param_4);
                  *puVar12 = *puVar13;
                  puVar12[1] = puVar13[1];
                  puVar12[2] = puVar13[2];
                }
                iStack_f0 = iStack_f0 + 1;
                piVar17 = piVar17 + 1;
              } while (iStack_f0 < (int)piStack_e4);
            }
          }
          else {
            iVar19 = 0;
            if ('\0' < *(char *)(iStack_d0 + 6)) {
              iVar15 = 0;
              do {
                *(float *)(iVar15 + 8 + *(int *)(iStack_d0 + 0x10)) = param_5[iVar19];
                iVar19 = iVar19 + 1;
                iVar15 = iVar15 + 0x24;
              } while (iVar19 < *(char *)(iStack_d0 + 6));
            }
            iVar19 = 0;
            if ('\0' < *(char *)(iStack_d0 + 6)) {
              iVar15 = 0;
              puVar12 = &DAT_00967f40;
              do {
                puVar12[3] = *(undefined4 *)(iVar15 + 0xc + *(int *)(iVar22 + 0x10));
                puVar13 = (undefined4 *)
                          FUN_0059c890(&uStack_70,&DAT_00968988,*(int *)(iVar22 + 0x10) + iVar15);
                *puVar12 = *puVar13;
                puVar12[1] = puVar13[1];
                puVar12[2] = puVar13[2];
                puVar1 = (undefined2 *)(iVar15 + 0x10 + *(int *)(iVar22 + 0x10));
                *(undefined2 *)(puVar12 + 4) = *puVar1;
                *(undefined1 *)((int)puVar12 + 0x12) = *(undefined1 *)(puVar1 + 1);
                iVar19 = iVar19 + 1;
                iVar15 = iVar15 + 0x24;
                puVar12 = puVar12 + 5;
              } while (iVar19 < *(char *)(iVar22 + 6));
            }
            iVar22 = 0;
            if ('\0' < *(char *)(iStack_d0 + 6)) {
              piVar17 = param_3 + (int)piStack_e8 * 0xb;
              piStack_e4 = piVar17 + 10;
              puStack_e0 = (undefined2 *)(param_4 + 0x20);
              iStack_cc = 0;
              pfStack_ec = param_5;
              pfStack_c8 = (float *)&DAT_00967f4c;
              piStack_dc = piStack_e4;
              do {
                puVar1 = puStack_e0;
                (&DAT_009666d0)[iVar22] = 0;
                *piStack_dc = -0x40800000;
                if (((*param_2 <= *pfStack_c8 + pfStack_c8[-3]) &&
                    (pfStack_c8[-3] - *pfStack_c8 <= param_2[3])) &&
                   (((param_2[1] <= *pfStack_c8 + pfStack_c8[-2] &&
                     ((pfStack_c8[-2] - *pfStack_c8 <= param_2[4] &&
                      (param_2[2] <= *pfStack_c8 + pfStack_c8[-1])))) &&
                    (pfStack_c8[-1] - *pfStack_c8 <= param_2[5])))) {
                  iVar15 = *(int *)(iStack_d0 + 0x10) + iStack_cc;
                  uVar10 = 0;
                  piStack_d8 = (int *)0x6753c21c;
                  piStack_d4 = (int *)0x6753c21c;
                  iStack_f0 = 0;
                  iVar19 = iVar22;
                  if (0 < iStack_c0) {
                    do {
                      cVar9 = FUN_00416450(pfStack_c8 + -3,
                                           *(int *)(psVar6 + 4) + (&DAT_00967140)[iStack_f0] * 0x14,
                                           piVar17,&piStack_d8);
                      if (cVar9 != '\0') {
                        pfVar14 = (float *)FUN_0059c890(auStack_20,&DAT_00968940,piVar17);
                        fStack_7c = *pfVar14;
                        fStack_78 = pfVar14[1];
                        fStack_74 = pfVar14[2];
                        FUN_0059c790(auStack_38,&DAT_00968940,piVar17 + 4);
                        fVar7 = fStack_78 - *(float *)(iStack_cc + 4 + *(int *)(iStack_d0 + 0x10));
                        pfVar14 = (float *)(iStack_cc + *(int *)(iStack_d0 + 0x10));
                        fVar8 = fStack_7c - *pfVar14;
                        fVar2 = pfVar14[3];
                        fVar2 = SQRT((fVar2 * fVar2 - fVar7 * fVar7) - fVar8 * fVar8) + fStack_74;
                        if (*pfStack_ec <= fVar2) {
                          (&DAT_009666d0)[iVar19] = 1;
                          *pfStack_ec = fVar2;
                          thunk_FUN_015637e0(piVar17);
                          *(int *)(puVar1 + 4) = *piStack_dc;
                          *puVar1 = *(undefined2 *)(iVar15 + 0x10);
                          *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(iVar15 + 0x12);
                        }
                        piStack_d8 = (int *)0x6753c21c;
                      }
                      iStack_f0 = iStack_f0 + 1;
                    } while (iStack_f0 < iStack_c0);
                  }
                  iStack_f0 = 0;
                  if (0 < iStack_bc) {
                    do {
                      cVar9 = FUN_00412130(pfStack_c8 + -3,
                                           (&DAT_00967040)[iStack_f0] * 0x1c + *(int *)(psVar6 + 6),
                                           piVar17,&piStack_d8);
                      if (cVar9 != '\0') {
                        pfVar14 = (float *)FUN_0059c890(auStack_2c,&DAT_00968940,piVar17);
                        fStack_7c = *pfVar14;
                        fStack_78 = pfVar14[1];
                        fStack_74 = pfVar14[2];
                        puVar12 = (undefined4 *)FUN_0059c790(auStack_14,&DAT_00968940,piVar17 + 4);
                        uStack_70 = *puVar12;
                        uStack_6c = puVar12[1];
                        fStack_68 = (float)puVar12[2];
                        pfVar14 = (float *)(iStack_cc + *(int *)(iStack_d0 + 0x10));
                        if ((*(float *)(iStack_cc + 8 + *(int *)(iStack_d0 + 0x10)) <= fStack_74) ||
                           (fStack_68 <= 0.5)) {
                          if ((float)piStack_d8 < (float)piStack_d4) {
                            piStack_d4 = piStack_d8;
                            *(undefined2 *)(piVar17 + 8) = *(undefined2 *)(iVar15 + 0x10);
                            uVar10 = 0x1000000;
                            *(undefined1 *)((int)piVar17 + 0x22) = *(undefined1 *)(iVar15 + 0x12);
                          }
                        }
                        else {
                          fVar2 = SQRT((pfVar14[3] * pfVar14[3] -
                                       (fStack_78 - pfVar14[1]) * (fStack_78 - pfVar14[1])) -
                                       (fStack_7c - *pfVar14) * (fStack_7c - *pfVar14)) + fStack_74;
                          if (*pfStack_ec <= fVar2) {
                            if (pfVar14[3] * 0.35 < fVar2 - *pfStack_ec) {
                              piStack_d4 = piStack_d8;
                              *(undefined2 *)(piVar17 + 8) = *(undefined2 *)(iVar15 + 0x10);
                              uVar10 = 0x1000000;
                              *(undefined1 *)((int)piVar17 + 0x22) = *(undefined1 *)(iVar15 + 0x12);
                            }
                            (&DAT_009666d0)[iVar19] = 1;
                            *pfStack_ec = fVar2;
                            thunk_FUN_015637e0(piVar17);
                            *(int *)(puVar1 + 4) = *piStack_dc;
                            *puVar1 = *(undefined2 *)(iVar15 + 0x10);
                            *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(iVar15 + 0x12);
                          }
                        }
                      }
                      iStack_f0 = iStack_f0 + 1;
                      piStack_d8 = (int *)0x6753c21c;
                    } while (iStack_f0 < iStack_bc);
                  }
                  cVar9 = (char)((uint)uVar10 >> 0x18);
                  piVar20 = piVar17;
                  piVar18 = aiStack_64;
                  for (iVar22 = 0xb; iVar22 != 0; iVar22 = iVar22 + -1) {
                    *piVar18 = *piVar20;
                    piVar20 = piVar20 + 1;
                    piVar18 = piVar18 + 1;
                  }
                  iVar15 = 0;
                  iVar22 = iVar19;
                  if (0 < iStack_c4) {
                    do {
                      uStack_3c = 0xbf800000;
                      cVar9 = FUN_00416ba0(pfStack_c8 + -3,*(undefined4 *)(psVar6 + 10),
                                           *(int *)(psVar6 + 0xc) + (&DAT_009666e0)[iVar15] * 8,
                                           *(int *)(psVar6 + 0xe) + (&DAT_009666e0)[iVar15] * 10,
                                           aiStack_64,&piStack_d8);
                      if (cVar9 != '\0') {
                        iVar16 = uStack_b4 + (&DAT_009666e0)[iVar15] * 10;
                        fStack_9c = (float)(int)*(short *)(uStack_b4 + (&DAT_009666e0)[iVar15] * 10)
                                    * 0.00024414063;
                        fStack_98 = (float)(int)*(short *)(iVar16 + 2) * 0.00024414063;
                        fStack_94 = (float)(int)*(short *)(iVar16 + 4) * 0.00024414063;
                        if ((0.3 < fStack_94) && (0.9 < *(float *)(param_1 + 0x28))) {
                          fStack_54 = fStack_9c;
                          fStack_50 = fStack_98;
                          fStack_4c = fStack_94;
                        }
                        cVar9 = FUN_00413960(aiStack_64,&DAT_00968940,
                                             *(int *)(iStack_d0 + 0x10) + iStack_cc,piVar17,
                                             &DAT_009666d0 + iVar19,pfStack_ec,puStack_e0 + -0x10);
                        if (cVar9 != '\0') {
                          uVar10 = 0x1000000;
                        }
                      }
                      cVar9 = (char)((uint)uVar10 >> 0x18);
                      iVar15 = iVar15 + 1;
                    } while (iVar15 < iStack_c4);
                  }
                  puVar1 = puStack_e0;
                  if ((cVar9 != '\0') && ((int)piStack_e8 < 0x1f)) {
                    piStack_e8 = (int *)((int)piStack_e8 + 1);
                    piStack_dc = piStack_e4 + 0xb;
                    piVar17 = piStack_e4 + 1;
                    *piStack_dc = -0x40800000;
                    piStack_e4 = piStack_dc;
                  }
                  if ((&DAT_009666d0)[iVar22] == '\0') {
                    *pfStack_ec = -1e+08;
                  }
                  else {
                    puVar12 = (undefined4 *)(puStack_e0 + -0x10);
                    puVar13 = (undefined4 *)FUN_0059c890(&fStack_90,param_1,puVar12);
                    *puVar12 = *puVar13;
                    *(undefined4 *)(puVar1 + -0xe) = puVar13[1];
                    *(undefined4 *)(puVar1 + -0xc) = puVar13[2];
                    puVar12 = (undefined4 *)FUN_0059c790(&fStack_b0,param_1,puVar1 + -8);
                    *(undefined4 *)(puVar1 + -8) = *puVar12;
                    *(undefined4 *)(puVar1 + -6) = puVar12[1];
                    *(undefined4 *)(puVar1 + -4) = puVar12[2];
                  }
                }
                pfStack_c8 = pfStack_c8 + 5;
                iStack_cc = iStack_cc + 0x24;
                iVar22 = iVar22 + 1;
                puStack_e0 = puStack_e0 + 0x16;
                pfStack_ec = pfStack_ec + 1;
              } while (iVar22 < *(char *)(iStack_d0 + 6));
            }
          }
          if (0 < (int)piStack_e8) {
            piStack_e4 = piStack_e8;
            puVar12 = param_3;
            do {
              puVar13 = (undefined4 *)FUN_0059c890(&fStack_b0,param_1,puVar12);
              *puVar12 = *puVar13;
              puVar12[1] = puVar13[1];
              puVar12[2] = puVar13[2];
              puVar13 = (undefined4 *)FUN_0059c790(&fStack_90,param_1,puVar12 + 4);
              puVar12[4] = *puVar13;
              puVar12[5] = puVar13[1];
              piStack_e4 = (int *)((int)piStack_e4 + -1);
              puVar12[6] = puVar13[2];
              puVar12 = puVar12 + 0xb;
            } while (piStack_e4 != (int *)0x0);
          }
          puStack_e0 = (undefined2 *)0x0;
          pfStack_ec = (float *)0x0;
          piStack_d8 = (int *)0x0;
          if ((0 < iStack_c0) &&
             ((*(short *)(iStack_d0 + 4) != 0 || (*(short *)(iStack_d0 + 2) != 0)))) {
            fStack_84 = param_2[9];
            pfVar14 = (float *)FUN_0059c890(&fStack_b0,&DAT_00968940,param_2 + 6);
            fStack_90 = *pfVar14;
            fStack_8c = pfVar14[1];
            fStack_88 = pfVar14[2];
            if (*(short *)(iStack_d0 + 4) != 0) {
              if (unaff_retaddr[0xb] != 0.0) {
                FUN_00416330(unaff_retaddr[0xb]);
              }
              iVar22 = 0;
              if (0 < *(short *)(iStack_d0 + 4)) {
                iVar19 = 0;
                do {
                  cVar9 = thunk_FUN_00401487(&fStack_90,*(undefined4 *)(iStack_d0 + 0x14),
                                             *(int *)(iStack_d0 + 0x18) + iVar22 * 8,
                                             *(int *)(iStack_d0 + 0x1c) + iVar19);
                  if (cVar9 != '\0') {
                    (&DAT_00965b30)[(int)puStack_e0] = iVar22;
                    puStack_e0 = (undefined2 *)((int)puStack_e0 + 1);
                    if (0x256 < (int)puStack_e0) break;
                  }
                  iVar22 = iVar22 + 1;
                  iVar19 = iVar19 + 10;
                } while (iVar22 < *(short *)(iStack_d0 + 4));
              }
            }
            iVar22 = 0;
            if (0 < *(short *)(iStack_d0 + 2)) {
              iVar19 = 0;
              do {
                iVar15 = *(int *)(iStack_d0 + 0xc) + iVar19;
                if (((((*(float *)(*(int *)(iStack_d0 + 0xc) + iVar19) <= fStack_90 + fStack_84) &&
                      (fStack_90 - fStack_84 <= *(float *)(iVar15 + 0xc))) &&
                     (*(float *)(iVar15 + 4) <= fStack_8c + fStack_84)) &&
                    ((fStack_8c - fStack_84 <= *(float *)(iVar15 + 0x10) &&
                     (*(float *)(iVar15 + 8) <= fStack_88 + fStack_84)))) &&
                   (fStack_88 - fStack_84 <= *(float *)(iVar15 + 0x14))) {
                  (&DAT_00965a30)[(int)pfStack_ec] = iVar22;
                  pfStack_ec = (float *)((int)pfStack_ec + 1);
                }
                iVar22 = iVar22 + 1;
                iVar19 = iVar19 + 0x1c;
              } while (iVar22 < *(short *)(iStack_d0 + 2));
            }
            if (puStack_e0 != (undefined2 *)0x0) {
              puVar12 = param_3 + (int)piStack_e8 * 0xb;
              piStack_dc = (int *)(iStack_c0 - (int)piStack_b8);
              puVar12[10] = 0xbf800000;
              iStack_f0 = 0;
              if (0 < (int)piStack_dc) {
                piStack_d4 = &DAT_00967140;
                piStack_e4 = puVar12;
                do {
                  iVar22 = 0;
                  uStack_b4 = 0x6753c21c;
                  uVar10 = 0;
                  if (0 < (int)puStack_e0) {
                    do {
                      cVar9 = FUN_00416ba0(&DAT_00967340 + *piStack_d4 * 5,
                                           *(undefined4 *)(iStack_d0 + 0x14),
                                           *(int *)(iStack_d0 + 0x18) + (&DAT_00965b30)[iVar22] * 8,
                                           *(int *)(iStack_d0 + 0x1c) + (&DAT_00965b30)[iVar22] * 10
                                           ,puVar12,&uStack_b4);
                      if (cVar9 != '\0') {
                        uVar10 = 0x1000000;
                      }
                      iVar22 = iVar22 + 1;
                    } while (iVar22 < (int)puStack_e0);
                    if ((char)((uint)uVar10 >> 0x18) != '\0') {
                      fStack_9c = (float)puVar12[4] * -1.0;
                      fStack_98 = (float)puVar12[5] * -1.0;
                      fStack_94 = (float)puVar12[6] * -1.0;
                      puVar12[4] = fStack_9c;
                      puVar12[5] = fStack_98;
                      puVar12[6] = fStack_94;
                      if (0x1e < (int)piStack_e8) break;
                      puVar12 = piStack_e4 + 0xb;
                      piStack_e8 = (int *)((int)piStack_e8 + 1);
                      piStack_d8 = (int *)((int)piStack_d8 + 1);
                      piStack_e4[0x15] = 0xbf800000;
                      piStack_e4 = puVar12;
                    }
                  }
                  iStack_f0 = iStack_f0 + 1;
                  piStack_d4 = piStack_d4 + 1;
                } while (iStack_f0 < (int)piStack_dc);
              }
            }
            if ((pfStack_ec != (float *)0x0) &&
               (piVar17 = (int *)(iStack_c0 - (int)piStack_b8), 0 < (int)piVar17)) {
              piStack_b8 = &DAT_00967140;
              piStack_d4 = piVar17;
              do {
                iStack_cc = *(int *)(psVar6 + 4) + *piStack_b8 * 0x14;
                iVar22 = 0;
                uStack_b4 = 0x6753c21c;
                if (0 < (int)pfStack_ec) {
                  puVar12 = param_3 + (int)piStack_e8 * 0xb;
                  piStack_e4 = puVar12;
                  do {
                    cVar9 = FUN_00412130(&DAT_00967340 + *piStack_b8 * 5,
                                         (&DAT_00965a30)[iVar22] * 0x1c + *(int *)(iStack_d0 + 0xc),
                                         puVar12,&uStack_b4);
                    if (cVar9 != '\0') {
                      puVar1 = (undefined2 *)
                               ((&DAT_00965a30)[iVar22] * 0x1c + 0x18 + *(int *)(iStack_d0 + 0xc));
                      *(undefined2 *)(puVar12 + 8) = *puVar1;
                      *(undefined1 *)((int)puVar12 + 0x22) = *(undefined1 *)(puVar1 + 1);
                      *(undefined2 *)((int)puVar12 + 0x23) = *(undefined2 *)(iStack_cc + 0x10);
                      *(undefined1 *)((int)puVar12 + 0x25) = *(undefined1 *)(iStack_cc + 0x12);
                      fStack_9c = (float)puVar12[4] * -1.0;
                      fStack_98 = (float)puVar12[5] * -1.0;
                      fStack_94 = (float)puVar12[6] * -1.0;
                      puVar12[4] = fStack_9c;
                      puVar12[5] = fStack_98;
                      puVar12[6] = fStack_94;
                      if (0x1e < (int)piStack_e8) break;
                      puVar12 = piStack_e4 + 0xb;
                      piStack_e8 = (int *)((int)piStack_e8 + 1);
                      piStack_d8 = (int *)((int)piStack_d8 + 1);
                      piStack_e4[0x15] = 0xbf800000;
                      piStack_e4 = puVar12;
                    }
                    iVar22 = iVar22 + 1;
                  } while (iVar22 < (int)pfStack_ec);
                }
                piStack_b8 = piStack_b8 + 1;
                piStack_d4 = (int *)((int)piStack_d4 + -1);
              } while (piStack_d4 != (int *)0x0);
            }
          }
          iVar22 = (int)piStack_e8 - (int)piStack_d8;
          if (iVar22 < (int)piStack_e8) {
            param_3 = param_3 + iVar22 * 0xb + 8;
            piStack_e4 = (int *)((int)piStack_e8 - iVar22);
            do {
              uVar10 = uStack_4;
              puVar12 = (undefined4 *)FUN_0059c890(&fStack_b0,uStack_4,param_3 + -8);
              param_3[-8] = *puVar12;
              param_3[-7] = puVar12[1];
              param_3[-6] = puVar12[2];
              puVar12 = (undefined4 *)FUN_0059c790(&fStack_90,uVar10,param_3 + -4);
              param_3[-4] = *puVar12;
              param_3[-3] = puVar12[1];
              param_3[-2] = puVar12[2];
              uVar5 = *(undefined2 *)param_3;
              bVar3 = *(byte *)((int)param_3 + 2);
              uStack_b4 = (uint)bVar3;
              *(undefined2 *)param_3 = *(undefined2 *)((int)param_3 + 3);
              *(undefined1 *)((int)param_3 + 2) = *(undefined1 *)((int)param_3 + 5);
              *(undefined2 *)((int)param_3 + 3) = uVar5;
              *(byte *)((int)param_3 + 5) = bVar3;
              param_3 = param_3 + 0xb;
              piStack_e4 = (int *)((int)piStack_e4 + -1);
            } while (piStack_e4 != (int *)0x0);
          }
          return piStack_e8;
        }
      }
    }
  }
  return (int *)0x0;
}

