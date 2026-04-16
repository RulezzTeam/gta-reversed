/*
 * Decompiled function
 * Entry address: 0x41fa99
 * Signature: undefined FUN_0041fa99(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0072dd60 @ 0x72dd60 | (global)
 * CALLEE: thunk_FUN_01569a30 @ 0x41c760 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0049d420 @ 0x49d420 | (global)
 * CALLEE: thunk_FUN_01569420 @ 0x423fc0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00427fe0 @ 0x427fe0 | (global)
 * CALLEE: FUN_0041cc70 @ 0x41cc70 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00424130 @ 0x424130 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: byte | byte
 */

/* WARNING: Removing unreachable block (ram,0x0041fc21) */

void FUN_0041fa99(void)

{
  float fVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int *unaff_ESI;
  int *piVar17;
  bool in_ZF;
  float10 fVar18;
  float10 fVar19;
  float fStack00000010;
  float in_stack_00000024;
  float in_stack_00000028;
  void *in_stack_00000288;
  
  if (!in_ZF) {
    iVar11 = FUN_0056e210();
    if (*(int **)(iVar11 + 0x480) == (int *)0x0) {
      iVar11 = 0;
    }
    else {
      iVar11 = **(int **)(iVar11 + 0x480);
    }
    if ((0 < *(int *)(iVar11 + 0x2c)) && (cVar9 = FUN_0072dd60(), cVar9 != '\0')) {
      thunk_FUN_01569a30();
      *(undefined1 *)(unaff_ESI + 0xf4) = 0;
      *(undefined1 *)((int)unaff_ESI + 0x3ba) = 0;
    }
  }
  fVar3 = (float)unaff_ESI[0x12] * (float)unaff_ESI[0x12] +
          (float)unaff_ESI[0x11] * (float)unaff_ESI[0x11];
  if (0.0025000002 < fVar3) {
    unaff_ESI[0xec] = DAT_00b7cb84;
    unaff_ESI[0xeb] = DAT_00b7cb84;
  }
  if (((((*(char *)((int)unaff_ESI + 0x3bb) != '\0') ||
        (cVar9 = *(char *)((int)unaff_ESI + 0x3ba), cVar9 == '\0')) || (cVar9 == '\v')) ||
      (((cVar9 == '\x06' || ((char)unaff_ESI[0xf4] == '\0')) ||
       ((cVar9 == '\x1b' || ((cVar9 == '\x1c' || (cVar9 == '\x1d')))))))) ||
     ((cVar9 == '\x1e' || (((cVar9 == '\x1f' || (cVar9 == ' ')) || (cVar9 == '5'))))))
  goto LAB_0041fd3c;
  if (500 < DAT_00b7cb84 - unaff_ESI[0xf]) {
    unaff_ESI[0xeb] = DAT_00b7cb84;
  }
  if (0.000144 <= fVar3) goto LAB_0041fd3c;
  cVar2 = *(char *)((int)unaff_ESI + 0x3b9);
  iVar11 = 1000;
  if ((cVar2 == '\0') || (cVar2 == '\x04')) {
    iVar11 = ((*(byte *)(unaff_ESI + 8) & 0xf) + 0x28) * 500;
  }
  if ((int)(DAT_00b7cb84 - unaff_ESI[0xeb]) <= iVar11) goto LAB_0041fd3c;
  if (DAT_00b7cb84 < unaff_ESI[0xf0] + 10000U) {
    *(byte *)(unaff_ESI + 0xf1) = (char)unaff_ESI[0xf1] + 1U & 3;
  }
  else {
    *(undefined1 *)(unaff_ESI + 0xf1) = 0;
  }
  unaff_ESI[0xf0] = DAT_00b7cb84;
  if (((cVar9 == '\x01') && ((char)unaff_ESI[0x129] != '\x02')) &&
     ((*(byte *)((int)unaff_ESI + 0x42e) & 8) == 0)) {
    unaff_ESI[0xef] = DAT_00b7cb84 + 700;
    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 3;
    goto switchD_0041fc7e_default;
  }
  switch((char)unaff_ESI[0xf1]) {
  case '\0':
    iVar11 = DAT_00b7cb84 + 0x5dc;
    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 3;
    goto LAB_0041fce1;
  case '\x01':
    unaff_ESI[0xef] = DAT_00b7cb84 + 4000;
    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 3;
    break;
  case '\x02':
    unaff_ESI[0xef] = DAT_00b7cb84 + 0x9c4;
    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 0xd;
    break;
  case '\x03':
    iVar11 = DAT_00b7cb84 + 0x9c4;
    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 0xe;
LAB_0041fce1:
    unaff_ESI[0xef] = iVar11;
  }
switchD_0041fc7e_default:
  unaff_ESI[0xeb] = DAT_00b7cb84;
  if ((char)unaff_ESI[0x129] == '\x01') {
    switch(cVar2) {
    case '\0':
    case '\x01':
    case '\x04':
    case '\x06':
      *(undefined1 *)((int)unaff_ESI + 0x3b9) = 2;
    }
  }
  if ((*(byte *)((int)unaff_ESI + 0x36) & 0xf8) == 0x10) {
    *(byte *)((int)unaff_ESI + 0x36) = *(byte *)((int)unaff_ESI + 0x36) & 7 | 0x18;
  }
  (**(code **)(*unaff_ESI + 0xd8))();
LAB_0041fd3c:
  if (((((*(byte *)(unaff_ESI + 8) & 7) == 0) && (30000 < DAT_00b7cb84 - unaff_ESI[0xec])) &&
      ((uint)(DAT_00b7cb78 - unaff_ESI[0xec]) < 0x7531)) &&
     ((*(char *)((int)unaff_ESI + 0x3ba) == '\x01' && (cVar9 = FUN_0049d420(), cVar9 == '\0')))) {
    thunk_FUN_01569420();
    *(undefined1 *)((int)unaff_ESI + 0x3b9) = 2;
    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 3;
    unaff_ESI[0xef] = DAT_00b7cb84 + 400;
  }
  if ((((*(byte *)(unaff_ESI + 0x10a) & 1) != 0) &&
      ((*(char *)((int)unaff_ESI + 0x3ba) == '\x02' || (*(char *)((int)unaff_ESI + 0x3ba) == '\x03')
       ))) && (iVar11 = FUN_0056e0d0(), iVar11 != 0)) {
    FUN_0056e0d0();
    iVar11 = FUN_006d1080();
    if (iVar11 == 2) {
      *(undefined1 *)((int)unaff_ESI + 0x3ba) = 4;
    }
  }
  if (*(float *)(unaff_ESI[5] + 0x28) < -0.7) {
    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 1;
    unaff_ESI[0xef] = DAT_00b7cb84 + 1000;
  }
  if ((*(char *)((int)unaff_ESI + 0x3bb) == '\0') || (*(char *)((int)unaff_ESI + 0x3bb) == '\x17'))
  {
    switch(*(undefined1 *)((int)unaff_ESI + 0x3ba)) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 0x2b:
    case 0x2c:
      iVar11 = FUN_0056e0d0();
      if (iVar11 != 0) {
        iVar11 = FUN_0056e0d0();
        fVar3 = *(float *)(*(int *)(iVar11 + 0x14) + 0x10);
        fVar4 = *(float *)(*(int *)(iVar11 + 0x14) + 0x14);
        FUN_0059c910();
        FUN_0041ccb0();
        FUN_0059c910();
        FUN_0056e090();
        fVar18 = (float10)FUN_004082c0();
        fVar19 = (float10)FUN_004082c0();
        if (fVar19 < (float10)(float)fVar18) {
          FUN_0056e090();
          fVar18 = (float10)FUN_004082c0();
          if ((float10)0.1 < fVar18) {
            iVar11 = FUN_0056e0d0();
            iVar11 = *(int *)(iVar11 + 0x14);
            iVar16 = unaff_ESI[5];
            iVar12 = FUN_0056e0d0();
            iVar15 = unaff_ESI[5];
            if (0.0 < *(float *)(iVar16 + 0x10) * *(float *)(iVar11 + 0x10) +
                      *(float *)(*(int *)(iVar12 + 0x14) + 0x14) * *(float *)(iVar15 + 0x14)) {
              pfVar14 = (float *)(iVar15 + 0x30);
              if (iVar15 == 0) {
                pfVar14 = (float *)(unaff_ESI + 1);
              }
              pfVar13 = (float *)FUN_0056e010();
              fVar6 = *pfVar14 - *pfVar13;
              piVar17 = (int *)(unaff_ESI[5] + 0x30);
              if (unaff_ESI[5] == 0) {
                piVar17 = unaff_ESI + 1;
              }
              iVar11 = FUN_0056e010();
              fVar7 = (float)piVar17[1] - *(float *)(iVar11 + 4);
              pfVar14 = (float *)FUN_0056e090();
              fVar5 = *pfVar14;
              iVar11 = FUN_0056e090();
              fVar1 = *(float *)(iVar11 + 4);
              if (SQRT(fVar6 * fVar6 + fVar7 * fVar7) * SQRT(fVar5 * fVar5 + fVar1 * fVar1) * 0.5 <
                  fVar5 * fVar6 + fVar7 * fVar1) {
                FUN_0056e010();
                FUN_0040fe60();
                fVar18 = (float10)FUN_004082c0();
                if ((float10)12.0 < fVar18) {
                  *(undefined1 *)((int)unaff_ESI + 0x3bb) = 1;
                  unaff_ESI[0xef] = DAT_00b7cb84 + 0xfa;
                }
                FUN_0056e010();
                FUN_0040fe60();
                fVar18 = (float10)FUN_004082c0();
                if ((fVar18 < (float10)20.0) &&
                   (0.8 < in_stack_00000024 * fVar3 + in_stack_00000028 * fVar4 + 0.0)) {
                  FUN_0056e090();
                  fVar18 = (float10)FUN_004082c0();
                  if ((float10)0.6 < fVar18) {
                    fVar18 = (float10)FUN_004082c0();
                    FUN_0056e090();
                    fVar19 = (float10)FUN_004082c0();
                    if ((float10)(float)fVar18 < fVar19 - (float10)0.2) {
                      *(undefined1 *)((int)unaff_ESI + 0x3bb) = 0x17;
                      unaff_ESI[0xef] = DAT_00b7cb84 + 0xfa;
                      FUN_0056e090();
                      FUN_0040fec0();
                      FUN_0056e010();
                      FUN_0040fe30();
                      fVar18 = (float10)FUN_0053cc70();
                      fVar19 = (float10)FUN_0053cc70();
                      fVar19 = (float10)(float)fVar18 - fVar19;
                      if (fVar19 < (float10)-3.1415927) {
                        do {
                          fVar19 = fVar19 + (float10)6.2831855;
                        } while (fVar19 < (float10)-3.1415927);
                      }
                      if ((float10)3.1415927 < fVar19) {
                        do {
                          fVar19 = fVar19 - (float10)6.2831855;
                        } while ((float10)3.1415927 < fVar19);
                      }
                      fStack00000010 = (float)fVar19;
                      fVar18 = (float10)FUN_00427fe0();
                      if (fStack00000010 < (float)-fVar18) {
                        fStack00000010 = (float)-fVar18;
                      }
                      if ((float)fVar18 < fStack00000010) {
                        fStack00000010 = (float)fVar18;
                      }
                      unaff_ESI[0x125] = (int)fStack00000010;
                    }
                  }
                }
              }
            }
          }
        }
        if (in_stack_00000024 * fVar3 + in_stack_00000028 * fVar4 + 0.0 < -0.8) {
          FUN_0056e090();
          fVar18 = (float10)FUN_004082c0();
          if ((float10)0.3 < fVar18) {
            FUN_0056e010();
            FUN_0040fe60();
            fVar18 = (float10)FUN_004082c0();
            if (fVar18 < (float10)45.0) {
              FUN_0041cc70();
              FUN_0056e010();
              FUN_0040fe60();
              fVar18 = (float10)FUN_0040fdb0();
              fVar19 = (float10)FUN_004082c0();
              if ((float10)0.5 < fVar19) {
                if (ABS((float)fVar18) < 15.0) {
                  if (0.0 <= (float)fVar18) {
                    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 5;
                  }
                  else {
                    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 4;
                  }
                }
                unaff_ESI[0xef] = DAT_00b7cb84 + 2000;
              }
            }
          }
        }
      }
    }
  }
  if ((*(char *)((int)unaff_ESI + 0x42d) < '\0') &&
     (iVar11 = _rand(), (byte)((byte)iVar11 ^ (byte)(short)unaff_ESI[8]) == 0xad)) {
    unaff_ESI[0x145] = 0x2d;
  }
  fVar18 = (float10)1.0;
  if (*(char *)((int)unaff_ESI + 0x3ba) == '\x01') {
    fVar18 = (float10)FUN_00424130();
  }
  fVar3 = DAT_00b7cb5c * 0.01;
  fVar19 = (float10)(float)unaff_ESI[0xf5] - fVar18;
  if (fVar19 < (float10)0.0) {
    fVar19 = -fVar19;
  }
  if ((float10)fVar3 <= fVar19) {
    if ((float10)(float)unaff_ESI[0xf5] <= fVar18) {
      fVar18 = (float10)fVar3 + (float10)(float)unaff_ESI[0xf5];
    }
    else {
      fVar18 = (float10)(float)unaff_ESI[0xf5] - (float10)fVar3;
    }
  }
  unaff_ESI[0xf5] = (int)(float)fVar18;
  if ((*(byte *)(unaff_ESI + 0x10a) & 1) == 0) goto LAB_00420553;
  iVar11 = FUN_0056e210();
  if (*(int **)(iVar11 + 0x480) == (int *)0x0) {
    iVar11 = 0;
  }
  else {
    iVar11 = **(int **)(iVar11 + 0x480);
  }
  if (*(int *)(iVar11 + 0x2c) < 1) goto LAB_00420553;
  bVar8 = false;
  iVar11 = FUN_0056e0d0();
  if (iVar11 == 0) {
    FUN_0056e210();
    iVar11 = FUN_00601070();
    if (iVar11 != 0) goto LAB_00420522;
  }
  else {
    FUN_0056e0d0();
    iVar11 = FUN_006d1080();
    if (iVar11 == 1) {
LAB_004204b8:
      bVar8 = true;
    }
    else {
      FUN_0056e0d0();
      iVar11 = FUN_006d1080();
      if (iVar11 == 2) goto LAB_004204b8;
    }
    FUN_0056e0d0();
    iVar11 = FUN_006d1080();
    if (!bVar8) {
      if (iVar11 != 4) goto LAB_00420553;
LAB_00420522:
      iVar11 = FUN_006d1080();
      if ((iVar11 == 1) || (iVar11 = FUN_006d1080(), iVar11 == 2)) {
        *(undefined1 *)((int)unaff_ESI + 0x3bb) = 1;
        unaff_ESI[0xef] = DAT_00b7cb84 + 1000;
      }
      goto LAB_00420553;
    }
  }
  iVar11 = FUN_006d1080();
  if (iVar11 == 4) {
    *(undefined1 *)((int)unaff_ESI + 0x3bb) = 1;
    unaff_ESI[0xef] = DAT_00b7cb84 + 1000;
  }
LAB_00420553:
  piVar17 = DAT_00b74490;
  if ((((((byte)DAT_00b7cb4c & 0xf) == 0xe) && ((*(byte *)(unaff_ESI + 0x10a) & 1) != 0)) &&
      ((bVar10 = *(byte *)((int)unaff_ESI + 0x36) >> 3, bVar10 == 2 || (bVar10 == 3)))) &&
     (((*(char *)((int)unaff_ESI + 0x3ba) == '\x01' && (unaff_ESI[0x165] == 0)) &&
      (DAT_00c0bc5c != '\0')))) {
    iVar11 = DAT_00b74490[2];
    fStack00000010 = 0.0;
    if (iVar11 != 0) {
      iVar16 = iVar11 * 0x7c4;
      do {
        iVar15 = iVar11 + -1;
        iVar11 = iVar11 + -1;
        iVar16 = iVar16 + -0x7c4;
        if (((-1 < *(char *)(iVar15 + piVar17[1])) && (iVar15 = *piVar17 + iVar16, iVar15 != 0)) &&
           ((iVar15 = *(int *)(iVar15 + 0x598), 6 < iVar15 && (iVar15 < 0x12)))) {
          FUN_0040fe60();
          fVar18 = (float10)FUN_004082c0();
          if (fVar18 < (float10)10.0) {
            fStack00000010 = (float)((int)fStack00000010 + 1);
          }
        }
      } while (iVar11 != 0);
    }
    iVar11 = 10 - (int)fStack00000010;
    if (iVar11 < 1) {
      iVar11 = 1;
    }
    *(char *)(unaff_ESI + 0xf4) = (char)iVar11;
  }
  ExceptionList = in_stack_00000288;
  return;
}

