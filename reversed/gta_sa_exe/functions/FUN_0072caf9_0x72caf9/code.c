/*
 * Decompiled function
 * Entry address: 0x72caf9
 * Signature: undefined FUN_0072caf9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: double | double
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

void FUN_0072caf9(void)

{
  float fVar1;
  undefined4 uVar2;
  code *pcVar3;
  bool bVar4;
  int in_EAX;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int unaff_EBX;
  int unaff_EBP;
  float *pfVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  bool in_ZF;
  char in_SF;
  char in_OF;
  float10 fVar16;
  int iStack0000000c;
  int iStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  int iStack00000020;
  float fStack00000024;
  int iStack00000028;
  int iStack0000002c;
  float fStack00000030;
  float fStack00000034;
  byte bStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  float fStack00000044;
  double dVar17;
  
  _bStack00000038 = (uint5)bStack00000038;
  if (!in_ZF && in_OF == in_SF) {
    pfVar9 = *(float **)(unaff_EBP + 8);
    fStack00000034 = 1.4013e-45;
    do {
      if ((int)fStack00000034 < unaff_EBX) {
        pfVar13 = pfVar9 + 5;
        iVar8 = (int)fStack00000034;
        do {
          if ((*pfVar9 == *(float *)(*(int *)(unaff_EBP + 8) + iVar8 * 8)) &&
             (pfVar9[1] == *(float *)(*(int *)(unaff_EBP + 8) + 4 + iVar8 * 8))) {
            if (iVar8 < in_EAX) {
              iVar11 = in_EAX - iVar8;
              pfVar5 = pfVar13;
              do {
                pfVar5[-3] = pfVar5[-1];
                pfVar5[-2] = *pfVar5;
                pfVar5 = pfVar5 + 2;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              unaff_EBX = *(int *)(unaff_EBP + 0xc);
            }
            unaff_EBX = unaff_EBX + -1;
            in_EAX = in_EAX + -1;
            iVar8 = iVar8 + -1;
            *(int *)(unaff_EBP + 0xc) = unaff_EBX;
            pfVar13 = pfVar13 + -2;
          }
          iVar8 = iVar8 + 1;
          pfVar13 = pfVar13 + 2;
        } while (iVar8 < unaff_EBX);
      }
      pfVar9 = pfVar9 + 2;
      in_EAX = unaff_EBX + -1;
      bVar4 = (int)fStack00000034 < in_EAX;
      fStack00000034 = (float)((int)fStack00000034 + 1);
    } while (bVar4);
  }
  fVar1 = *(float *)(*(int *)(unaff_EBP + 8) + 4);
  iVar8 = 0;
  iVar11 = 1;
  if (3 < unaff_EBX + -1) {
    iVar12 = 4;
    pfVar9 = (float *)(*(int *)(unaff_EBP + 8) + 0x14);
    do {
      if (pfVar9[-2] < fVar1) {
        fVar1 = pfVar9[-2];
        iVar8 = iVar11;
      }
      if (*pfVar9 < fVar1) {
        iVar8 = iVar12 + -2;
        fVar1 = *pfVar9;
      }
      if (pfVar9[2] < fVar1) {
        iVar8 = iVar12 + -1;
        fVar1 = pfVar9[2];
      }
      if (pfVar9[4] < fVar1) {
        fVar1 = pfVar9[4];
        iVar8 = iVar12;
      }
      iVar12 = iVar12 + 4;
      iVar11 = iVar11 + 4;
      pfVar9 = pfVar9 + 8;
    } while (iVar12 < unaff_EBX);
  }
  if (iVar11 < unaff_EBX) {
    pfVar9 = (float *)(*(int *)(unaff_EBP + 8) + 4 + iVar11 * 8);
    do {
      if (*pfVar9 < fVar1) {
        fVar1 = *pfVar9;
        iVar8 = iVar11;
      }
      iVar11 = iVar11 + 1;
      pfVar9 = pfVar9 + 2;
    } while (iVar11 < unaff_EBX);
  }
  iVar11 = *(int *)(unaff_EBP + 8);
  uVar2 = *(undefined4 *)(iVar11 + iVar8 * 8);
  *(undefined1 *)((int)&stack0x00000038 + iVar8) = 1;
  uStack00000040 = uVar2;
  iStack00000020 = 1;
  fStack00000044 = *(float *)(iVar11 + 4 + iVar8 * 8);
  fStack00000030 = 0.0;
  iVar11 = _bStack00000038;
  while( true ) {
    iVar12 = 0;
    fStack00000034 = 99999.9;
    if (0 < *(int *)(unaff_EBP + 0xc)) {
      do {
        if (iVar12 != iVar8) {
          iVar6 = *(int *)(unaff_EBP + 8);
          fVar16 = (float10)FUN_0053cc70(*(float *)(iVar6 + iVar12 * 8) -
                                         *(float *)(iVar6 + iVar8 * 8),
                                         *(float *)(iVar6 + 4 + iVar12 * 8) -
                                         *(float *)(iVar6 + 4 + iVar8 * 8));
          fVar16 = fVar16 - (float10)fStack00000030;
          if (fVar16 < (float10)0.0) {
            do {
              fVar16 = fVar16 + (float10)6.2831855;
            } while (fVar16 < (float10)0.0);
          }
          if ((float10)6.2831855 <= fVar16) {
            do {
              fVar16 = fVar16 - (float10)6.2831855;
            } while ((float10)6.2831855 <= fVar16);
          }
          if (fVar16 < (float10)fStack00000034) {
            fStack00000034 = (float)fVar16;
            iVar11 = iVar12;
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)(unaff_EBP + 0xc));
    }
    if (*(char *)((int)&stack0x00000038 + iVar11) != '\0') break;
    fStack00000030 = fStack00000034 + fStack00000030;
    uVar2 = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4 + iVar11 * 8);
    *(undefined4 *)((int)&stack0x00000040 + iStack00000020 * 8) =
         *(undefined4 *)(*(int *)(unaff_EBP + 8) + iVar11 * 8);
    *(undefined4 *)((int)&stack0x00000044 + iStack00000020 * 8) = uVar2;
    iStack00000020 = iStack00000020 + 1;
    *(undefined1 *)((int)&stack0x00000038 + iVar11) = 1;
    iVar8 = iVar11;
  }
  if (2 < iStack00000020) {
    iVar8 = 0;
    fStack00000018 = fStack00000044;
    iStack00000010 = 9999;
    iStack0000000c = -9999;
    iVar11 = 1;
    fVar1 = fStack00000044;
    if (3 < iStack00000020 + -1) {
      iVar12 = 4;
      do {
        if (fVar1 <= *(float *)((int)&stack0x00000044 + iVar11 * 8)) {
          if (fStack00000018 < *(float *)((int)&stack0x00000044 + iVar11 * 8)) {
            fStack00000018 = *(float *)((int)&stack0x00000044 + iVar11 * 8);
          }
        }
        else {
          fVar1 = *(float *)((int)&stack0x00000044 + iVar11 * 8);
          iVar8 = iVar11;
        }
        if (fVar1 <= *(float *)(&stack0x0000004c + iVar11 * 8)) {
          if (fStack00000018 < *(float *)(&stack0x0000004c + iVar11 * 8)) {
            fStack00000018 = *(float *)(&stack0x0000004c + iVar11 * 8);
          }
        }
        else {
          iVar8 = iVar12 + -2;
          fVar1 = *(float *)(&stack0x0000004c + iVar11 * 8);
        }
        if (fVar1 <= *(float *)(&stack0x00000054 + iVar11 * 8)) {
          if (fStack00000018 < *(float *)(&stack0x00000054 + iVar11 * 8)) {
            fStack00000018 = *(float *)(&stack0x00000054 + iVar11 * 8);
          }
        }
        else {
          iVar8 = iVar12 + -1;
          fVar1 = *(float *)(&stack0x00000054 + iVar11 * 8);
        }
        if (fVar1 <= *(float *)(&stack0x0000005c + iVar11 * 8)) {
          if (fStack00000018 < *(float *)(&stack0x0000005c + iVar11 * 8)) {
            fStack00000018 = *(float *)(&stack0x0000005c + iVar11 * 8);
          }
        }
        else {
          fVar1 = *(float *)(&stack0x0000005c + iVar11 * 8);
          iVar8 = iVar12;
        }
        iVar12 = iVar12 + 4;
        iVar11 = iVar11 + 4;
      } while (iVar12 < iStack00000020);
    }
    for (; iVar11 < iStack00000020; iVar11 = iVar11 + 1) {
      if (fVar1 <= *(float *)((int)&stack0x00000044 + iVar11 * 8)) {
        if (fStack00000018 < *(float *)((int)&stack0x00000044 + iVar11 * 8)) {
          fStack00000018 = *(float *)((int)&stack0x00000044 + iVar11 * 8);
        }
      }
      else {
        fVar1 = *(float *)((int)&stack0x00000044 + iVar11 * 8);
        iVar8 = iVar11;
      }
    }
    FUN_008219f0((double)fVar1);
    iStack00000028 = FUN_00821b40();
    FUN_008219f0((double)fStack00000018);
    fStack00000034 = (float)FUN_00821b40();
    fStack00000030 = 0.0;
    iStack0000002c = iVar8;
    do {
      iVar11 = iStack0000002c;
      fStack00000030 = (float)((int)fStack00000030 + 1);
      iStack0000002c = iVar11 + -1;
      if (iStack0000002c < 0) {
        iStack0000002c = iStack00000020 + -1;
      }
      if (*(float *)((int)&stack0x00000040 + iVar11 * 8) < (float)iStack00000010) {
        FUN_008219f0((double)*(float *)((int)&stack0x00000040 + iVar11 * 8));
        iStack00000010 = FUN_00821b40();
      }
      fVar16 = (float10)FUN_008219f0((double)*(float *)((int)&stack0x00000044 + iStack0000002c * 8))
      ;
      _bStack00000038 = (double)CONCAT44(uStack0000003c,(float)fVar16);
      FUN_008219f0((double)*(float *)((int)&stack0x00000044 + iVar11 * 8));
      iVar12 = FUN_00821b40();
      iVar6 = FUN_00821b40();
    } while ((iVar12 == iVar6) && ((int)fStack00000030 < iStack00000020));
    fStack00000030 = 0.0;
    do {
      iVar12 = iVar8;
      fStack00000030 = (float)((int)fStack00000030 + 1);
      iVar8 = iVar12 + 1;
      if (iVar8 == iStack00000020) {
        iVar8 = 0;
      }
      if ((float)iStack0000000c < *(float *)((int)&stack0x00000040 + iVar12 * 8)) {
        FUN_008219f0((double)*(float *)((int)&stack0x00000040 + iVar12 * 8));
        iStack0000000c = FUN_00821b40();
      }
      fVar16 = (float10)FUN_008219f0((double)*(float *)((int)&stack0x00000044 + iVar8 * 8));
      _bStack00000038 = (double)CONCAT44(uStack0000003c,(float)fVar16);
      FUN_008219f0((double)*(float *)((int)&stack0x00000044 + iVar12 * 8));
      iVar6 = FUN_00821b40();
      iVar7 = FUN_00821b40();
    } while ((iVar6 == iVar7) && ((int)fStack00000030 < iStack00000020));
    fStack00000018 =
         (*(float *)((int)&stack0x00000040 + iVar8 * 8) -
         *(float *)((int)&stack0x00000040 + iVar12 * 8)) /
         (*(float *)((int)&stack0x00000044 + iVar8 * 8) -
         *(float *)((int)&stack0x00000044 + iVar12 * 8));
    fStack00000030 = (float)iVar8;
    fVar16 = (float10)FUN_00823820((double)*(float *)((int)&stack0x00000044 + iVar12 * 8));
    fStack00000024 =
         (float)((fVar16 - (float10)*(float *)((int)&stack0x00000044 + iVar12 * 8)) *
                 (float10)fStack00000018 + (float10)*(float *)((int)&stack0x00000040 + iVar12 * 8));
    fStack00000014 =
         (*(float *)((int)&stack0x00000040 + iStack0000002c * 8) -
         *(float *)((int)&stack0x00000040 + iVar11 * 8)) /
         (*(float *)((int)&stack0x00000044 + iStack0000002c * 8) -
         *(float *)((int)&stack0x00000044 + iVar11 * 8));
    fVar16 = (float10)FUN_00823820((double)*(float *)((int)&stack0x00000044 + iVar11 * 8));
    fStack0000001c =
         (float)((fVar16 - (float10)*(float *)((int)&stack0x00000044 + iVar11 * 8)) *
                 (float10)fStack00000014 + (float10)*(float *)((int)&stack0x00000040 + iVar11 * 8));
    if ((float)iStack00000028 != fStack00000034) {
      if (fStack00000014 < 0.0) {
        dVar17 = (double)fStack0000001c;
        _bStack00000038 = dVar17;
        FUN_008219f0(dVar17);
        iVar8 = FUN_00821b40();
        if (iVar8 < iStack00000010) {
          FUN_008219f0(dVar17);
          iStack00000010 = FUN_00821b40();
        }
      }
      if (0.0 <= fStack00000018) {
        dVar17 = (double)fStack00000024;
        _bStack00000038 = dVar17;
        FUN_008219f0(dVar17);
        iVar8 = FUN_00821b40();
        if (iStack0000000c < iVar8) {
          FUN_008219f0(dVar17);
          iStack0000000c = FUN_00821b40();
        }
      }
    }
    if (iStack00000028 <= (int)fStack00000034) {
      do {
        _bStack00000038 = (double)CONCAT44(uStack0000003c,iStack00000010);
        iVar8 = iStack00000010;
        while (iVar8 <= iStack0000000c) {
          (**(code **)(unaff_EBP + 0x10))(iVar8,iStack00000028);
          iVar11 = 0;
          if (0 < DAT_00c815b8) {
            iStack00000010 = DAT_00c815b8 + -1;
            iVar12 = DAT_00c815b8;
            do {
              if ((iVar8 == (&DAT_00c815a8)[iVar11]) && (iStack00000028 == (&DAT_00c81598)[iVar11]))
              {
                if (iVar11 < iStack00000010) {
                  puVar14 = &DAT_00c8159c + iVar11;
                  puVar15 = &DAT_00c81598 + iVar11;
                  for (uVar10 = iStack00000010 - iVar11 & 0x3fffffff; uVar10 != 0;
                      uVar10 = uVar10 - 1) {
                    *puVar15 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  puVar14 = &DAT_00c815ac + iVar11;
                  puVar15 = &DAT_00c815a8 + iVar11;
                  for (uVar10 = iStack00000010 - iVar11 & 0x3fffffff; uVar10 != 0;
                      uVar10 = uVar10 - 1) {
                    *puVar15 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  iVar12 = DAT_00c815b8;
                  iVar8 = _bStack00000038;
                }
                iVar12 = iVar12 + -1;
                iStack00000010 = iStack00000010 + -1;
                iVar11 = 4;
                DAT_00c815b8 = iVar12;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar12);
          }
          iVar8 = iVar8 + 1;
          _bStack00000038 = (double)CONCAT44(uStack0000003c,iVar8);
        }
        fStack00000024 = fStack00000018 + fStack00000024;
        iStack00000028 = iStack00000028 + 1;
        fStack0000001c = fStack00000014 + fStack0000001c;
        FUN_008219f0((double)*(float *)((int)&stack0x00000044 + iStack0000002c * 8));
        iVar8 = FUN_00821b40();
        bVar4 = 0.0 <= fStack00000014;
        if (iStack00000028 == iVar8) {
          if ((float)iStack00000028 == fStack00000034) {
            if (bVar4) {
              fVar1 = fStack0000001c - fStack00000014;
              goto LAB_0072d395;
            }
            do {
              FUN_008219f0((double)*(float *)((int)&stack0x00000040 + iStack0000002c * 8));
              iStack00000010 = FUN_00821b40();
              iStack0000002c = iStack0000002c + -1;
              if (iStack0000002c < 0) {
                iStack0000002c = iStack00000020 + -1;
              }
              FUN_008219f0((double)*(float *)((int)&stack0x00000040 + iStack0000002c * 8));
              iVar8 = FUN_00821b40();
            } while (iVar8 < iStack00000010);
          }
          else {
            if (bVar4) {
              fStack0000001c = fStack0000001c - fStack00000014;
            }
            else {
              fStack0000001c = *(float *)((int)&stack0x00000040 + iStack0000002c * 8);
            }
            FUN_008219f0((double)fStack0000001c);
            iStack00000010 = FUN_00821b40();
            do {
              iVar8 = iStack0000002c;
              iStack0000002c = iVar8 + -1;
              if (iStack0000002c < 0) {
                iStack0000002c = iStack00000020 + -1;
              }
              fVar1 = *(float *)((int)&stack0x00000040 + iVar8 * 8);
              dVar17 = (double)fVar1;
              _bStack00000038 = dVar17;
              FUN_008219f0(dVar17);
              iVar11 = FUN_00821b40();
              if (iVar11 < iStack00000010) {
                FUN_008219f0(dVar17);
                iStack00000010 = FUN_00821b40();
              }
              FUN_008219f0();
              iVar11 = FUN_00821b40();
            } while (iStack00000028 == iVar11);
            fStack00000014 =
                 (*(float *)((int)&stack0x00000040 + iStack0000002c * 8) -
                 *(float *)((int)&stack0x00000040 + iVar8 * 8)) /
                 (*(float *)((int)&stack0x00000044 + iStack0000002c * 8) -
                 *(float *)((int)&stack0x00000044 + iVar8 * 8));
            fVar16 = (float10)FUN_00823820((double)*(float *)((int)&stack0x00000044 + iVar8 * 8));
            fStack0000001c =
                 (float)((fVar16 - (float10)*(float *)((int)&stack0x00000044 + iVar8 * 8)) *
                         (float10)fStack00000014 + (float10)fVar1);
            if (fStack00000014 < 0.0) {
              dVar17 = (double)fStack0000001c;
              _bStack00000038 = dVar17;
              FUN_008219f0(dVar17);
              iVar8 = FUN_00821b40();
              if (iVar8 < iStack00000010) goto LAB_0072d39b;
            }
          }
        }
        else {
          fVar1 = fStack0000001c;
          if (bVar4) {
            fVar1 = fStack0000001c - fStack00000014;
          }
LAB_0072d395:
          dVar17 = (double)fVar1;
LAB_0072d39b:
          FUN_008219f0(dVar17);
          iStack00000010 = FUN_00821b40();
        }
        iVar8 = (int)fStack00000030;
        FUN_008219f0((double)*(float *)((int)&stack0x00000044 + (int)fStack00000030 * 8));
        iVar11 = FUN_00821b40();
        if (iStack00000028 == iVar11) {
          if ((float)iStack00000028 == fStack00000034) {
            if (fStack00000018 < 0.0) goto LAB_0072d574;
            do {
              FUN_008219f0((double)*(float *)((int)&stack0x00000040 + iVar8 * 8));
              iStack0000000c = FUN_00821b40();
              iVar8 = iVar8 + 1;
              if (iVar8 == iStack00000020) {
                iVar8 = 0;
              }
              FUN_008219f0();
              iVar11 = FUN_00821b40();
            } while (iStack0000000c < iVar11);
          }
          else {
            if (fStack00000018 < 0.0) {
              fStack00000024 = fStack00000024 - fStack00000018;
            }
            else {
              fStack00000024 = *(float *)((int)&stack0x00000040 + iVar8 * 8);
            }
            FUN_008219f0((double)fStack00000024);
            iStack0000000c = FUN_00821b40();
            iVar8 = (int)fStack00000030;
            do {
              iVar11 = iVar8;
              fStack00000030 = (float)(iVar11 + 1);
              if (fStack00000030 == (float)iStack00000020) {
                fStack00000030 = 0.0;
              }
              fVar1 = *(float *)((int)&stack0x00000040 + iVar11 * 8);
              dVar17 = (double)fVar1;
              _bStack00000038 = dVar17;
              FUN_008219f0(dVar17);
              iVar8 = FUN_00821b40();
              if (iStack0000000c < iVar8) {
                FUN_008219f0(dVar17);
                iStack0000000c = FUN_00821b40();
              }
              iVar8 = (int)fStack00000030;
              FUN_008219f0();
              iVar12 = FUN_00821b40();
            } while (iStack00000028 == iVar12);
            fStack00000018 =
                 (*(float *)((int)&stack0x00000040 + iVar8 * 8) -
                 *(float *)((int)&stack0x00000040 + iVar11 * 8)) /
                 (*(float *)((int)&stack0x00000044 + iVar8 * 8) -
                 *(float *)((int)&stack0x00000044 + iVar11 * 8));
            fVar16 = (float10)FUN_00823820();
            fStack00000024 =
                 (float)((fVar16 - (float10)*(float *)((int)&stack0x00000044 + iVar11 * 8)) *
                         (float10)fStack00000018 + (float10)fVar1);
            iVar8 = (int)fStack00000030;
            if (0.0 <= fStack00000018) {
              _bStack00000038 = (double)fStack00000024;
              FUN_008219f0();
              iVar11 = FUN_00821b40();
              iVar8 = (int)fStack00000030;
              if (iStack0000000c < iVar11) goto LAB_0072d574;
            }
          }
        }
        else {
LAB_0072d574:
          FUN_008219f0();
          iStack0000000c = FUN_00821b40();
          iVar8 = (int)fStack00000030;
        }
        fStack00000030 = (float)iVar8;
      } while (iStack00000028 <= (int)fStack00000034);
    }
    iVar8 = 0;
    if (0 < DAT_00c815b8) {
      pcVar3 = *(code **)(unaff_EBP + 0x10);
      do {
        (*pcVar3)((&DAT_00c815a8)[iVar8],(&DAT_00c81598)[iVar8]);
        iVar8 = iVar8 + 1;
      } while (iVar8 < DAT_00c815b8);
    }
    DAT_00c815b8 = 0;
  }
  return;
}

