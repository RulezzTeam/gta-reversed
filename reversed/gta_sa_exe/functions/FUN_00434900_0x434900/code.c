/*
 * Decompiled function
 * Entry address: 0x434900
 * Signature: undefined FUN_00434900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01567ad0 @ 0x422590 | (global)
 * CALLEE: FUN_0044db00 @ 0x44db00 | (global)
 * CALLEE: FUN_00432b10 @ 0x432b10 | (global)
 * CALLEE: FUN_00433280 @ 0x433280 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_004325c0 @ 0x4325c0 | (global)
 * CALLEE: FUN_00427fe0 @ 0x427fe0 | (global)
 * CALLEE: FUN_00434400 @ 0x434400 | (global)
 * CALLEE: FUN_0049d610 @ 0x49d610 | (global)
 * CALLEE: ? @ 0x41c050 | (global)
 * CALLEE: FUN_0049d420 @ 0x49d420 | (global)
 * CALLEE: FUN_004224e0 @ 0x4224e0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00434900(int param_1,float *param_2,float *param_3,float *param_4,undefined1 *param_5)

{
  float fVar1;
  byte bVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  ushort uVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_3c;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float afStack_18 [3];
  float afStack_c [3];
  
  cVar7 = thunk_FUN_01567ad0(param_1);
  if (cVar7 != '\0') {
    return;
  }
  fStack_3c = *(float *)(*(int *)(param_1 + 0x14) + 0x10);
  fStack_50 = *(float *)(*(int *)(param_1 + 0x14) + 0x14);
  fVar1 = SQRT(fStack_3c * fStack_3c + fStack_50 * fStack_50);
  if (fVar1 == 0.0) {
    fStack_3c = 1.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    fStack_3c = fVar1 * fStack_3c;
    fStack_50 = fVar1 * fStack_50;
  }
  uVar12 = *(ushort *)(param_1 + 0x3a4);
  if ((*(int *)(&DAT_0096f854 + (uint)(uVar12 >> 10) * 4) == 0) ||
     (uVar3 = *(ushort *)(param_1 + 0x3a6), *(int *)(&DAT_0096f854 + (uint)(uVar3 >> 10) * 4) == 0))
  {
    *param_4 = 1.0;
    *param_3 = 0.0;
    *param_2 = 0.0;
    *param_5 = 0;
    return;
  }
  fStack_54 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) + 8 +
                                   (uVar12 & 0x3ff) * 0xe) * 0.01 *
              (float)(int)*(char *)(param_1 + 0x3b5);
  fStack_58 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) + 9 +
                                   (uVar12 & 0x3ff) * 0xe) * 0.01 *
              (float)(int)*(char *)(param_1 + 0x3b5);
  fStack_44 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) + 8 +
                                   (uVar3 & 0x3ff) * 0xe) * 0.01 *
              (float)(int)*(char *)(param_1 + 0x3b6);
  fStack_48 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) + 9 +
                                   (uVar3 & 0x3ff) * 0xe) * 0.01 *
              (float)(int)*(char *)(param_1 + 0x3b6);
  fVar13 = (float10)FUN_0044db00();
  fStack_60 = (float)((fVar13 + (float10)(int)*(char *)(param_1 + 0x3b7)) * (float10)5.4);
  fVar13 = (float10)FUN_0044db00();
  fVar13 = (fVar13 + (float10)(int)*(char *)(param_1 + 0x3b8)) * (float10)5.4;
  if (*(int *)(param_1 + 0x594) == 10) {
    fStack_60 = fStack_60 + 1.4580001;
    fVar13 = fVar13 + (float10)1.4580001;
  }
  uVar12 = *(ushort *)(param_1 + 0x3a4);
  uVar3 = *(ushort *)(param_1 + 0x3a6);
  fVar1 = fStack_60 * fStack_58 +
          (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) +
                                (uVar12 & 0x3ff) * 0xe) * 0.125;
  fVar4 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) + 2 +
                                (uVar12 & 0x3ff) * 0xe) * 0.125 - fStack_60 * fStack_54;
  iVar11 = *(int *)(param_1 + 0x14);
  pfVar10 = (float *)(iVar11 + 0x30);
  if (iVar11 == 0) {
    pfVar10 = (float *)(param_1 + 4);
  }
  fVar5 = *pfVar10 - fVar1;
  iVar8 = iVar11 + 0x30;
  if (iVar11 == 0) {
    iVar8 = param_1 + 4;
  }
  fVar6 = *(float *)(iVar8 + 4) - fVar4;
  fStack_5c = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
  fVar1 = (float)(fVar13 * (float10)fStack_48 +
                 (float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) +
                                         (uVar3 & 0x3ff) * 0xe) * (float10)0.125) - fVar1;
  fVar4 = (float)((float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) + 2 +
                                          (uVar3 & 0x3ff) * 0xe) * (float10)0.125 -
                 fVar13 * (float10)fStack_44) - fVar4;
  fVar5 = fVar1 * fVar5 + fVar4 * fVar6;
  if (((5.0 <= fStack_5c) &&
      (((fVar5 <= 0.0 || (8.0 <= fStack_5c)) &&
       (fVar5 / (SQRT(fVar1 * fVar1 + fVar4 * fVar4) * fStack_5c) <= 0.7)))) && (uVar3 != uVar12))
  goto LAB_00435055;
  cVar7 = FUN_00432b10(param_1);
  if (cVar7 == '\0') {
switchD_00434cde_caseD_3:
    if ((*(int *)(&DAT_0096f854 + (uint)(*(ushort *)(param_1 + 0x3a4) >> 10) * 4) == 0) ||
       (*(int *)(&DAT_0096f854 + (uint)(*(ushort *)(param_1 + 0x3a6) >> 10) * 4) == 0)) {
      *param_4 = 1.0;
      *param_3 = 0.0;
      *param_2 = 0.0;
      *param_5 = 0;
      return;
    }
    fVar13 = (float10)FUN_0044db00();
    iVar11 = *(int *)(param_1 + 0x14);
    uVar12 = *(ushort *)(param_1 + 0x3a4);
    pfVar10 = (float *)(iVar11 + 0x30);
    fStack_60 = (float)((fVar13 + (float10)(int)*(char *)(param_1 + 0x3b7)) * (float10)5.4);
    if (iVar11 == 0) {
      pfVar10 = (float *)(param_1 + 4);
    }
    fVar1 = (fStack_60 * fStack_58 +
            (float)(int)*(short *)((uVar12 & 0x3ff) * 0xe +
                                  *(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4)) * 0.125) -
            *pfVar10;
    iVar8 = iVar11 + 0x30;
    if (iVar11 == 0) {
      iVar8 = param_1 + 4;
    }
    fVar4 = ((float)(int)*(short *)((uVar12 & 0x3ff) * 0xe + 2 +
                                   *(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4)) * 0.125 -
            fStack_60 * fStack_54) - *(float *)(iVar8 + 4);
    fStack_5c = SQRT(fVar1 * fVar1 + fVar4 * fVar4);
    uVar3 = *(ushort *)(param_1 + 0x3a6);
    fStack_54 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) + 8 +
                                     (uVar12 & 0x3ff) * 0xe) * 0.01 *
                (float)(int)*(char *)(param_1 + 0x3b5);
    fStack_58 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) + 9 +
                                     (uVar12 & 0x3ff) * 0xe) * 0.01 *
                (float)(int)*(char *)(param_1 + 0x3b5);
    fStack_44 = (float)(int)*(char *)((uVar3 & 0x3ff) * 0xe + 8 +
                                     *(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4)) * 0.01 *
                (float)(int)*(char *)(param_1 + 0x3b6);
    fStack_48 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) + 9 +
                                     (uVar3 & 0x3ff) * 0xe) * 0.01 *
                (float)(int)*(char *)(param_1 + 0x3b6);
LAB_00435055:
    fStack_24 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) +
                                      (uVar12 & 0x3ff) * 0xe) * 0.125 + fStack_60 * fStack_58;
    fStack_20 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) + 2 +
                                      (uVar12 & 0x3ff) * 0xe) * 0.125 - fStack_60 * fStack_54;
    fStack_30 = fStack_24 - fStack_5c * fStack_54 * 0.35;
    fStack_2c = fStack_20 - fStack_5c * fStack_58 * 0.35;
    if (40.0 < fStack_5c) {
      fStack_30 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) +
                                        (uVar12 & 0x3ff) * 0xe) * 0.125 + fStack_60 * fStack_58;
      fStack_2c = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar12 >> 10) * 4) + 2 +
                                        (uVar12 & 0x3ff) * 0xe) * 0.125 - fStack_60 * fStack_54;
      fStack_24 = fStack_30;
      fStack_20 = fStack_2c;
    }
    uStack_1c = 0;
    uStack_28 = 0;
    iVar8 = iVar11 + 0x30;
    if (iVar11 == 0) {
      iVar8 = param_1 + 4;
      pfVar10 = (float *)(param_1 + 4);
    }
    else {
      pfVar10 = (float *)(iVar11 + 0x30);
    }
    fVar13 = (float10)FUN_0053cc70(fStack_30 - *pfVar10,fStack_2c - *(float *)(iVar8 + 4));
    fVar14 = (float10)FUN_0053cc70(fStack_3c,fStack_50);
    fVar1 = (float)fVar14;
    cVar7 = *(char *)(param_1 + 0x3b9);
    if (((cVar7 == '\x02') || (cVar7 == '\x05')) || (cVar7 == '\x06')) {
      fVar13 = (float10)FUN_004325c0(param_1,0,(float)fVar13,fVar1,0x3f800000);
    }
    else {
      fVar13 = (float10)(float)fVar13;
    }
    fVar13 = fVar13 - (float10)fVar1;
    if (fVar13 < (float10)-3.1415927) {
      do {
        fVar13 = fVar13 + (float10)6.2831855;
      } while (fVar13 < (float10)-3.1415927);
    }
    if ((float10)3.1415927 < fVar13) {
      do {
        fVar13 = fVar13 - (float10)6.2831855;
      } while ((float10)3.1415927 < fVar13);
    }
    fStack_60 = (float)fVar13;
    fVar13 = (float10)FUN_00427fe0(param_1);
    if ((float10)fStack_60 < -fVar13) {
      fStack_60 = (float)-fVar13;
    }
    if (fVar13 < (float10)fStack_60) {
      fStack_60 = (float)fVar13;
    }
    iVar11 = *(int *)(param_1 + 0x14);
    fVar4 = (*(float *)(param_1 + 0x44) * *(float *)(iVar11 + 0x10) +
            *(float *)(param_1 + 0x48) * *(float *)(iVar11 + 0x14) +
            *(float *)(param_1 + 0x4c) * *(float *)(iVar11 + 0x18)) * 60.0;
    switch(*(undefined1 *)(param_1 + 0x3b9)) {
    case 0:
    case 1:
    case 4:
    case 6:
      fVar13 = (float10)FUN_00434400(param_1);
      fStack_4c = (float)(fVar13 / (float10)*(byte *)(param_1 + 0x3d0));
      break;
    default:
      fStack_4c = 1.0;
    }
    switch(*(undefined1 *)(param_1 + 0x3b9)) {
    case 0:
    case 1:
    case 5:
    case 6:
      cVar7 = FUN_0049d610(param_1,0);
      if (cVar7 != '\0') {
        func_0x0041c050(param_1);
        fStack_4c = 0.0;
      }
    }
    cVar7 = FUN_0049d420(param_1);
    if (cVar7 != '\0') {
      func_0x0041c050(param_1);
      fStack_4c = 0.0;
    }
    fVar13 = (float10)FUN_0044db00();
    iVar8 = *(int *)(param_1 + 0x14);
    uVar12 = *(ushort *)(param_1 + 0x3a4);
    iVar11 = iVar8 + 0x30;
    fVar13 = (fVar13 + (float10)(int)*(char *)(param_1 + 0x3b7)) * (float10)5.4;
    if (iVar8 == 0) {
      iVar11 = param_1 + 4;
      pfVar10 = (float *)(param_1 + 4);
    }
    else {
      pfVar10 = (float *)(iVar8 + 0x30);
    }
    fVar13 = (float10)FUN_0053cc70((float)((fVar13 * (float10)fStack_58 +
                                           (float10)(int)*(short *)(*(int *)(FUN_0096f974 +
                                                                            (uint)(uVar12 >> 10) * 4
                                                                            ) +
                                                                   (uVar12 & 0x3ff) * 0xe) *
                                           (float10)0.125) - (float10)*pfVar10),
                                   (float)(((float10)(int)*(short *)((uVar12 & 0x3ff) * 0xe + 2 +
                                                                    *(int *)(FUN_0096f974 +
                                                                            (uint)(uVar12 >> 10) * 4
                                                                            )) * (float10)0.125 -
                                           fVar13 * (float10)fStack_54) -
                                          (float10)*(float *)(iVar11 + 4)),0x3ecccccd,0x3f99999a,
                                   0x3ecccccd);
    fVar13 = (float10)FUN_004224e0((float)(fVar13 - (float10)fVar1));
    fStack_50 = (float)fVar13;
    fVar13 = (float10)FUN_0053cc70(fStack_54,fStack_58);
    fVar14 = (float10)FUN_0053cc70(fStack_44,fStack_48,0x3dcccccd,0x3f99999a,0x3ecccccd);
    fVar13 = (float10)FUN_004224e0((float)((float10)(float)fVar13 - fVar14));
    if ((40.0 < fStack_5c) || (*(byte *)(param_1 + 0x3d0) < 0xc)) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = 1.0 - (1.0 - (float)fVar13) * (1.0 - fStack_5c * 0.025);
    }
    fVar5 = fVar1;
    if (fStack_50 < fVar1) {
      fVar5 = fStack_50;
    }
    if (fStack_4c <= fVar5) {
      fStack_50 = fStack_4c;
    }
    else if (fVar1 <= fStack_50) {
      fStack_50 = fVar1;
    }
    bVar2 = *(byte *)(param_1 + 0x3d0);
    *param_4 = 0.0;
    fStack_50 = (float)bVar2 * fStack_50;
    fVar1 = fStack_50 - fVar4;
    if ((0.05 <= fStack_50) || (0.03 <= fVar1)) {
      if (fVar1 <= 0.0) {
        fVar1 = fVar1 * -0.083333336;
        *param_3 = 0.0;
        if (0.5 < fVar1) {
          fVar1 = 0.5;
        }
        *param_4 = fVar1;
      }
      else {
        if (_FUN_00858ca0 <= fVar4) {
          fVar4 = fVar1 * 0.125;
          if (1.0 < fVar4) {
            fVar4 = 1.0;
          }
          *param_3 = fVar4;
        }
        else {
          fVar4 = fVar1 * 0.25;
          if (1.0 < fVar4) {
            fVar4 = 1.0;
          }
          *param_3 = fVar4;
        }
        if (((*(int *)(param_1 + 0x594) == 10) && (3.0 < fVar1)) &&
           (*(float *)(param_1 + 0x818) < 0.0 != (*(float *)(param_1 + 0x818) == 0.0))) {
          *(undefined4 *)(param_1 + 0x818) = 0x41200000;
        }
      }
    }
    else {
      *param_4 = 1.0;
      *param_3 = 0.0;
    }
    *param_2 = fStack_60;
    *param_5 = 0;
    if (((*(char *)(param_1 + 0x3ba) == '\b') || (*(char *)(param_1 + 0x3ba) == '\f')) &&
       (*(char *)(param_1 + 0x3bb) == '\0')) {
      iVar8 = *(int *)(param_1 + 0x14);
      iVar11 = iVar8 + 0x30;
      if (iVar8 == 0) {
        iVar11 = param_1 + 4;
      }
      FUN_0040fe60(afStack_c,iVar11,param_1 + 0x3ec);
      fVar13 = (float10)FUN_004082c0();
      if (fVar13 < (float10)8.0) {
        iVar11 = iVar8 + 0x30;
        if (iVar8 == 0) {
          iVar11 = param_1 + 4;
        }
        fVar14 = (float10)FUN_0040fdb0(iVar11,iVar8 + 0x10);
        if (fVar14 < (float10)0.0) {
          fVar14 = -fVar14;
        }
        if (fVar14 / (float10)(float)fVar13 < (float10)0.2) {
          *(undefined1 *)(param_1 + 0x3bb) = 3;
          *(int *)(param_1 + 0x3bc) = DAT_00b7cb84 + 2000;
          return;
        }
      }
    }
    return;
  }
  switch(*(char *)(param_1 + 0x3ba)) {
  case '\x02':
    pfVar10 = afStack_c;
    *(undefined1 *)(param_1 + 0x3ba) = 3;
    goto LAB_00434d6f;
  default:
    goto switchD_00434cde_caseD_3;
  case '\x04':
    pfVar10 = &fStack_30;
    *(undefined1 *)(param_1 + 0x3ba) = 5;
    goto LAB_00434d6f;
  case '\b':
    *(undefined1 *)(param_1 + 0x3ba) = 9;
    FUN_00433280(param_1,0,*(undefined4 *)(param_1 + 0x3ec),*(undefined4 *)(param_1 + 0x3f0),param_2
                 ,param_3,param_4,param_5);
    return;
  case '\f':
    *(undefined1 *)(param_1 + 0x3ba) = 0xd;
    FUN_00433280(param_1,0,*(undefined4 *)(param_1 + 0x3ec),*(undefined4 *)(param_1 + 0x3f0),param_2
                 ,param_3,param_4,param_5);
    return;
  case '\x0f':
    iVar11 = *(int *)(param_1 + 0x41c);
    *(undefined1 *)(param_1 + 0x3ba) = 0x10;
    if (*(int *)(iVar11 + 0x14) != 0) {
      puVar9 = (undefined4 *)(*(int *)(iVar11 + 0x14) + 0x30);
      goto LAB_00434df0;
    }
    break;
  case '\x11':
    iVar11 = *(int *)(param_1 + 0x41c);
    *(undefined1 *)(param_1 + 0x3ba) = 0x12;
    if (*(int *)(iVar11 + 0x14) != 0) {
      puVar9 = (undefined4 *)(*(int *)(iVar11 + 0x14) + 0x30);
      goto LAB_00434df0;
    }
    break;
  case '+':
    pfVar10 = afStack_18;
    *(undefined1 *)(param_1 + 0x3ba) = 0x2c;
LAB_00434d6f:
    puVar9 = (undefined4 *)FUN_0056e010(pfVar10,0xffffffff);
    uStack_1c = puVar9[2];
    FUN_00433280(param_1,0,*puVar9,puVar9[1],param_2,param_3,param_4,param_5);
    return;
  case 'A':
  case 'B':
  case 'C':
  case 'D':
    *(char *)(param_1 + 0x3ba) = *(char *)(param_1 + 0x3ba) + -0x24;
    iVar11 = *(int *)(param_1 + 0x41c);
    if (*(int *)(iVar11 + 0x14) != 0) {
      puVar9 = (undefined4 *)(*(int *)(iVar11 + 0x14) + 0x30);
      goto LAB_00434df0;
    }
  }
  puVar9 = (undefined4 *)(iVar11 + 4);
LAB_00434df0:
  uStack_1c = puVar9[2];
  FUN_00433280(param_1,0,*puVar9,puVar9[1],param_2,param_3,param_4,param_5);
  return;
}

