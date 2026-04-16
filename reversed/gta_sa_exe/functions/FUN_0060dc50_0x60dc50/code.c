/*
 * Decompiled function
 * Entry address: 0x60dc50
 * Signature: undefined FUN_0060dc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0073b380 @ 0x73b380 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_0049cce0 @ 0x49cce0 | (global)
 * CALLEE: FUN_0049cf90 @ 0x49cf90 | (global)
 * CALLEE: FUN_0060b550 @ 0x60b550 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0060d020 @ 0x60d020 | (global)
 * CALLEE: FUN_0059f320 @ 0x59f320 | (global)
 * CALLEE: FUN_00609f80 @ 0x609f80 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char * | char
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0060dc50(void)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  char cVar7;
  short sVar8;
  undefined4 uVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined4 *puVar13;
  int in_ECX;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  float10 fVar21;
  undefined4 uVar22;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  int iStack_88;
  int *piStack_84;
  int *piStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  int aiStack_40 [16];
  
  uVar22 = *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  uVar9 = FUN_005e6580();
  iStack_6c = FUN_00743c60(uVar22,uVar9);
  iVar17 = *(int *)(in_ECX + 0x71c);
  piStack_80 = *(int **)(iStack_6c + 4);
  piVar16 = (int *)(in_ECX + 0x71c);
  if (iVar17 != 0) {
    pfVar10 = (float *)(*(int *)(iVar17 + 0x14) + 0x30);
    if (*(int *)(iVar17 + 0x14) == 0) {
      pfVar10 = (float *)(iVar17 + 4);
    }
    iVar18 = *(int *)(in_ECX + 0x14);
    pfVar11 = (float *)(iVar18 + 0x30);
    if (iVar18 == 0) {
      pfVar11 = (float *)(in_ECX + 4);
    }
    fVar2 = *pfVar10;
    fVar3 = *pfVar11;
    iVar19 = *(int *)(iVar17 + 0x14) + 0x30;
    if (*(int *)(iVar17 + 0x14) == 0) {
      iVar19 = iVar17 + 4;
    }
    iVar14 = iVar18 + 0x30;
    if (iVar18 == 0) {
      iVar14 = in_ECX + 4;
    }
    fVar4 = *(float *)(iStack_6c + 4);
    fVar6 = *(float *)(iVar19 + 4) - *(float *)(iVar14 + 4);
    fVar20 = (float10)FUN_0073b380(iVar17);
    if (fVar20 * (float10)fVar4 < (float10)SQRT((fVar2 - fVar3) * (fVar2 - fVar3) + fVar6 * fVar6))
    {
      if (*piVar16 != 0) {
        FUN_00571a00(piVar16);
      }
      *piVar16 = 0;
      return 0;
    }
    return 1;
  }
  iStack_88 = 0;
  uStack_68 = 0xc61c4000;
  fVar20 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x10),
                                 *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x14));
  if (*(int *)(in_ECX + 0x598) == 0) {
    uVar22 = 0;
  }
  else {
    if (*(int *)(in_ECX + 0x598) != 1) goto LAB_0060dd73;
    uVar22 = 1;
  }
  FUN_0053fb70(uVar22);
LAB_0060dd73:
  sVar8 = FUN_0053fc90();
  if ((60.0 < ABS((float)(int)sVar8)) || (sVar8 = FUN_0053fd30(), 60.0 < ABS((float)(int)sVar8))) {
    sVar8 = FUN_0053fd30();
    sVar8 = FUN_0053fc90((float)(int)sVar8);
    fVar20 = (float10)FUN_0053cbe0(0,0,(float)-(int)sVar8);
    fVar20 = (float10)FUN_0053cb50((float)((fVar20 - (float10)DAT_00b6f178) + (float10)1.5707964));
  }
  fStack_90 = (float)fVar20;
  if (*(int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX) == 0x29) {
    iVar17 = *(int *)(in_ECX + 0x14);
    if (iVar17 == 0) {
      fStack_8c = *(float *)(in_ECX + 0x10);
    }
    else {
      fVar20 = (float10)fpatan(-(float10)*(float *)(iVar17 + 0x10),
                               (float10)*(float *)(iVar17 + 0x14));
      fStack_8c = (float)fVar20;
    }
    fStack_94 = 3.1415927;
    if (iVar17 == 0) {
      pfVar10 = (float *)(in_ECX + 4);
    }
    else {
      pfVar10 = (float *)(iVar17 + 0x30);
    }
    fStack_70 = *(float *)(iVar17 + 0x18) * 8.0 + pfVar10[2];
    iVar18 = 0;
    fStack_74 = *(float *)(iVar17 + 0x14) * 8.0 + pfVar10[1];
    fStack_78 = *(float *)(iVar17 + 0x10) * 8.0 + *pfVar10;
    FUN_00564a20(&fStack_78,0x41000000,0,&fStack_7c,0xf,aiStack_40,1,0,0,0,0);
    iVar17 = 0;
    if (0 < fStack_7c._0_2_) {
      do {
        cVar7 = FUN_0049cce0(aiStack_40[iVar17]);
        if ((cVar7 != '\0') && (cVar7 = FUN_0049cf90(aiStack_40[iVar17]), cVar7 != -1)) {
          pfVar10 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
          if (*(int *)(in_ECX + 0x14) == 0) {
            pfVar10 = (float *)(in_ECX + 4);
          }
          iVar19 = aiStack_40[iVar17];
          if (*(int *)(iVar19 + 0x14) == 0) {
            pfVar11 = (float *)(iVar19 + 4);
          }
          else {
            pfVar11 = (float *)(*(int *)(iVar19 + 0x14) + 0x30);
          }
          fVar20 = (float10)*pfVar11 - (float10)*pfVar10;
          fVar21 = (float10)pfVar11[1] - (float10)pfVar10[1];
          if (fVar21 * fVar21 +
              ((float10)pfVar11[2] - (float10)pfVar10[2]) *
              ((float10)pfVar11[2] - (float10)pfVar10[2]) + fVar20 * fVar20 <
              (float10)(float)piStack_80 * (float10)(float)piStack_80) {
            fVar20 = (float10)fpatan(-fVar20,fVar21);
            fVar20 = fVar20 - (float10)fStack_8c;
            if ((float10)-3.1415927 <= fVar20) {
              if ((float10)3.1415927 < fVar20) {
                fVar20 = fVar20 - (float10)6.2831855;
              }
            }
            else {
              fVar20 = fVar20 + (float10)6.2831855;
            }
            if ((fVar20 < (float10)fStack_94) || (iVar18 == 0)) {
              fStack_94 = (float)fVar20;
              iVar18 = iVar19;
            }
          }
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < fStack_7c._0_2_);
      if ((iVar18 != 0) && (cVar7 = FUN_0060b550(), cVar7 == '\0')) {
        piVar16 = (int *)(in_ECX + 0x71c);
        if (*(int *)(in_ECX + 0x71c) != 0) {
          FUN_00571a00(piVar16);
        }
        *piVar16 = iVar18;
        FUN_00571b70(piVar16);
        *(undefined1 *)(*(int *)(in_ECX + 0x480) + 0x85) = 1;
        return 1;
      }
    }
  }
  iVar17 = DAT_00b74490[2];
  piStack_80 = DAT_00b74490;
  if (iVar17 != 0) {
    iVar18 = iVar17 * 0x7c4;
    piVar16 = DAT_00b74490;
    do {
      iVar17 = iVar17 + -1;
      iVar18 = iVar18 + -0x7c4;
      if ((((((*(byte *)(iVar17 + piVar16[1]) & 0x80) == 0) &&
            (iVar19 = *piVar16 + iVar18, iVar19 != 0)) && (iVar19 != in_ECX)) &&
          ((((*(int *)(iVar19 + 0x530) != 0x36 && (*(int *)(iVar19 + 0x530) != 0x37)) &&
            (((*(uint *)(iVar19 + 0x46c) & 0x100) == 0 ||
             ((iVar14 = *(int *)(iVar19 + 0x58c), iVar14 != 0 &&
              ((*(int *)(iVar14 + 0x590) == 9 || ((*(byte *)(iVar14 + 0x42d) & 4) != 0)))))))) &&
           ((*(uint *)(iVar19 + 0x470) & 0x10000000) == 0)))) &&
         ((((*(int *)(iVar19 + 0x598) != 0 && (*(int *)(iVar19 + 0x598) != 1)) ||
           (DAT_0096a8b2 == '\0')) &&
          (cVar7 = FUN_005f7f40(iVar19), piVar16 = piStack_80, cVar7 == '\0')))) {
        iVar12 = *(int *)(iVar19 + 0x14);
        iVar14 = iVar12 + 0x30;
        if (iVar12 == 0) {
          iVar14 = iVar19 + 4;
        }
        iVar5 = *(int *)(in_ECX + 0x14);
        iVar15 = iVar5 + 0x30;
        if (iVar5 == 0) {
          iVar15 = in_ECX + 4;
        }
        if (iVar12 == 0) {
          pfVar10 = (float *)(iVar19 + 4);
        }
        else {
          pfVar10 = (float *)(iVar12 + 0x30);
        }
        if (iVar5 == 0) {
          pfVar11 = (float *)(in_ECX + 4);
        }
        else {
          pfVar11 = (float *)(iVar5 + 0x30);
        }
        fVar20 = (float10)FUN_0053cc70(*pfVar10 - *pfVar11,
                                       *(float *)(iVar14 + 4) - *(float *)(iVar15 + 4));
        fVar20 = fVar20 - (float10)fStack_90;
        if ((float10)3.1415927 < fVar20) {
          do {
            fVar20 = fVar20 - (float10)6.2831855;
          } while ((float10)3.1415927 < fVar20);
        }
        if (fVar20 < (float10)-3.1415927) {
          do {
            fVar20 = fVar20 + (float10)6.2831855;
          } while (fVar20 < (float10)-3.1415927);
        }
        if (fVar20 < (float10)0.0) {
          fVar20 = -fVar20;
        }
        piVar16 = piStack_80;
        if (fVar20 < (float10)_DAT_008d243c * (float10)0.008726646) {
          iVar14 = *(int *)(in_ECX + 0x14);
          fStack_78 = *(float *)(iVar14 + 0x10);
          fStack_74 = *(float *)(iVar14 + 0x14);
          fStack_70 = *(float *)(iVar14 + 0x18);
          FUN_0059c910();
          iVar14 = *(int *)(in_ECX + 0x14) + 0x30;
          if (*(int *)(in_ECX + 0x14) == 0) {
            iVar14 = in_ECX + 4;
          }
          uVar22 = FUN_0040fec0(auStack_4c,&fStack_78,DAT_008d2440);
          FUN_0040fe60(&fStack_64,iVar14,uVar22);
          iVar12 = *(int *)(iVar19 + 0x14);
          iVar14 = iVar12 + 0x30;
          if (iVar12 == 0) {
            iVar14 = iVar19 + 4;
            pfVar10 = (float *)(iVar19 + 4);
          }
          else {
            pfVar10 = (float *)(iVar12 + 0x30);
          }
          fVar20 = (float10)FUN_0053cc70(*pfVar10 - fStack_64,*(float *)(iVar14 + 4) - fStack_60);
          fVar20 = fVar20 - (float10)fStack_90;
          if ((float10)3.1415927 < fVar20) {
            do {
              fVar20 = fVar20 - (float10)6.2831855;
            } while ((float10)3.1415927 < fVar20);
          }
          if (fVar20 < (float10)-3.1415927) {
            do {
              fVar20 = fVar20 + (float10)6.2831855;
            } while (fVar20 < (float10)-3.1415927);
          }
          if (fVar20 < (float10)0.0) {
            fVar20 = -fVar20;
          }
          piVar16 = piStack_80;
          if (fVar20 < (float10)_DAT_008d2438 * (float10)0.008726646) {
            iVar14 = *(int *)(in_ECX + 0x14) + 0x30;
            if (*(int *)(in_ECX + 0x14) == 0) {
              iVar14 = in_ECX + 4;
            }
            if (*(int *)(iVar19 + 0x14) == 0) {
              iVar12 = iVar19 + 4;
            }
            else {
              iVar12 = *(int *)(iVar19 + 0x14) + 0x30;
            }
            FUN_0040fe60(auStack_58,iVar12,iVar14);
            fVar20 = (float10)FUN_004082c0();
            piStack_84 = (int *)(float)fVar20;
            fStack_7c = *(float *)(iStack_6c + 4);
            fVar20 = (float10)FUN_0073b380(iVar19);
            piVar16 = piStack_80;
            if ((float)piStack_84 < (float)(fVar20 * (float10)fStack_7c)) {
              FUN_0060d020(iVar19,&iStack_88,&uStack_68,(float)(fVar20 * (float10)fStack_7c),
                           fStack_90,0);
              piVar16 = piStack_80;
            }
          }
        }
      }
    } while (iVar17 != 0);
  }
  iVar17 = DAT_00b7449c[2];
  piStack_84 = DAT_00b7449c;
  if (iVar17 != 0) {
    iVar18 = iVar17 * 0x19c;
    do {
      pcVar1 = (char *)(piStack_84[1] + -1 + iVar17);
      iVar17 = iVar17 + -1;
      iVar18 = iVar18 + -0x19c;
      if (((-1 < *pcVar1) && (iVar19 = *piStack_84 + iVar18, iVar19 != 0)) &&
         ((cVar7 = FUN_0059f320(), cVar7 != '\0' &&
          (((*(byte *)(iVar19 + 0x140) & 0x40) == 0 && (*(int *)(iVar19 + 0x18) != 0)))))) {
        if (*(int *)(iVar19 + 0x14) == 0) {
          puVar13 = (undefined4 *)(iVar19 + 4);
        }
        else {
          puVar13 = (undefined4 *)(*(int *)(iVar19 + 0x14) + 0x30);
        }
        cVar7 = FUN_00609f80(*puVar13,puVar13[1],puVar13[2],
                             *(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX,1);
        if (cVar7 != '\0') {
          FUN_0060d020(iVar19,&iStack_88,&uStack_68,*(undefined4 *)(iStack_6c + 4),fStack_90,1);
        }
      }
    } while (iVar17 != 0);
  }
  cVar7 = thunk_FUN_0156cf30();
  if (cVar7 != '\0') {
    iVar17 = DAT_00b74494[2];
    piStack_84 = DAT_00b74494;
    if (iVar17 != 0) {
      iVar18 = iVar17 * 0xa18;
      do {
        pcVar1 = (char *)(piStack_84[1] + -1 + iVar17);
        iVar17 = iVar17 + -1;
        iVar18 = iVar18 + -0xa18;
        if ((((-1 < *pcVar1) && (iVar19 = *piStack_84 + iVar18, iVar19 != 0)) &&
            ((*(uint *)(iVar19 + 0x40) & 0x20000000) == 0)) && (*(int *)(iVar19 + 0x594) != 10)) {
          if (*(int *)(iVar19 + 0x14) == 0) {
            puVar13 = (undefined4 *)(iVar19 + 4);
          }
          else {
            puVar13 = (undefined4 *)(*(int *)(iVar19 + 0x14) + 0x30);
          }
          cVar7 = FUN_00609f80(*puVar13,puVar13[1],puVar13[2],
                               *(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX,1);
          if (cVar7 != '\0') {
            FUN_0060d020(iVar19,&iStack_88,&uStack_68,*(undefined4 *)(iStack_6c + 4),fStack_90,1);
          }
        }
      } while (iVar17 != 0);
    }
  }
  if (iStack_88 == 0) {
    return 0;
  }
  if ((*(byte *)(iStack_88 + 0x36) & 7) == 3) {
    if (*(int *)(in_ECX + 0x71c) != 0) {
      FUN_00571a00(in_ECX + 0x71c);
    }
    *(int *)(in_ECX + 0x71c) = iStack_88;
    FUN_00571b70((int *)(in_ECX + 0x71c));
    *(undefined1 *)(*(int *)(in_ECX + 0x480) + 0x85) = 1;
    return 1;
  }
  if (*(int *)(in_ECX + 0x71c) != 0) {
    FUN_00571a00(in_ECX + 0x71c);
  }
  *(int *)(in_ECX + 0x71c) = iStack_88;
  FUN_00571b70((int *)(in_ECX + 0x71c));
  *(undefined1 *)(*(int *)(in_ECX + 0x480) + 0x85) = 1;
  return 1;
}

