/*
 * Decompiled function
 * Entry address: 0x50f970
 * Signature: undefined FUN_0050f970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00541bd0 @ 0x541bd0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00540e80 @ 0x540e80 | (global)
 * CALLEE: FUN_00540f80 @ 0x540f80 | (global)
 * CALLEE: FUN_00509c50 @ 0x509c50 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050f970(float *param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack_b4;
  float fStack_b0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_28;
  float fStack_24;
  float fStack_10;
  float fStack_4;
  
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  bVar6 = false;
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 3) {
    return;
  }
  if (*(char *)(in_ECX + 10) != '\0') {
    *(undefined1 *)(in_ECX + 0xb) = 0;
    *(undefined1 *)(in_ECX + 3) = 1;
    FUN_0053fb70(0);
    FUN_00541bd0();
    *(undefined1 *)(in_ECX + 10) = 0;
  }
  iVar10 = FUN_0056e0d0(0xffffffff,0);
  if ((iVar10 != 0) && (iVar10 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar10 + 0x590) == 6)) {
    bVar6 = true;
  }
  fStack_9c = *param_1;
  fStack_98 = param_1[1];
  fStack_94 = _DAT_008cc7d0 + param_1[2];
  iVar10 = FUN_0053fb70(0);
  if ((*(byte *)(iVar10 + 0x10e) & 0x20) == 0) {
    FUN_0053fb70(0);
    fVar4 = DAT_00b73428;
    fVar3 = DAT_00b73424;
    if (((DAT_00b73424 == 0.0) && (DAT_00b73428 == 0.0)) ||
       (iVar10 = FUN_0053fb70(0), *(short *)(iVar10 + 0x10e) != 0)) {
      FUN_0053fb70(0);
      sVar8 = FUN_00540e80();
      FUN_0053fb70(0);
      sVar9 = FUN_00540f80();
      fVar3 = *(float *)(in_ECX + 0xb4) * 0.0125;
      fStack_b0 = fVar3 * 0.071428575 * DAT_00b7cb5c * _DAT_008cc7cc * (float)-(int)sVar8;
      fStack_b4 = fVar3 * 0.042857144 * DAT_00b7cb5c * (float)(int)sVar9 * _DAT_008cc7cc;
    }
    else {
      fVar5 = *(float *)(in_ECX + 0xb4) * 0.0125;
      fStack_b0 = _DAT_00b6ec1c * fVar5 * fVar3 * -2.5;
      fStack_b4 = fVar5 * fVar4 * 4.0 * _DAT_00b6ec18;
    }
  }
  else {
    fVar3 = *(float *)(in_ECX + 0x19c) - fStack_9c;
    fVar4 = *(float *)(in_ECX + 0x1a0) - fStack_98;
    fVar5 = *(float *)(in_ECX + 0x1a4) - fStack_94;
    FUN_0059c910();
    if (-0.9 <= fVar5) {
      fVar12 = (float10)fpatan((float10)fVar4,(float10)fVar3);
    }
    else {
      fVar12 = (float10)param_2 + (float10)3.1415927;
    }
    fStack_b4 = 0.0;
    fStack_b0 = (float)(fVar12 - (float10)*(float *)(in_ECX + 0xbc));
  }
  if ((((DAT_00b6f079 != '\0') && (DAT_00b6fc58 == 1)) && (DAT_008cc7d4 < DAT_00c3efab)) ||
     ((200 < DAT_00c3efab || (iVar10 = FUN_0053fb70(0), (*(byte *)(iVar10 + 0x10e) & 0x20) != 0))))
  {
    if (_DAT_008cc7d8 - 0.05 <= *(float *)(in_ECX + 0xac)) {
      if (_DAT_008cc7d8 <= *(float *)(in_ECX + 0xac)) {
        if (*(float *)(in_ECX + 0xac) <= _DAT_008cc7d8 + 0.05) {
          if (*(float *)(in_ECX + 0xac) <= _DAT_008cc7d8) {
            fStack_b4 = 0.0;
          }
          else {
            fStack_b4 = _DAT_008cc7d8 - *(float *)(in_ECX + 0xac);
          }
        }
        else {
          fStack_b4 = -0.05;
        }
      }
      else {
        fStack_b4 = _DAT_008cc7d8 - *(float *)(in_ECX + 0xac);
      }
    }
    else {
      fStack_b4 = 0.05;
    }
  }
  *(float *)(in_ECX + 0xbc) = fStack_b0 + *(float *)(in_ECX + 0xbc);
  *(float *)(in_ECX + 0xac) = fStack_b4 + *(float *)(in_ECX + 0xac);
  FUN_00509c50();
  if (*(float *)(in_ECX + 0xac) <= 0.7853982) {
    if (*(float *)(in_ECX + 0xac) < -1.5620698) {
      *(undefined4 *)(in_ECX + 0xac) = 0xbfc7f1e7;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xac) = 0x3f490fdb;
  }
  if (*(float *)(in_ECX + 0xac) <= 0.0) {
    fVar12 = (float10)fcos((float10)*(float *)(in_ECX + 0xac));
  }
  else {
    fVar12 = (float10)_DAT_008cc7c8 * (float10)*(float *)(in_ECX + 0xac);
    if ((float10)1.5707964 < fVar12) {
      fVar12 = (float10)1.5707964;
    }
    fVar12 = (float10)fcos(fVar12);
  }
  fVar3 = (float)(fVar12 * (float10)_DAT_008cc7c4 + (float10)_DAT_008cc7c0);
  if (DAT_00b6f05f == '\x01') {
    *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x9c);
  }
  if (DAT_00b6f042 == '\x01') {
    *(float *)(in_ECX + 0xbc) = DAT_00b6f148 + 3.1415927;
  }
  if (DAT_00b6f043 == '\x01') {
    *(float *)(in_ECX + 0xbc) = DAT_00b6f148;
  }
  if (bVar6) {
    *(float *)(in_ECX + 0xbc) = param_2;
  }
  pfVar1 = (float *)(in_ECX + 400);
  fVar12 = (float10)fcos((float10)*(float *)(in_ECX + 0xac));
  pfVar2 = (float *)(in_ECX + 0x19c);
  iStack_84 = 0;
  fVar13 = (float10)fcos((float10)*(float *)(in_ECX + 0xbc));
  *pfVar1 = (float)-(fVar13 * fVar12);
  fVar13 = (float10)fsin((float10)*(float *)(in_ECX + 0xbc));
  *(float *)(in_ECX + 0x194) = (float)-(fVar13 * fVar12);
  fVar12 = (float10)fsin((float10)*(float *)(in_ECX + 0xac));
  *(float *)(in_ECX + 0x198) = (float)fVar12;
  fStack_6c = fVar3 * *(float *)(in_ECX + 0x198);
  *pfVar2 = fStack_9c - fVar3 * *pfVar1;
  *(float *)(in_ECX + 0x1a0) = fStack_98 - fVar3 * *(float *)(in_ECX + 0x194);
  *(float *)(in_ECX + 0x1a4) = fStack_94 - fStack_6c;
  *(float *)(in_ECX + 0x148) = fStack_9c;
  *(float *)(in_ECX + 0x14c) = fStack_98;
  DAT_00b7cd68 = *(undefined4 *)(in_ECX + 0x21c);
  *(float *)(in_ECX + 0x150) = fStack_94;
  cVar7 = FUN_0056ba00(&fStack_9c,pfVar2,&fStack_5c,&iStack_84,1,1,1,1,0,0,1,0);
  if (cVar7 == '\0') goto LAB_0051007e;
  fStack_b4 = SQRT((fStack_9c - fStack_5c) * (fStack_9c - fStack_5c) +
                   (fStack_98 - fStack_58) * (fStack_98 - fStack_58) +
                   (fStack_94 - fStack_54) * (fStack_94 - fStack_54));
  if (((*(byte *)(iStack_84 + 0x36) & 7) != 3) || (fVar3 - fStack_b4 <= 0.4)) {
    *pfVar2 = fStack_5c;
    *(float *)(in_ECX + 0x1a0) = fStack_58;
    *(float *)(in_ECX + 0x1a4) = fStack_54;
    if (0.6 <= fStack_b4) goto LAB_0051007e;
    fStack_b4 = fStack_b4 - 0.3;
    if (fStack_b4 < 0.05) {
      fStack_b4 = 0.05;
    }
  }
  else {
    cVar7 = FUN_0056ba00(&fStack_5c,pfVar2,&fStack_5c,&iStack_84,1,1,1,1,0,0,1,0);
    if (cVar7 == '\0') {
      fVar3 = (fVar3 - fStack_b4) - 0.35;
      if (fVar3 <= 0.9) {
        FUN_007ee1d0(DAT_00c1703c,fVar3);
      }
      else {
        FUN_007ee1d0(DAT_00c1703c,0x3f666666);
      }
      goto LAB_0051007e;
    }
    fStack_90 = fStack_9c - fStack_5c;
    fStack_8c = fStack_98 - fStack_58;
    fStack_88 = fStack_94 - fStack_54;
    fVar12 = (float10)FUN_004082c0();
    *pfVar2 = fStack_5c;
    *(float *)(in_ECX + 0x1a0) = fStack_58;
    *(float *)(in_ECX + 0x1a4) = fStack_54;
    if ((float10)0.6 <= fVar12) goto LAB_0051007e;
    if ((float10)0.05 <= fVar12 - (float10)0.3) {
      fStack_b4 = (float)(fVar12 - (float10)0.3);
    }
    else {
      fStack_b4 = 0.05;
    }
  }
  FUN_007ee1d0(DAT_00c1703c,fStack_b4);
LAB_0051007e:
  iVar11 = 0;
  DAT_00b7cd68 = 0;
  fVar12 = (float10)fptan((float10)*(float *)(in_ECX + 0xb4) * (float10)0.017453292 * (float10)0.5);
  fVar3 = (float)((float10)DAT_00c3efa4 * fVar12 * (float10)1.1);
  fStack_b0 = *(float *)(DAT_00c1703c + 0x80);
  fStack_6c = fStack_b0 * *(float *)(in_ECX + 0x198);
  iVar10 = FUN_00569e20(fStack_b0 * *pfVar1 + *pfVar2,
                        fStack_b0 * *(float *)(in_ECX + 0x194) + *(float *)(in_ECX + 0x1a0),
                        fStack_6c + *(float *)(in_ECX + 0x1a4),fStack_b0 * fVar3,0,1,1,0,1,0,0);
  if (iVar10 != 0) {
    do {
      fVar5 = _DAT_00b9b254 - *(float *)(in_ECX + 0x1a0);
      fStack_10 = _DAT_00b9b258 - *(float *)(in_ECX + 0x1a4);
      fVar4 = (_DAT_00b9b250 - *pfVar2) * *pfVar1 +
              fVar5 * *(float *)(in_ECX + 0x194) + fStack_10 * *(float *)(in_ECX + 0x198);
      fStack_7c = fVar4 * *(float *)(in_ECX + 0x194);
      fStack_78 = fVar4 * *(float *)(in_ECX + 0x198);
      fStack_74 = (_DAT_00b9b250 - *pfVar2) - fVar4 * *pfVar1;
      fVar5 = fVar5 - fStack_7c;
      fStack_b4 = SQRT(fStack_74 * fStack_74 +
                       fVar5 * fVar5 + (fStack_10 - fStack_78) * (fStack_10 - fStack_78)) *
                  (1.0 / fVar3);
      fVar4 = fStack_b4;
      if (fStack_b0 < fStack_b4) {
        fVar4 = fStack_b0;
      }
      if (0.1 <= fVar4) {
        if (fStack_b0 < fStack_b4) {
          fStack_b4 = fStack_b0;
        }
      }
      else {
        fStack_b4 = 0.1;
      }
      if (fStack_b4 < fStack_b0) {
        FUN_007ee1d0(DAT_00c1703c,fStack_b4);
      }
      if (fStack_b4 == 0.1) {
        fStack_4 = fStack_94 - *(float *)(in_ECX + 0x1a4);
        fStack_24 = (fStack_9c - *pfVar2) * 0.3;
        fStack_68 = fStack_24 + *pfVar2;
        fStack_64 = (fStack_98 - *(float *)(in_ECX + 0x1a0)) * 0.3 + *(float *)(in_ECX + 0x1a0);
        fStack_60 = fStack_4 * 0.3 + *(float *)(in_ECX + 0x1a4);
        *pfVar2 = fStack_68;
        *(float *)(in_ECX + 0x1a0) = fStack_64;
        *(float *)(in_ECX + 0x1a4) = fStack_60;
      }
      fStack_b0 = *(float *)(DAT_00c1703c + 0x80);
      fVar12 = (float10)fptan((float10)*(float *)(in_ECX + 0xb4) * (float10)0.017453292 *
                              (float10)0.5);
      fStack_28 = fStack_b0 * *(float *)(in_ECX + 0x198);
      fStack_90 = fStack_b0 * *pfVar1 + *pfVar2;
      fStack_8c = fStack_b0 * *(float *)(in_ECX + 0x194) + *(float *)(in_ECX + 0x1a0);
      fStack_88 = fStack_28 + *(float *)(in_ECX + 0x1a4);
      iVar10 = FUN_00569e20(fStack_90,fStack_8c,fStack_88,
                            (float)(fVar12 * (float10)DAT_00c3efa4 * (float10)fStack_b0 *
                                   (float10)1.1),0,1,1,0,1,0,0);
      iVar11 = iVar11 + 1;
    } while ((iVar11 < 6) && (iVar10 != 0));
  }
  fVar4 = fStack_98 - *(float *)(in_ECX + 0x1a0);
  fVar3 = fStack_94 - *(float *)(in_ECX + 0x1a4);
  fVar3 = SQRT((fStack_9c - *pfVar2) * (fStack_9c - *pfVar2) + fVar4 * fVar4 + fVar3 * fVar3);
  if (*(float *)(in_ECX + 0xc4) <= fVar3) {
    fVar12 = (float10)FUN_00822130();
    fVar12 = fVar12 * (float10)*(float *)(in_ECX + 0xc4) + ((float10)1.0 - fVar12) * (float10)fVar3;
    *(float *)(in_ECX + 0xc4) = (float)fVar12;
    if (0.05 < fVar3) {
      fStack_28 = *(float *)(in_ECX + 0x1a4) - fStack_94;
      fVar4 = (float)fVar12;
      fStack_24 = (*pfVar2 - fStack_9c) * fVar4;
      fVar3 = 1.0 / fVar3;
      fStack_80 = fStack_24 * fVar3;
      fStack_7c = (*(float *)(in_ECX + 0x1a0) - fStack_98) * fVar4 * fVar3;
      fStack_90 = fStack_80 + fStack_9c;
      *pfVar2 = fStack_90;
      fStack_8c = fStack_7c + fStack_98;
      fStack_88 = fStack_28 * fVar4 * fVar3 + fStack_94;
      *(float *)(in_ECX + 0x1a0) = fStack_8c;
      *(float *)(in_ECX + 0x1a4) = fStack_88;
    }
    fVar12 = fVar12 - (float10)_DAT_008cc38c;
    if (fVar12 < (float10)*(float *)(DAT_00c1703c + 0x80)) {
      if (fVar12 <= (float10)0.1) {
        FUN_007ee1d0(DAT_00c1703c,0x3dcccccd);
      }
      else {
        FUN_007ee1d0(DAT_00c1703c,(float)fVar12);
      }
    }
  }
  else {
    *(float *)(in_ECX + 0xc4) = fVar3;
  }
  DAT_00b6f042 = 0;
  DAT_00b6f043 = 0;
  FUN_00509ce0();
  if (((DAT_00b6f079 != '\0') && (DAT_00b6fc58 == 1)) && (0x80 < DAT_00c3efab)) {
    fVar12 = (float10)fpatan(-(float10)*pfVar1,(float10)*(float *)(in_ECX + 0x194));
    fVar3 = (float)fVar12;
    *(float *)(DAT_00b6f980 + 0x558) = (float)fVar12;
    *(float *)(DAT_00b6f980 + 0x55c) = fVar3;
    if (*(int *)(DAT_00b6f980 + 0x14) == 0) {
      *(float *)(DAT_00b6f980 + 0x10) = fVar3;
    }
    else {
      FUN_0059b020(fVar3);
    }
    if (*(int *)(DAT_00b6f980 + 0x18) != 0) {
      iVar10 = *(int *)(*(int *)(DAT_00b6f980 + 0x18) + 4) + 0x10;
      if (*(int *)(DAT_00b6f980 + 0x14) != 0) {
        FUN_0059ad70(iVar10);
        return;
      }
      FUN_0054ef40(iVar10);
    }
  }
  return;
}

