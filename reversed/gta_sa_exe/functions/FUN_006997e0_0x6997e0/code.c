/*
 * Decompiled function
 * Entry address: 0x6997e0
 * Signature: undefined FUN_006997e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00698f30 @ 0x698f30 | (global)
 * CALLEE: FUN_005a1b60 @ 0x5a1b60 | (global)
 * CALLEE: FUN_00699230 @ 0x699230 | (global)
 * CALLEE: FUN_00698740 @ 0x698740 | (global)
 * CALLEE: FUN_005523d0 @ 0x5523d0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_005521d0 @ 0x5521d0 | (global)
 * CALLEE: FUN_00699120 @ 0x699120 | (global)
 * CALLEE: FUN_005523c0 @ 0x5523c0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char * | char
 * TYPE: float | float
 */

void FUN_006997e0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  int iStack_2c;
  uint uStack_28;
  undefined1 auStack_14 [16];
  
  if (DAT_00a43088 != '\x01') {
    pcVar18 = &DAT_00c197c8;
    do {
      cVar6 = *pcVar18;
      if (cVar6 == '\x01') {
        iVar17 = *(int *)(pcVar18 + 0x10);
        if (iVar17 != 0) {
          if (*(int *)(iVar17 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0();
          }
          if (0.9 <= *(float *)(*(int *)(iVar17 + 0x14) + 0x28)) goto LAB_00699892;
        }
LAB_00699884:
        DAT_00c197a4 = DAT_00c197a4 + -1;
        *pcVar18 = '\0';
      }
      else if (cVar6 == '\x02') {
        iVar17 = *(int *)(pcVar18 + 0x10);
        if ((iVar17 == 0) ||
           (0.01 < SQRT(*(float *)(iVar17 + 0x4c) * *(float *)(iVar17 + 0x4c) +
                        *(float *)(iVar17 + 0x48) * *(float *)(iVar17 + 0x48) +
                        *(float *)(iVar17 + 0x44) * *(float *)(iVar17 + 0x44)))) goto LAB_00699884;
      }
      else if ((cVar6 == '\x03') && (*(int *)(pcVar18 + 0x10) == 0)) goto LAB_00699884;
LAB_00699892:
      piVar5 = DAT_00b7449c;
      piVar11 = DAT_00b74494;
      pcVar18 = pcVar18 + 0x1c;
    } while ((int)pcVar18 < 0xc1a2b8);
    if ((DAT_00b7cb4c & 0x1f) == 0x1a) {
      iVar17 = DAT_00b74494[2];
      if (iVar17 != 0) {
        iVar15 = iVar17 * 0xa18;
        do {
          pcVar18 = (char *)(piVar11[1] + -1 + iVar17);
          iVar17 = iVar17 + -1;
          iVar15 = iVar15 + -0xa18;
          if (((-1 < *pcVar18) && (iVar19 = *piVar11 + iVar15, iVar19 != 0)) &&
             ((*(int *)(iVar19 + 0x590) == 0 &&
              ((SQRT(*(float *)(iVar19 + 0x4c) * *(float *)(iVar19 + 0x4c) +
                     *(float *)(iVar19 + 0x48) * *(float *)(iVar19 + 0x48) +
                     *(float *)(iVar19 + 0x44) * *(float *)(iVar19 + 0x44)) < 0.005 &&
               ((*(byte *)(iVar19 + 0x42e) & 4) != 0)))))) {
            pfVar8 = (float *)(*(int *)(iVar19 + 0x14) + 0x30);
            if (*(int *)(iVar19 + 0x14) == 0) {
              pfVar8 = (float *)(iVar19 + 4);
            }
            pfVar7 = (float *)FUN_0056e010(auStack_14,0xffffffff);
            if (SQRT((*pfVar7 - *pfVar8) * (*pfVar7 - *pfVar8) +
                     (pfVar7[1] - pfVar8[1]) * (pfVar7[1] - pfVar8[1])) < 25.0) {
              FUN_00698f30(2,iVar19,0);
            }
          }
        } while (iVar17 != 0);
        return;
      }
    }
    else if ((DAT_00b7cb4c & 0x1f) == 0x1c) {
      iVar17 = DAT_00b7449c[2];
      if (iVar17 != 0) {
        iVar15 = iVar17 * 0x19c;
        do {
          iVar19 = iVar17 + -1;
          iVar17 = iVar17 + -1;
          iVar15 = iVar15 + -0x19c;
          if ((((-1 < *(char *)(iVar19 + piVar5[1])) && (iVar19 = *piVar5 + iVar15, iVar19 != 0)) &&
              (0.95 < *(float *)(*(int *)(iVar19 + 0x14) + 0x28))) &&
             (cVar6 = FUN_005a1b60(), cVar6 != '\0')) {
            pfVar8 = (float *)(*(int *)(iVar19 + 0x14) + 0x30);
            if (*(int *)(iVar19 + 0x14) == 0) {
              pfVar8 = (float *)(iVar19 + 4);
            }
            pfVar7 = (float *)FUN_0056e010(auStack_14,0xffffffff);
            if (SQRT((*pfVar7 - *pfVar8) * (*pfVar7 - *pfVar8) +
                     (pfVar7[1] - pfVar8[1]) * (pfVar7[1] - pfVar8[1])) < 25.0) {
              FUN_00698f30(1,iVar19,0);
            }
          }
        } while (iVar17 != 0);
        return;
      }
    }
    else {
      iVar17 = (int)DAT_00c1a2b8;
      if (((byte)DAT_00b7cb4c & 7) == 5) {
        while (iVar15 = iVar17, iVar15 != 0) {
          iVar17 = *(int *)(iVar15 + 4);
          cVar6 = FUN_00699230();
          if (cVar6 == '\0') {
            FUN_00698740();
            if (DAT_00c1a2b8 == (int *)iVar15) {
              DAT_00c1a2b8 = *(int **)(iVar15 + 4);
            }
            if (*(int *)(iVar15 + 8) != 0) {
              *(undefined4 *)(*(int *)(iVar15 + 8) + 4) = *(undefined4 *)(iVar15 + 4);
            }
            if (*(int *)(iVar15 + 4) != 0) {
              *(undefined4 *)(*(int *)(iVar15 + 4) + 8) = *(undefined4 *)(iVar15 + 8);
            }
            FUN_005523d0();
          }
        }
        iVar17 = FUN_0056e0d0(0xffffffff,0);
        if (iVar17 == 0) {
          pfVar8 = (float *)FUN_0056e010(auStack_14,0xffffffff);
          fVar1 = *pfVar8;
          iVar17 = FUN_0056e010(auStack_14,0xffffffff);
          fVar2 = *(float *)(iVar17 + 4);
          pfVar8 = (float *)FUN_0056e010(auStack_14,0xffffffff);
          fVar3 = *pfVar8;
          iVar17 = FUN_0056e010(auStack_14,0xffffffff);
          fVar4 = *(float *)(iVar17 + 4);
          fVar1 = (fVar1 - 30.0) * 0.02 + 60.0;
          FUN_008219f0((double)fVar1);
          iVar17 = FUN_00821b40();
          if (iVar17 < 1) {
            uVar9 = 0;
          }
          else {
            FUN_008219f0((double)fVar1);
            uVar9 = FUN_00821b40();
          }
          fVar1 = (fVar2 - 30.0) * 0.02 + 60.0;
          FUN_008219f0((double)fVar1);
          iVar17 = FUN_00821b40();
          if (iVar17 < 1) {
            uStack_28 = 0;
          }
          else {
            FUN_008219f0((double)fVar1);
            uStack_28 = FUN_00821b40();
          }
          fVar1 = (fVar3 + 30.0) * 0.02 + 60.0;
          FUN_008219f0((double)fVar1);
          iVar17 = FUN_00821b40();
          iVar15 = 0x77;
          if (iVar17 < 0x77) {
            FUN_008219f0((double)fVar1);
            iStack_2c = FUN_00821b40();
          }
          else {
            iStack_2c = 0x77;
          }
          fVar1 = (fVar4 + 30.0) * 0.02 + 60.0;
          FUN_008219f0((double)fVar1);
          iVar17 = FUN_00821b40();
          if (iVar17 < 0x77) {
            FUN_008219f0((double)fVar1);
            iVar15 = FUN_00821b40();
          }
          if (DAT_00b7cd78 == -1) {
            thunk_FUN_00408258();
            sVar14 = 1;
          }
          else {
            sVar14 = DAT_00b7cd78 + 1;
          }
          DAT_00b7cd78 = sVar14;
          if ((int)uStack_28 <= iVar15) {
            do {
              if ((int)uVar9 <= iStack_2c) {
                uVar12 = ((int)uStack_28 < 1) - 1 & uStack_28;
                uVar16 = uVar9;
                do {
                  uVar13 = ((int)uVar16 < 1) - 1 & uVar16;
                  if (0x76 < (int)uVar13) {
                    uVar13 = 0x77;
                  }
                  uVar10 = uVar12;
                  if (0x76 < (int)uVar12) {
                    uVar10 = 0x77;
                  }
                  for (piVar11 = (int *)(&DAT_00b7d0b8)[(uVar10 * 0x78 + uVar13) * 2];
                      piVar11 != (int *)0x0; piVar11 = (int *)piVar11[1]) {
                    iVar17 = *piVar11;
                    if (*(short *)(iVar17 + 0x2c) != sVar14) {
                      *(short *)(iVar17 + 0x2c) = sVar14;
                      cVar6 = FUN_00699230();
                      sVar14 = DAT_00b7cd78;
                      if ((cVar6 != '\0') &&
                         (cVar6 = FUN_005521d0(), sVar14 = DAT_00b7cd78, cVar6 == '\0')) {
                        FUN_00699120();
                        piVar11 = (int *)FUN_005523c0(0xc);
                        if (piVar11 == (int *)0x0) {
                          piVar11 = (int *)0x0;
                        }
                        else {
                          *piVar11 = iVar17;
                        }
                        piVar11[2] = 0;
                        piVar11[1] = (int)DAT_00c1a2b8;
                        if (DAT_00c1a2b8 == (int *)0x0) {
                          DAT_00c1a2b8 = piVar11;
                          return;
                        }
                        *(int **)((int)DAT_00c1a2b8 + 8) = piVar11;
                        DAT_00c1a2b8 = piVar11;
                        return;
                      }
                    }
                  }
                  uVar16 = uVar16 + 1;
                } while ((int)uVar16 <= iStack_2c);
              }
              uStack_28 = uStack_28 + 1;
              if (iVar15 < (int)uStack_28) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
}

