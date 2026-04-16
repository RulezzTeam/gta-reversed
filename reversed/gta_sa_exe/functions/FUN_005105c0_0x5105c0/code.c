/*
 * Decompiled function
 * Entry address: 0x5105c0
 * Signature: undefined FUN_005105c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0052f580 @ 0x52f580 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540b80 @ 0x540b80 | (global)
 * CALLEE: FUN_00540b30 @ 0x540b30 | (global)
 * CALLEE: FUN_00509ae0 @ 0x509ae0 | (global)
 * CALLEE: FUN_00540bd0 @ 0x540bd0 | (global)
 * CALLEE: FUN_00540cc0 @ 0x540cc0 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00509c50 @ 0x509c50 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_005dfdf0 @ 0x5dfdf0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_006a2450 @ 0x6a2450 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005105c0(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int in_ECX;
  float *pfVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 uVar17;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_8;
  float fStack_4;
  
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 3) {
    return;
  }
  bVar6 = false;
  fStack_38 = 1.0471976;
  fStack_34 = 1.4922565;
  fStack_48 = 0.1;
  fStack_44 = 0.3;
  bVar7 = false;
  cVar8 = FUN_005df8f0();
  if ((cVar8 != '\0') && (*(int *)(*(int *)(in_ECX + 0x21c) + 0xfc) != 0)) {
    bVar7 = true;
    bVar6 = true;
  }
  fStack_24 = *param_1;
  fStack_20 = param_1[1];
  fStack_1c = param_1[2];
  if (*(char *)(in_ECX + 10) != '\0') {
    if ((DAT_00b6ec2e == '\0') || (*(int *)(*(int *)(in_ECX + 0x21c) + 0x71c) != 0)) {
      if (bVar6) {
        *(float *)(in_ECX + 0xbc) = DAT_00a4449c;
      }
      else {
        *(float *)(in_ECX + 0xbc) = *(float *)(*(int *)(in_ECX + 0x21c) + 0x558) - 1.5707964;
      }
LAB_0051069c:
      *(undefined4 *)(in_ECX + 0xac) = 0;
    }
    else if (bVar6) {
      *(float *)(in_ECX + 0xbc) = DAT_00a4449c;
      goto LAB_0051069c;
    }
    fVar2 = *(float *)(*(int *)(in_ECX + 0x21c) + 0x558);
    DAT_00b6ffe8 = *(float *)(in_ECX + 0xb4);
    *(undefined1 *)(in_ECX + 10) = 0;
    DAT_00b6fff4 = '\0';
    _DAT_00b6fff0 = 0;
    *(float *)(in_ECX + 0xa8) = fVar2 - 1.5707964;
    _DAT_00b6ffec = 0;
    *(undefined1 *)(in_ECX + 3) = 1;
    *(undefined4 *)(in_ECX + 0xb8) = 0;
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
  }
  if ((*(short *)(in_ECX + 0xc) == 7) || (*(short *)(in_ECX + 0xc) == 0x2e)) {
    bVar6 = false;
    iVar10 = FUN_0052f580(8);
    iVar11 = FUN_0052f580(9);
    fVar2 = DAT_00b73420;
    FUN_0053fb70(0);
    fVar3 = DAT_00b73420;
    if (((0.0 < fVar2) && (iVar11 == 4)) ||
       ((FUN_0053fb70(0), fVar2 = DAT_00b73420, fVar3 < 0.0 && (iVar11 == 5)))) {
      fVar2 = DAT_00b73420;
      FUN_0053fb70(0);
      DAT_00b6ffe8 = (ABS(fVar2) * 7.0 + 10000.0) * DAT_00b6ffe8 * 0.0001;
LAB_00510843:
      bVar6 = true;
    }
    else {
      FUN_0053fb70(0);
      fVar3 = DAT_00b73420;
      if (((0.0 < fVar2) && (iVar10 == 4)) || ((FUN_0053fb70(0), fVar3 < 0.0 && (iVar10 == 5)))) {
        fVar2 = DAT_00b73420;
        FUN_0053fb70(0);
        DAT_00b6ffe8 = DAT_00b6ffe8 / ((ABS(fVar2) * 7.0 + 10000.0) * 0.0001);
        goto LAB_00510843;
      }
    }
    FUN_0053fb70(0);
    cVar8 = FUN_00540b80();
    if ((cVar8 == '\0') || (bVar6)) {
      FUN_0053fb70(0);
      cVar8 = FUN_00540b30();
      if ((cVar8 != '\0') && (!bVar6)) {
        pfVar12 = (float *)(in_ECX + 0xb4);
        *pfVar12 = *pfVar12 / ((DAT_00b7cb5c * 255.0 + 10000.0) * 0.0001);
        DAT_00b6ffe8 = *pfVar12;
        goto LAB_00510891;
      }
      if (ABS(DAT_00b6ffe8 - *(float *)(in_ECX + 0xb4)) <= 0.5) goto LAB_00510891;
      FUN_00509ae0(DAT_00b6ffe8,(float *)(in_ECX + 0xb4),in_ECX + 0xb8,0x3f000000,0x3e800000,0);
    }
    else {
      pfVar12 = (float *)(in_ECX + 0xb4);
      *pfVar12 = (DAT_00b7cb5c * 255.0 + 10000.0) * *pfVar12 * 0.0001;
      DAT_00b6ffe8 = *pfVar12;
LAB_00510891:
      *(undefined4 *)(in_ECX + 0xb8) = 0;
    }
    pfVar12 = (float *)(in_ECX + 0xb4);
    if (70.0 < *pfVar12) {
      *pfVar12 = 70.0;
    }
    if (DAT_00b6ffe8 <= 70.0) {
      if (*(short *)(in_ECX + 0xc) == 0x2e) {
        if (*pfVar12 < 3.0) {
          *pfVar12 = 3.0;
        }
        if (DAT_00b6ffe8 < 3.0) {
          DAT_00b6ffe8 = 3.0;
        }
      }
      else {
        if (*pfVar12 < 15.0) {
          *pfVar12 = 15.0;
        }
        if (DAT_00b6ffe8 < 15.0) {
          DAT_00b6ffe8 = 15.0;
        }
      }
    }
    else {
      DAT_00b6ffe8 = 70.0;
    }
    _DAT_00b6f0b4 = 0xb4;
    _DAT_00b6f0b0 = 0xff;
    _DAT_00b6f0ac = 0xb4;
    DAT_00b6f0b8 = 1;
    _DAT_00b6f0c8 = 0x78;
    bVar6 = bVar7;
  }
  else {
    *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  }
  pfVar12 = (float *)(in_ECX + 0xb4);
  if ((bVar6) && (0.0 < _DAT_00a44498)) {
    fVar2 = *(float *)(in_ECX + 0xbc) - DAT_00a4449c;
    if (fVar2 < 0.0) {
      fVar2 = fVar2 + 6.2831855;
    }
    if ((fVar2 < _DAT_00a44498) || (6.2831855 - fVar2 < _DAT_00a44498)) {
      *(float *)(in_ECX + 0xbc) = DAT_00a4449c;
      _DAT_00a44498 = 0.0;
    }
    else if (fVar2 <= 6.2831855 - fVar2) {
      *(float *)(in_ECX + 0xbc) = *(float *)(in_ECX + 0xbc) - _DAT_00a44498;
    }
    else {
      *(float *)(in_ECX + 0xbc) = _DAT_00a44498 + *(float *)(in_ECX + 0xbc);
    }
  }
  FUN_0053fb70(0);
  fStack_30 = DAT_00b73424;
  fStack_2c = DAT_00b73428;
  if ((DAT_00b73424 == 0.0) && (DAT_00b73428 == 0.0)) {
    uVar17 = *(undefined4 *)(in_ECX + 0x21c);
    FUN_0053fb70(0,uVar17);
    sVar9 = FUN_00540bd0(uVar17);
    uVar17 = *(undefined4 *)(in_ECX + 0x21c);
    fVar2 = (float)-(int)sVar9;
    FUN_0053fb70(0,uVar17);
    sVar9 = FUN_00540cc0(uVar17);
    fVar3 = (float)(int)sVar9;
    if (bVar6) {
      fStack_3c = *pfVar12 * 0.0125 * 0.04 * ABS(fVar2 * 0.0078125) * DAT_00b7cb5c *
                  fVar2 * 0.0078125;
      fStack_30 = *pfVar12 * 0.0125 * 0.034285713 * ABS(fVar3 * 0.0078125) * DAT_00b7cb5c *
                  fVar3 * 0.0078125;
    }
    else {
      fStack_30 = 1.0;
      fStack_3c = 1.0;
      if (fVar2 < 0.0) {
        fStack_3c = -1.0;
      }
      if (fVar3 < 0.0) {
        fStack_30 = -1.0;
      }
      fStack_3c = *pfVar12 * 0.0125 * 0.057142857 * fVar2 * fVar2 * 0.0001 * DAT_00b7cb5c *
                  fStack_3c;
      fStack_30 = *pfVar12 * 0.0125 * 0.071428575 * fVar3 * fVar3 * 4.4444445e-05 * DAT_00b7cb5c *
                  fStack_30;
    }
    fVar13 = (float10)FUN_00822130();
    fVar3 = (float)fVar13;
    fVar2 = fVar3 * *(float *)(in_ECX + 0xc0) + (1.0 - fVar3) * fStack_3c;
    *(float *)(in_ECX + 0xc0) = fVar2;
    fVar3 = (1.0 - fVar3) * fStack_30 + fVar3 * *(float *)(in_ECX + 0xb0);
    *(float *)(in_ECX + 0xb0) = fVar3;
  }
  else {
    fVar2 = DAT_00b73424 * -3.0;
    fStack_3c = DAT_00b73428 * 3.0;
    iVar10 = FUN_0053fb70(0);
    if ((*(short *)(iVar10 + 0x10e) != 0) ||
       ((iVar10 = FUN_0053fb70(0), *(char *)(iVar10 + 0x117) != '\0' ||
        (DAT_00b7cb5c < 0.0 != (DAT_00b7cb5c == 0.0))))) {
      fVar2 = 0.0;
      fStack_3c = 0.0;
    }
    fVar2 = *pfVar12 * 0.0125 * _DAT_00b6ec1c * fVar2;
    fVar3 = *pfVar12 * 0.0125 * _DAT_00b6ec18;
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    fVar3 = fVar3 * fStack_3c;
  }
  *(float *)(in_ECX + 0xbc) = fVar2 + *(float *)(in_ECX + 0xbc);
  *(float *)(in_ECX + 0xac) = fVar3 + *(float *)(in_ECX + 0xac);
  FUN_00509c50();
  iVar10 = *(int *)(in_ECX + 0x120);
  if (0 < iVar10) {
    fVar13 = (float10)(int)(DAT_00b7cb84 - iVar10);
    if ((int)(DAT_00b7cb84 - iVar10) < 0) {
      fVar13 = fVar13 + (float10)4.2949673e+09;
    }
    fVar13 = (float10)fcos((fVar13 / (float10)_DAT_008cc474) * (float10)6.2831855);
    *(float *)(in_ECX + 0xbc) =
         (float)((float10)_DAT_008cc480 * fVar13 * (float10)*(float *)(in_ECX + 0x118) +
                (float10)*(float *)(in_ECX + 0xbc));
    *(float *)(in_ECX + 0xac) =
         (float)(fVar13 * (float10)*(float *)(in_ECX + 0x11c) * (float10)_DAT_008cc480 +
                (float10)*(float *)(in_ECX + 0xac));
    fVar13 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x118) = (float)(fVar13 * (float10)*(float *)(in_ECX + 0x118));
    fVar13 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x11c) = (float)(fVar13 * (float10)*(float *)(in_ECX + 0x11c));
    if ((uint)(iVar10 + DAT_008cc478) < DAT_00b7cb84) {
      *(undefined4 *)(in_ECX + 0x120) = 0;
    }
  }
  iVar10 = *(int *)(in_ECX + 0x21c);
  if ((*(uint *)(iVar10 + 0x46c) & 0x4000000) != 0) {
    fStack_44 = 0.8;
  }
  if (bVar7) {
    switch(*(undefined2 *)(iVar10 + 0x778)) {
    default:
      iVar11 = *(int *)(iVar10 + 0xfc);
      if (*(int *)(iVar11 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
      }
      if (1.0 < *(float *)(*(int *)(iVar11 + 0x14) + 0x18)) {
LAB_005110d3:
        iVar11 = *(int *)(iVar10 + 0xfc);
        if (*(int *)(iVar11 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
        }
        if (*(float *)(*(int *)(iVar11 + 0x14) + 0x18) <= 1.0) {
          FUN_00411990();
        }
      }
      else {
        iVar11 = *(int *)(iVar10 + 0xfc);
        if (*(int *)(iVar11 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
        }
        if (-1.0 <= *(float *)(*(int *)(iVar11 + 0x14) + 0x18)) goto LAB_005110d3;
      }
      fVar13 = (float10)FUN_00821e70();
      iVar11 = *(int *)(*(int *)(iVar10 + 0xfc) + 0x14);
      fStack_40 = (float)fVar13;
      if (iVar11 == 0) {
        fVar13 = (float10)*(float *)(*(int *)(iVar10 + 0xfc) + 0x10);
      }
      else {
        fVar13 = (float10)fpatan(-(float10)*(float *)(iVar11 + 0x10),
                                 (float10)*(float *)(iVar11 + 0x14));
      }
      fVar13 = fVar13 - (float10)1.5707964;
      break;
    case 1:
      iVar11 = FUN_00411990();
      if (((1.0 < -*(float *)(iVar11 + 8)) ||
          (iVar11 = FUN_00411990(), -1.0 <= -*(float *)(iVar11 + 8))) &&
         (iVar11 = FUN_00411990(), -*(float *)(iVar11 + 8) <= 1.0)) {
        FUN_00411990();
      }
      fVar13 = (float10)FUN_00821e70();
      fStack_40 = (float)fVar13;
      fVar13 = (float10)FUN_00441db0();
      break;
    case 2:
      iVar11 = FUN_00411990();
      if (((1.0 < -*(float *)(iVar11 + 0x18)) ||
          (iVar11 = FUN_00411990(), -1.0 <= -*(float *)(iVar11 + 0x18))) &&
         (iVar11 = FUN_00411990(), -*(float *)(iVar11 + 0x18) <= 1.0)) {
        FUN_00411990();
      }
      fVar13 = (float10)FUN_00821e70();
      fStack_40 = (float)fVar13;
      fVar13 = (float10)FUN_00441db0();
      fVar13 = fVar13 + (float10)1.5707964;
      break;
    case 3:
      iVar11 = FUN_00411990();
      if (((1.0 < *(float *)(iVar11 + 8)) ||
          (iVar11 = FUN_00411990(), -1.0 <= *(float *)(iVar11 + 8))) &&
         (iVar11 = FUN_00411990(), *(float *)(iVar11 + 8) <= 1.0)) {
        FUN_00411990();
      }
      fVar13 = (float10)FUN_00821e70();
      fStack_40 = (float)fVar13;
      fVar13 = (float10)FUN_00441db0();
      fVar13 = fVar13 - (float10)3.1415927;
    }
    fVar2 = (float)fVar13;
    FUN_005dfdf0();
    if (*(int *)(iVar10 + 0x18) != 0) {
      iVar11 = *(int *)(*(int *)(iVar10 + 0x18) + 4) + 0x10;
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054ef40(iVar11);
      }
      else {
        FUN_0059ad70(iVar11);
      }
    }
    FUN_00532b00();
    FUN_00532b20();
    fStack_30 = 0.0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    if (((*(byte *)(*(int *)(iVar10 + 0xfc) + 0x36) & 7) == 2) &&
       (*(int *)(*(int *)(iVar10 + 0xfc) + 0x590) == 9)) {
      fStack_48 = 0.0;
      fStack_44 = 0.0;
      FUN_005e4280(&fStack_30,5,1);
      fStack_38 = *(float *)(iVar10 + 0x780);
      fStack_34 = fStack_38;
    }
    else {
      FUN_005e4280(&fStack_30,5,1);
    }
    iVar11 = *(int *)(in_ECX + 0x21c);
    pfVar12 = (float *)(in_ECX + 0x19c);
    *pfVar12 = fStack_30;
    *(float *)(in_ECX + 0x1a0) = fStack_2c;
    *(float *)(in_ECX + 0x1a4) = fStack_28;
    if (*(int *)(iVar11 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
    }
    iVar11 = *(int *)(iVar11 + 0x14);
    fVar3 = *(float *)(iVar11 + 0x24);
    fStack_4 = fStack_48 * *(float *)(iVar11 + 0x28);
    *pfVar12 = fStack_48 * *(float *)(iVar11 + 0x20) + *pfVar12;
    *(float *)(in_ECX + 0x1a0) = fStack_48 * fVar3 + *(float *)(in_ECX + 0x1a0);
    *(float *)(in_ECX + 0x1a4) = fStack_4 + *(float *)(in_ECX + 0x1a4);
    iVar11 = *(int *)(in_ECX + 0x21c);
    if (*(int *)(iVar11 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
    }
    iVar11 = *(int *)(iVar11 + 0x14);
    fVar3 = *(float *)(iVar11 + 0x14);
    fStack_4 = fStack_44 * *(float *)(iVar11 + 0x18);
    *pfVar12 = *pfVar12 - fStack_44 * *(float *)(iVar11 + 0x10);
    *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x1a0) - fStack_44 * fVar3;
    *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) - fStack_4;
    fVar3 = *(float *)(iVar10 + 0x77c) * 0.75;
    fVar5 = *(float *)(iVar10 + 0x77c) * 0.25;
    fVar4 = fVar2 - *(float *)(in_ECX + 0xbc);
    if (fVar4 <= 3.1415927) {
      if (fVar4 < -3.1415927) {
        fVar2 = fVar2 + 6.2831855;
      }
    }
    else {
      fVar2 = fVar2 - 6.2831855;
    }
    iVar10 = *(int *)(iVar10 + 0xfc);
    iVar11 = 0;
    if (((*(byte *)(iVar10 + 0x36) & 7) == 2) && (*(int *)(iVar10 + 0x594) == 3)) {
      iVar11 = iVar10;
    }
    fVar2 = fVar2 - *(float *)(in_ECX + 0xbc);
    if (fVar2 <= fVar3) {
      if (fVar2 < -fVar3) {
        fVar2 = fVar2 + fVar3;
        goto LAB_0051136d;
      }
    }
    else {
      fVar2 = fVar2 - fVar3;
LAB_0051136d:
      fVar3 = ABS(fVar2);
      param_1 = (float *)(DAT_00b7cb5c * 0.05 * fVar3);
      if (fVar5 + (float)param_1 < fVar3) {
        param_1 = (float *)(fVar3 - fVar5);
      }
      if ((iVar11 != 0) && (0.0 < *(float *)(iVar11 + 0x954))) {
        FUN_006a2450(*(float *)(iVar11 + 0x954) - DAT_00b7cb5c * fVar2 * 0.1);
      }
      if (fVar2 != 0.0) {
        if (0.0 <= fVar2) {
          *(float *)(in_ECX + 0xbc) = (float)param_1 + *(float *)(in_ECX + 0xbc);
        }
        else {
          *(float *)(in_ECX + 0xbc) = *(float *)(in_ECX + 0xbc) - (float)param_1;
        }
      }
    }
    fVar2 = fStack_38 * 0.75;
    if ((fVar2 + fStack_40 < *(float *)(in_ECX + 0xac)) &&
       (fVar3 = fStack_40 - *(float *)(in_ECX + 0xac), fVar3 < -fVar2)) {
      fVar2 = ABS(fVar3 + fVar2);
      fVar3 = DAT_00b7cb5c * 0.05 * fVar2;
      if (fStack_38 * 0.25 + fVar3 < fVar2) {
        fVar3 = fVar2 - fStack_38 * 0.25;
      }
      *(float *)(in_ECX + 0xac) = *(float *)(in_ECX + 0xac) - fVar3;
    }
    fVar2 = fStack_34 * 0.75;
    if ((*(float *)(in_ECX + 0xac) < fStack_40 - fVar2) &&
       (fStack_40 = fStack_40 - *(float *)(in_ECX + 0xac), fVar2 < fStack_40)) {
      fVar2 = ABS(fStack_40 - fVar2);
      fVar3 = DAT_00b7cb5c * 0.05 * fVar2;
      if (fStack_34 * 0.25 + fVar3 < fVar2) {
        fVar3 = fVar2 - fStack_34 * 0.25;
      }
      *(float *)(in_ECX + 0xac) = fVar3 + *(float *)(in_ECX + 0xac);
    }
  }
  else {
    if (*(float *)(in_ECX + 0xac) <= 1.0471976) {
      if (*(float *)(in_ECX + 0xac) < -1.4922565) {
        *(undefined4 *)(in_ECX + 0xac) = 0xbfbf0243;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0xac) = 0x3f860a92;
    }
    if (*(int *)(iVar10 + 0x18) != 0) {
      iVar11 = *(int *)(*(int *)(iVar10 + 0x18) + 4) + 0x10;
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054ef40(iVar11);
      }
      else {
        FUN_0059ad70(iVar11);
      }
    }
    FUN_00532b00();
    FUN_00532b20();
    fStack_30 = 0.0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    FUN_005e4280(&fStack_30,5,1);
    iVar10 = *(int *)(in_ECX + 0x21c);
    pfVar12 = (float *)(in_ECX + 0x19c);
    *pfVar12 = fStack_30;
    *(float *)(in_ECX + 0x1a0) = fStack_2c;
    *(float *)(in_ECX + 0x1a4) = fStack_28;
    *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) + 0.1;
    if ((*(uint *)(iVar10 + 0x46c) & 0x4000000) == 0) {
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
      }
      iVar11 = *(int *)(in_ECX + 0x21c);
      *pfVar12 = *pfVar12 - fStack_44 * *(float *)(*(int *)(iVar10 + 0x14) + 0x10);
      if (*(int *)(iVar11 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
      }
      *(float *)(in_ECX + 0x1a0) =
           *(float *)(in_ECX + 0x1a0) - fStack_44 * *(float *)(*(int *)(iVar11 + 0x14) + 0x14);
    }
    else {
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
      }
      iVar11 = *(int *)(in_ECX + 0x21c);
      *pfVar12 = *pfVar12 - _DAT_008cc7bc * *(float *)(*(int *)(iVar10 + 0x14) + 0x10);
      if (*(int *)(iVar11 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
      }
      iVar10 = *(int *)(in_ECX + 0x21c);
      *(float *)(in_ECX + 0x1a0) =
           *(float *)(in_ECX + 0x1a0) - _DAT_008cc7bc * *(float *)(*(int *)(iVar11 + 0x14) + 0x14);
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
      }
      iVar11 = *(int *)(in_ECX + 0x21c);
      *pfVar12 = *pfVar12 - _DAT_008cc7b8 * **(float **)(iVar10 + 0x14);
      if (*(int *)(iVar11 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
      }
      *(float *)(in_ECX + 0x1a0) =
           *(float *)(in_ECX + 0x1a0) - _DAT_008cc7b8 * *(float *)(*(int *)(iVar11 + 0x14) + 4);
    }
  }
  pfVar12 = (float *)(in_ECX + 0x19c);
  if (-DAT_008ccc90 <= *(float *)(in_ECX + 0xac)) {
    if (DAT_008ccc90 < *(float *)(in_ECX + 0xac)) {
      *(float *)(in_ECX + 0xac) = DAT_008ccc90;
    }
  }
  else {
    *(float *)(in_ECX + 0xac) = -DAT_008ccc90;
  }
  pfVar1 = (float *)(in_ECX + 400);
  fVar13 = (float10)fcos((float10)*(float *)(in_ECX + 0xac));
  fVar14 = (float10)fcos((float10)*(float *)(in_ECX + 0xbc));
  *pfVar1 = (float)-(fVar14 * fVar13);
  fVar14 = (float10)fsin((float10)*(float *)(in_ECX + 0xbc));
  *(float *)(in_ECX + 0x194) = (float)-(fVar14 * fVar13);
  fVar13 = (float10)fsin((float10)*(float *)(in_ECX + 0xac));
  *(float *)(in_ECX + 0x198) = (float)fVar13;
  fStack_30 = *pfVar1 * 3.0 + *pfVar12;
  fStack_2c = *(float *)(in_ECX + 0x194) * 3.0 + *(float *)(in_ECX + 0x1a0);
  fStack_28 = *(float *)(in_ECX + 0x198) * 3.0 + *(float *)(in_ECX + 0x1a4);
  fStack_4 = *(float *)(in_ECX + 0x198) * 0.4;
  *pfVar12 = *pfVar1 * 0.4 + *pfVar12;
  *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x194) * 0.4 + *(float *)(in_ECX + 0x1a0);
  *(float *)(in_ECX + 0x1a4) = fStack_4 + *(float *)(in_ECX + 0x1a4);
  fStack_24 = fStack_30;
  fStack_20 = fStack_2c;
  fStack_1c = fStack_28;
  if (*(char *)(in_ECX + 3) == '\x01') {
    cVar8 = FUN_0056a490(&fStack_24,pfVar12,1,1,0,1,0,1,1);
    if (cVar8 == '\0') {
      FUN_007ee1d0(DAT_00c1703c,0x3e99999a);
      DAT_00b6fff4 = '\x01';
      goto LAB_00511ac1;
    }
    fVar13 = (float10)*(float *)(in_ECX + 0xbc) + (float10)0.61086524;
    fVar14 = (float10)*(float *)(in_ECX + 0xac) - (float10)0.34906587;
    fVar15 = (float10)fcos(fVar14);
    fVar16 = (float10)fcos(fVar13);
    fVar13 = (float10)fsin(fVar13);
    fVar14 = (float10)fsin(fVar14);
    fStack_30 = (float)(fVar16 * fVar15) * 3.0 + *pfVar12;
    fStack_2c = (float)(fVar13 * fVar15) * 3.0 + *(float *)(in_ECX + 0x1a0);
    fStack_28 = (float)(fVar14 * (float10)3.0) + *(float *)(in_ECX + 0x1a4);
    fStack_18 = fStack_30;
    fStack_14 = fStack_2c;
    fStack_10 = fStack_28;
    cVar8 = FUN_0056a490(&fStack_30,pfVar12,1,1,0,1,0,1,1);
    if (cVar8 == '\0') {
      FUN_007ee1d0(DAT_00c1703c,0x3e99999a);
      DAT_00b6fff4 = '\x01';
      goto LAB_00511ac1;
    }
    fVar13 = (float10)*(float *)(in_ECX + 0xbc) - (float10)0.61086524;
    fVar14 = (float10)*(float *)(in_ECX + 0xac) - (float10)0.34906587;
    fVar15 = (float10)fcos(fVar14);
    fVar16 = (float10)fcos(fVar13);
    fVar13 = (float10)fsin(fVar13);
    fVar14 = (float10)fsin(fVar14);
    fStack_8 = (float)(fVar13 * fVar15) * 3.0;
    fStack_4 = (float)(fVar14 * (float10)3.0);
    fStack_30 = (float)(fVar16 * fVar15) * 3.0 + *pfVar12;
    fStack_2c = fStack_8 + *(float *)(in_ECX + 0x1a0);
    fStack_28 = fStack_4 + *(float *)(in_ECX + 0x1a4);
    fStack_18 = fStack_30;
    fStack_14 = fStack_2c;
    fStack_10 = fStack_28;
    cVar8 = FUN_0056a490(&fStack_30,pfVar12,1,1,0,1,0,1,1);
    if (cVar8 == '\0') {
      FUN_007ee1d0(DAT_00c1703c,0x3e99999a);
      DAT_00b6fff4 = '\x01';
      goto LAB_00511ac1;
    }
    DAT_00b6fff4 = '\0';
  }
  else if (DAT_00b6fff4 != '\0') goto LAB_00511ac1;
  if (*(short *)(in_ECX + 0xc) == 0x2e) {
    if (*(float *)(in_ECX + 0xb4) <= 15.0) {
      fVar2 = *(float *)(in_ECX + 0xb4);
    }
    else {
      fVar2 = 15.0;
    }
    FUN_007ee1d0(DAT_00c1703c,((15.0 - fVar2) * 0.15 + 1.0) * 0.3);
  }
LAB_00511ac1:
  fStack_4 = *(float *)(in_ECX + 0x198) * 0.4;
  *pfVar12 = *pfVar12 - *pfVar1 * 0.4;
  *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x1a0) - *(float *)(in_ECX + 0x194) * 0.4;
  *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) - fStack_4;
  FUN_00509ce0();
  fVar13 = (float10)fpatan(-(float10)*pfVar1,(float10)*(float *)(in_ECX + 0x194));
  *(float *)(DAT_00b6f980 + 0x558) = (float)fVar13;
  *(float *)(DAT_00b6f980 + 0x55c) = (float)fVar13;
  return;
}

