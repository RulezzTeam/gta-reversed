/*
 * Decompiled function
 * Entry address: 0x521500
 * Signature: undefined FUN_00521500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0050cef0 @ 0x50cef0 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_005a7970 @ 0x5a7970 | (global)
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00541040 @ 0x541040 | (global)
 * CALLEE: FUN_005410c0 @ 0x5410c0 | (global)
 * CALLEE: FUN_005406b0 @ 0x5406b0 | (global)
 * CALLEE: FUN_00540180 @ 0x540180 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00509c50 @ 0x509c50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00521500(float *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  short sVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  float *pfVar14;
  uint uVar15;
  int in_ECX;
  int iVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float fStack_58;
  float fStack_54;
  int iStack_50;
  float fStack_48;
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
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((DAT_00b70110 & 1) == 0) {
    DAT_00b70110 = DAT_00b70110 | 1;
    _DAT_00b70104 = 0.0;
    _DAT_00b70108 = 0.0;
    _DAT_00b7010c = 0.0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 3) {
    return;
  }
  cVar9 = FUN_005df8f0();
  if (cVar9 == '\0') {
    return;
  }
  iVar3 = *(int *)(in_ECX + 0x21c);
  iVar11 = FUN_00600f70();
  if (iVar11 == 0) {
    piVar12 = (int *)FUN_00743c60(*(undefined4 *)(*(char *)(iVar3 + 0x718) * 0x1c + 0x5a0 + iVar3),1
                                 );
  }
  else {
    iVar11 = FUN_00600f70();
    piVar12 = *(int **)(iVar11 + 0x30);
  }
  iStack_50 = 0;
  if ((*(uint *)(iVar3 + 0x46c) & 0x100) == 0) {
    iVar11 = FUN_00601110();
    if (iVar11 == 0) {
      cVar9 = FUN_0073b1c0();
      if (cVar9 != '\0') {
        iStack_50 = 3;
      }
    }
    else {
      iStack_50 = 1;
    }
  }
  else {
    iVar11 = *(int *)(iVar3 + 0x58c);
    if ((iVar11 == 0) || ((*(int *)(iVar11 + 0x590) != 9 && (*(int *)(iVar11 + 0x594) != 2)))) {
      iStack_50 = 2;
    }
    else {
      iStack_50 = 1;
    }
  }
  iVar11 = *(int *)(*(char *)(iVar3 + 0x718) * 0x1c + 0x5a0 + iVar3);
  fStack_54 = 70.0;
  if ((iVar11 == 0x1e) || (iVar11 == 0x1f)) {
    fStack_54 = DAT_008cc4b4;
  }
  else if (iVar11 == 0x21) {
    fStack_54 = DAT_008cc4b8;
  }
  if (DAT_00b6f080 == '\0') {
    if ((*(char *)(in_ECX + 10) == '\0') || (iVar11 == 0x21)) {
      fVar5 = DAT_00b7cb5c * 1.0 + *(float *)(in_ECX + 0xb4);
      if (fStack_54 <= fVar5) {
        fVar5 = *(float *)(in_ECX + 0xb4) - DAT_00b7cb5c * 1.0;
        if (fVar5 <= fStack_54) {
          *(float *)(in_ECX + 0xb4) = fStack_54;
        }
        else {
          *(float *)(in_ECX + 0xb4) = fVar5;
        }
      }
      else {
        *(float *)(in_ECX + 0xb4) = fVar5;
      }
    }
    else {
      *(float *)(in_ECX + 0xb4) = fStack_54;
    }
  }
  if (*piVar12 == 0) {
    if ((DAT_00b70110 & 2) == 0) {
      DAT_00b70110 = DAT_00b70110 | 2;
      _DAT_00b70100 = 3.0;
    }
    if ((DAT_00b70110 & 4) == 0) {
      DAT_00b70110 = DAT_00b70110 | 4;
      _DAT_00b700fc = 20.0;
    }
    fStack_48 = 3.0;
    fStack_54 = 20.0;
    fStack_40 = 0.0;
    iVar11 = FUN_00600f30();
    if (((iVar11 != 0) && (*(int *)(iVar3 + 0x534) < 4)) &&
       (iVar11 = *(int *)(iVar3 + 0x71c), iVar11 != 0)) {
      if (_DAT_00b700f8 <= DAT_00b7cb5c) {
        if (_DAT_00b700f8 < -DAT_00b7cb5c) {
          _DAT_00b700f8 = DAT_00b7cb5c + _DAT_00b700f8;
          goto LAB_0052176b;
        }
        iVar4 = *(int *)(iVar3 + 0x14);
        fStack_3c = 0.0;
        fStack_38 = 0.0;
        fStack_34 = 0.75;
        iVar16 = iVar4 + 0x30;
        if (iVar4 == 0) {
          iVar16 = iVar3 + 4;
        }
        FUN_0040fe30(&fStack_24,iVar16,&fStack_3c);
        fStack_18 = 0.0;
        fStack_14 = 0.0;
        fStack_10 = 1.0;
        iVar16 = iVar4 + 0x30;
        if (iVar4 == 0) {
          iVar16 = iVar3 + 4;
        }
        if (*(int *)(iVar11 + 0x14) == 0) {
          iVar11 = iVar11 + 4;
        }
        else {
          iVar11 = *(int *)(iVar11 + 0x14) + 0x30;
        }
        uVar13 = FUN_0040fe60(&fStack_c,iVar11,iVar16,&fStack_18);
        FUN_0059c730(&fStack_3c,uVar13);
        fVar17 = (float10)FUN_004082c0();
        fVar17 = (float10)FUN_00420800(0x3f333333,(float)fVar17);
        FUN_0040fef0((float)((float10)_FUN_00858ca0 / fVar17));
        fStack_18 = fStack_3c + fStack_24;
        fStack_14 = fStack_38 + fStack_20;
        fStack_10 = fStack_34 + fStack_1c;
        cVar9 = FUN_0056a490(&fStack_24,&fStack_18,1,1,0,1,0,1,1);
        if (cVar9 == '\0') {
          _DAT_00b700f8 = -100.0;
          goto LAB_0052179c;
        }
        _DAT_00b700f8 = 100.0;
      }
      else {
        _DAT_00b700f8 = _DAT_00b700f8 - DAT_00b7cb5c;
LAB_0052176b:
        if (_DAT_00b700f8 < 0.0) goto LAB_0052179c;
      }
      fStack_48 = 0.0;
      fStack_54 = 70.0;
      fStack_40 = 1.0;
    }
LAB_0052179c:
    if (*(char *)(in_ECX + 10) == '\0') {
      if (DAT_00b6f080 == '\0') {
        fVar17 = (float10)FUN_00822130();
        fVar18 = (float10)1.0 - fVar17;
        _DAT_00b70100 = (float)((float10)_DAT_00b70100 * fVar17 + (float10)fStack_48 * fVar18);
        _DAT_00b700fc = (float)((float10)_DAT_00b700fc * fVar17 + (float10)fStack_54 * fVar18);
        _DAT_00b700f4 = (float)((float10)_DAT_00b700f4 * fVar17 + fVar18 * (float10)fStack_40);
      }
    }
    else {
      _DAT_00b70100 = fStack_48;
      _DAT_00b700fc = fStack_54;
      _DAT_00b700f4 = 0.0;
    }
    fStack_58 = _DAT_00b700fc * 0.017453292;
    fVar17 = (float10)_DAT_00b70100 * (float10)0.017453292;
  }
  else {
    _DAT_00b700f4 = 0.0;
    fVar17 = (float10)fptan((float10)*(float *)(in_ECX + 0xb4) * (float10)0.5 * (float10)0.017453292
                           );
    fVar18 = (float10)fpatan((((float10)_DAT_00b6ec14 - (float10)0.5) +
                             ((float10)_DAT_00b6ec14 - (float10)0.5)) * fVar17,(float10)1);
    fStack_58 = (float)fVar18;
    fVar17 = (float10)fpatan(((float10)1.0 / (float10)DAT_00c3efa4) *
                             (((float10)0.5 - (float10)_DAT_00b6ec10) +
                             ((float10)0.5 - (float10)_DAT_00b6ec10)) * fVar17,(float10)1);
  }
  fStack_48 = (float)fVar17;
  if (*(char *)(in_ECX + 10) != '\0') {
    FUN_0050cef0(iVar3);
    *(undefined1 *)(in_ECX + 0xb) = 0;
    *(undefined1 *)(in_ECX + 3) = 1;
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    DAT_00b6ec44 = '\x01';
    DAT_00b6ec48 = 60000;
    DAT_008cc530 = -1001.0;
    DAT_00b6ec4c = 0;
    if ((DAT_00b6ec2e == '\0') || (*(int *)(iVar3 + 0x71c) != 0)) {
      *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(&DAT_008cc4cc + iStack_50 * 0x1c);
      if (((*(uint *)(iVar3 + 0x46c) & 0x100) == 0) || (*(int *)(iVar3 + 0x58c) == 0)) {
        if ((*(int *)(iVar3 + 0x71c) == 0) &&
           (*(float *)(in_ECX + 0xbc) = (*(float *)(iVar3 + 0x558) - 1.5707964) + fStack_58,
           (*(byte *)(iVar3 + 0x46c) & 1) != 0)) {
          FUN_0040fdb0(iVar3 + 0x578,*(int *)(iVar3 + 0x14) + 0x10);
          fVar17 = (float10)FUN_00821e70();
          fVar17 = (float10)*(float *)(in_ECX + 0xac) - fVar17;
          *(float *)(in_ECX + 0xac) = (float)fVar17;
          if (*(int *)(*(char *)(iVar3 + 0x718) * 0x1c + 0x5a0 + iVar3) == 0x2a) {
            *(float *)(in_ECX + 0xac) = (float)(fVar17 + (float10)_DAT_008d610c);
          }
        }
      }
      else {
        *(float *)(in_ECX + 0xbc) = (*(float *)(iVar3 + 0x558) - 1.5707964) - fStack_58;
        fVar17 = (float10)FUN_00821e70();
        *(float *)(in_ECX + 0xac) = (float)(fVar17 + (float10)*(float *)(in_ECX + 0xac));
      }
    }
  }
  if (0.0 < _DAT_00a44498) {
    fVar5 = *(float *)(in_ECX + 0xbc) - DAT_00a4449c;
    if (fVar5 < 0.0) {
      fVar5 = fVar5 + 6.2831855;
    }
    if ((fVar5 < _DAT_00a44498) || (6.2831855 - fVar5 < _DAT_00a44498)) {
      *(float *)(in_ECX + 0xbc) = DAT_00a4449c;
      _DAT_00a44498 = 0.0;
    }
    else if (fVar5 <= 6.2831855 - fVar5) {
      *(float *)(in_ECX + 0xbc) = *(float *)(in_ECX + 0xbc) - _DAT_00a44498;
    }
    else {
      *(float *)(in_ECX + 0xbc) = _DAT_00a44498 + *(float *)(in_ECX + 0xbc);
    }
  }
  fStack_30 = *param_1;
  fStack_2c = param_1[1];
  fVar5 = param_1[2];
  fStack_28 = fVar5;
  FUN_00532b20();
  if (*(int *)(iVar3 + 0x14) == 0) {
    iVar11 = iVar3 + 4;
  }
  else {
    iVar11 = *(int *)(iVar3 + 0x14) + 0x30;
  }
  iVar16 = iStack_50 * 0x1c;
  fStack_28 = *(float *)(iVar11 + 8) + 0.5 + *(float *)(&DAT_008cc4d0 + iVar16);
  if (*(float *)(in_ECX + 0xb4) < 70.0) {
    fVar2 = (70.0 - *(float *)(in_ECX + 0xb4)) / (70.0 - DAT_008cc4b4);
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    fStack_28 = fVar2 * 0.1 + fStack_28;
  }
  fVar5 = fStack_28 - fVar5;
  param_1 = (float *)0x3e4ccccd;
  if ((((uint)piVar12[6] >> 1 & 1) == 0) && (cVar9 = FUN_005a7970(1), cVar9 != '\0')) {
    param_1 = (float *)0x3e99999a;
  }
  else if (*(float *)(in_ECX + 0xb4) < 70.0) {
    fVar2 = (70.0 - *(float *)(in_ECX + 0xb4)) / (70.0 - DAT_008cc4b8);
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    param_1 = (float *)(fVar2 * 0.1 + 0.2);
  }
  if (DAT_008cce64 == '\0') {
    pfVar14 = *(float **)(iVar3 + 0x14);
    fVar2 = (float)param_1 * pfVar14[2];
    fStack_30 = (float)param_1 * *pfVar14 + fStack_30;
    fStack_2c = (float)param_1 * pfVar14[1] + fStack_2c;
    fStack_4 = fVar2;
  }
  else {
    FUN_0059c730(&fStack_3c,in_ECX + 400,in_ECX + 0x1b4);
    fVar17 = (float10)FUN_00822380();
    fVar17 = ((float10)1.0 - fVar17 * (float10)0.63661975) * (float10)(float)param_1;
    fStack_14 = (float)((float10)fStack_38 * fVar17);
    fVar2 = (float)((float10)fStack_34 * fVar17);
    fStack_30 = (float)((float10)fStack_3c * fVar17 + (float10)fStack_30);
    fStack_2c = fStack_2c + fStack_14;
    fStack_10 = fVar2;
  }
  fStack_28 = fVar2 + fStack_28;
  iVar11 = *(int *)(iVar3 + 0x71c);
  if (iVar11 != 0) {
    fStack_3c = 0.0;
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    if (((*(byte *)(iVar11 + 0x36) & 7) == 3) && (*piVar12 != 0)) {
      FUN_005e4280(&fStack_3c,3,1);
    }
    else {
      if (*(int *)(iVar11 + 0x14) == 0) {
        pfVar14 = (float *)(iVar11 + 4);
      }
      else {
        pfVar14 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
      }
      fStack_3c = *pfVar14;
      fStack_38 = pfVar14[1];
      fStack_34 = pfVar14[2];
    }
    if (*piVar12 == 0) {
      fStack_34 = fVar5 * _DAT_008cce60 + fStack_34;
    }
    if ((*(char *)(in_ECX + 10) == '\0') && (iVar11 = FUN_00600f30(), iVar11 != 0)) {
      fVar17 = (float10)FUN_00822130();
      uVar13 = FUN_0040fe90(&fStack_c,1.0 - (float)fVar17,&fStack_3c);
      uVar13 = FUN_0040fe90(&fStack_18,(float)fVar17,&DAT_00b70104,uVar13);
      pfVar14 = (float *)FUN_0040fe30(&fStack_24,uVar13);
      _DAT_00b70104 = *pfVar14;
      _DAT_00b70108 = pfVar14[1];
      _DAT_00b7010c = pfVar14[2];
    }
    else {
      _DAT_00b70104 = fStack_3c;
      _DAT_00b70108 = fStack_38;
      _DAT_00b7010c = fStack_34;
    }
  }
  if (*(int *)(iVar3 + 0x71c) == 0) {
    if (((DAT_00b6ec2e == '\0') || (iVar11 = FUN_0053fb70(0), *(short *)(iVar11 + 0x10e) != 0)) ||
       ((FUN_0053fb70(0), DAT_00b73424 == 0.0 && (FUN_0053fb70(0), DAT_00b73428 == 0.0)))) {
      iVar11 = iVar3;
      FUN_0053fb70(0,iVar3);
      sVar10 = FUN_00541040(iVar11);
      fVar2 = (float)-(int)sVar10;
      iVar11 = iVar3;
      FUN_0053fb70(0,iVar3);
      sVar10 = FUN_005410c0(iVar11);
      fVar6 = (float)(int)sVar10;
      fVar5 = *(float *)(in_ECX + 0xb4) * 0.0125;
      fVar7 = fVar5 * 0.071428575 * ABS(fVar2) * fVar2 * DAT_00b7cb5c * _DAT_008cc4a0 *
              _DAT_008cc4a0;
      fStack_3c = ABS(fVar6);
      fVar8 = fVar5 * 0.042857144 * fStack_3c * fVar6 * DAT_00b7cb5c * _DAT_008cc4a0 * _DAT_008cc4a0
      ;
      fVar17 = (float10)FUN_00822130();
      fVar5 = (float)fVar17;
      fStack_3c = 1.0 - fVar5;
      fStack_54 = fStack_3c * fVar7 + fVar5 * *(float *)(in_ECX + 0xc0);
      *(float *)(in_ECX + 0xc0) = fStack_54;
      fStack_48 = fVar5 * *(float *)(in_ECX + 0xb0) + fStack_3c * fVar8;
      *(float *)(in_ECX + 0xb0) = fStack_48;
      uVar15 = *(uint *)(iVar3 + 0x46c) >> 8 & 1;
      if (((uVar15 == 0) || (*(int *)(iVar3 + 0x58c) == 0)) ||
         (*(int *)(*(int *)(iVar3 + 0x58c) + 0x460) == iVar3)) {
        if (((uVar15 == 0) || (*(int *)(iVar3 + 0x58c) == 0)) ||
           (*(int *)(*(int *)(iVar3 + 0x58c) + 0x460) != iVar3)) goto LAB_00522634;
        if ((fVar2 == 0.0) && (fVar6 == 0.0)) {
          iVar11 = iVar3;
          FUN_0053fb70(0,iVar3);
          iVar11 = FUN_00540180(iVar11);
          if (iVar11 == 0) {
            iVar11 = FUN_00821b40();
            DAT_00b6ec48 = DAT_00b6ec48 + iVar11;
          }
        }
        else {
          DAT_00b6ec48 = 0;
        }
        if (DAT_00b6ec48 <= DAT_008cc534) {
          if (DAT_00b6ec48 <= DAT_008cc538) {
            DAT_00b6ec44 = '\x01';
            iVar11 = iVar3;
            FUN_0053fb70(0,iVar3);
            iVar11 = FUN_00540180(iVar11);
            if (iVar11 != 0) {
              DAT_00b6ec48 = 0;
            }
            goto LAB_00522634;
          }
          fVar5 = *(float *)(iVar3 + 0x558) - 1.5707964;
          fVar2 = (fVar5 - fStack_58) - *(float *)(in_ECX + 0xbc);
          if (fVar2 <= 6.2831855) {
            if (fVar2 < -6.2831855) {
              fVar2 = fVar2 + 6.2831855;
            }
          }
          else {
            fVar2 = fVar2 - 6.2831855;
          }
          if (fVar2 < 0.5235988) {
            DAT_008cc530 = fVar5 + fStack_58;
            DAT_00b6ec48 = DAT_008cc534 + 1;
            DAT_00b6ec44 = '\0';
            goto LAB_00522641;
          }
          DAT_00b6ec44 = '\x01';
          goto LAB_005225b9;
        }
        DAT_00b6ec44 = '\0';
        DAT_008cc530 = (*(float *)(iVar3 + 0x558) - 1.5707964) + fStack_58;
LAB_00522641:
        if (DAT_008cc530 < -1000.0) {
          DAT_008cc530 = *(float *)(iVar3 + 0x558) - 1.5707964;
        }
        fVar5 = DAT_008cc530;
        if ((((uint)piVar12[6] >> 1 & 1) == 0) && (*piVar12 != 0)) {
          fStack_3c = DAT_008cc530 + 1.5707964;
          *(float *)(iVar3 + 0x55c) = fStack_3c;
          *(float *)(iVar3 + 0x558) = fStack_3c;
          FUN_0043e0c0(fStack_3c);
          thunk_FUN_01569bf0();
        }
        fVar5 = fVar5 - fStack_58;
        fStack_54 = DAT_00b7cb5c * _DAT_008cc4a8;
        param_1 = (float *)0x0;
        if ((((*(uint *)(iVar3 + 0x46c) & 0x100) != 0) && (*(int *)(iVar3 + 0x58c) != 0)) &&
           (*(int *)(*(int *)(iVar3 + 0x58c) + 0x460) == iVar3)) {
          fStack_54 = fStack_54 * _DAT_008cc4ac;
          param_1 = (float *)DAT_008cc4b0;
        }
        fVar2 = fVar5 - *(float *)(in_ECX + 0xbc);
        if (fVar2 <= 3.1415927) {
          if (fVar2 < -3.1415927) {
            fVar5 = fVar5 + 6.2831855;
          }
        }
        else {
          fVar5 = fVar5 - 6.2831855;
        }
        fVar5 = fVar5 - *(float *)(in_ECX + 0xbc);
        if (0.0 < (float)param_1) {
          if (fVar5 <= (float)param_1) {
            if (-(float)param_1 <= fVar5) {
              fVar5 = 0.0;
            }
            else {
              fVar5 = fVar5 + (float)param_1;
            }
          }
          else {
            fVar5 = fVar5 - (float)param_1;
          }
        }
        if (fStack_54 <= ABS(fVar5)) {
          fVar2 = fStack_54;
          if (0.0 <= fVar5) goto LAB_005227c1;
          fVar2 = *(float *)(in_ECX + 0xbc) - fStack_54;
        }
        else {
          DAT_00b6ec44 = '\x01';
          fVar2 = fVar5;
LAB_005227c1:
          fVar2 = fVar2 + *(float *)(in_ECX + 0xbc);
        }
        *(float *)(in_ECX + 0xbc) = fVar2;
        if ((((*(uint *)(iVar3 + 0x46c) & 0x100) == 0) || (*(int *)(iVar3 + 0x58c) == 0)) ||
           (*(int *)(*(int *)(iVar3 + 0x58c) + 0x460) != iVar3)) goto LAB_005225d3;
        fVar17 = (float10)FUN_00821e70();
        fVar17 = fVar17 + (float10)*(float *)(&DAT_008cc4cc + iVar16);
        fVar18 = fVar17 - (float10)*(float *)(in_ECX + 0xac);
        if (fVar18 <= (float10)3.1415927) {
          if (fVar18 < (float10)-3.1415927) {
            fVar17 = fVar17 + (float10)6.2831855;
          }
        }
        else {
          fVar17 = fVar17 - (float10)6.2831855;
        }
        fVar17 = fVar17 - (float10)*(float *)(in_ECX + 0xac);
        if (fVar17 <= (float10)(float)param_1) {
          if (-(float10)(float)param_1 <= fVar17) {
            fVar17 = (float10)0.0;
          }
          else {
            fVar17 = fVar17 + (float10)(float)param_1;
          }
        }
        else {
          fVar17 = fVar17 - (float10)(float)param_1;
        }
        if (ABS(fVar17) < (float10)fStack_54) goto LAB_005225d7;
        if ((float10)0.0 <= fVar17) {
          fVar17 = (float10)fStack_54;
          goto LAB_005225d7;
        }
        fVar17 = (float10)*(float *)(in_ECX + 0xac) - (float10)fStack_54;
      }
      else {
        FUN_0053fb70(0);
        cVar9 = FUN_005406b0();
        if (cVar9 != '\0') {
          fVar5 = (float)(DAT_00b7cb84 - DAT_00b6ec4c);
          if (DAT_00b7cb84 - DAT_00b6ec4c < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          if (_DAT_008cce54 <= fVar5) {
            DAT_00b6ec4c = DAT_00b7cb84;
          }
          else {
            fStack_54 = 3.1415927;
            fStack_48 = 0.0;
          }
        }
LAB_00522634:
        if (DAT_00b6ec44 == '\0') goto LAB_00522641;
LAB_005225b9:
        DAT_008cc530 = -1001.0;
        *(float *)(in_ECX + 0xbc) = fStack_54 + *(float *)(in_ECX + 0xbc);
LAB_005225d3:
        fVar17 = (float10)fStack_48;
LAB_005225d7:
        fVar17 = fVar17 + (float10)*(float *)(in_ECX + 0xac);
      }
      *(float *)(in_ECX + 0xac) = (float)fVar17;
    }
    else {
      FUN_0053fb70(0);
      fVar5 = *(float *)(in_ECX + 0xb4) * 0.0125;
      fStack_38 = DAT_00b73428;
      fStack_3c = DAT_00b73424;
      fVar2 = DAT_00b73428 * 4.0 * fVar5 * _DAT_00b6ec18;
      fVar5 = DAT_00b73424 * -2.5 * fVar5 * _DAT_00b6ec1c;
      *(undefined4 *)(in_ECX + 0xc0) = 0;
      *(undefined4 *)(in_ECX + 0xb0) = 0;
      *(float *)(in_ECX + 0xbc) = fVar5 + *(float *)(in_ECX + 0xbc);
      *(float *)(in_ECX + 0xac) = fVar2 + *(float *)(in_ECX + 0xac);
    }
  }
  else {
    fVar17 = (float10)_DAT_00b70104 - (float10)fStack_30;
    fVar18 = (float10)_DAT_00b70108 - (float10)fStack_2c;
    fStack_10 = _DAT_00b7010c - fStack_28;
    fVar19 = (float10)fpatan(-fVar17,fVar18);
    fStack_3c = (float)(fVar19 - (float10)1.5707964);
    fVar5 = (float)(fVar18 * fVar18 + fVar17 * fVar17);
    fVar17 = (float10)fpatan((float10)fStack_10,SQRT((float10)fVar5));
    param_1 = (float *)(float)fVar17;
    if (*piVar12 == 0) {
      fVar17 = (float10)fcos((float10)fStack_58);
      param_1 = (float *)(float)(fVar17 * (float10)(float)param_1);
    }
    else {
      fVar2 = fStack_30 - *(float *)(in_ECX + 0x19c);
      fVar7 = fStack_2c - *(float *)(in_ECX + 0x1a0);
      fVar6 = fStack_28 - *(float *)(in_ECX + 0x1a4);
      if (*(float *)(&DAT_008cc4c0 + iVar16) <= SQRT(fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6))
      {
        fVar17 = (float10)*(float *)(&DAT_008cc4c0 + iVar16);
      }
      else {
        FUN_0040fe60(&fStack_c,&fStack_30,(float *)(in_ECX + 0x19c));
        fVar17 = (float10)FUN_004082c0();
      }
      fVar18 = SQRT((float10)fStack_10 * (float10)fStack_10 + (float10)fVar5);
      fVar18 = (fVar18 + fVar17) / fVar18;
      fStack_48 = (float)((float10)fStack_48 * fVar18);
      fStack_58 = (float)(fVar18 * (float10)fStack_58);
    }
    fVar5 = fStack_3c + fStack_58;
    fStack_48 = (float)param_1 - fStack_48;
    if (-3.1415927 <= fStack_48) {
      if (3.1415927 < fStack_48) {
        fStack_48 = fStack_48 - 6.2831855;
      }
    }
    else {
      fStack_48 = fStack_48 + 6.2831855;
    }
    param_1 = (float *)(DAT_00b7cb5c * _DAT_008cc4a4);
    if (*(char *)(in_ECX + 10) != '\0') {
      param_1 = (float *)0x447a0000;
    }
    fVar2 = fStack_48 - *(float *)(in_ECX + 0xac);
    if ((float)param_1 <= ABS(fVar2)) {
      if (0.0 <= fVar2) {
        fStack_48 = (float)param_1 + *(float *)(in_ECX + 0xac);
      }
      else {
        fStack_48 = *(float *)(in_ECX + 0xac) - (float)param_1;
      }
    }
    *(float *)(in_ECX + 0xac) = fStack_48;
    fVar2 = fVar5 - *(float *)(in_ECX + 0xbc);
    if (fVar2 <= 3.1415927) {
      if (fVar2 < -3.1415927) {
        fVar5 = fVar5 + 6.2831855;
      }
    }
    else {
      fVar5 = fVar5 - 6.2831855;
    }
    fVar2 = fVar5 - *(float *)(in_ECX + 0xbc);
    if ((float)param_1 <= ABS(fVar2)) {
      if (0.0 <= fVar2) {
        fVar5 = (float)param_1 + *(float *)(in_ECX + 0xbc);
      }
      else {
        fVar5 = *(float *)(in_ECX + 0xbc) - (float)param_1;
      }
    }
    *(float *)(in_ECX + 0xbc) = fVar5;
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
  }
  FUN_00509c50();
  if (*(float *)(in_ECX + 0xac) <= *(float *)(&DAT_008cc4d4 + iVar16)) {
    if (*(float *)(in_ECX + 0xac) < -*(float *)(&DAT_008cc4d8 + iVar16)) {
      *(float *)(in_ECX + 0xac) = -*(float *)(&DAT_008cc4d8 + iVar16);
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(&DAT_008cc4d4 + iVar16);
  }
  if (*(float *)(in_ECX + 0xac) <= 0.0) {
    fVar17 = (float10)fcos((float10)*(float *)(in_ECX + 0xac));
  }
  else {
    fVar17 = (float10)*(float *)(&DAT_008cc4c8 + iVar16) * (float10)*(float *)(in_ECX + 0xac);
    if ((float10)1.5707964 < fVar17) {
      fVar17 = (float10)1.5707964;
    }
    fVar17 = (float10)fcos(fVar17);
  }
  pfVar14 = (float *)(in_ECX + 400);
  fVar19 = fVar17 * (float10)*(float *)(&DAT_008cc4c4 + iVar16) +
           (float10)*(float *)(&DAT_008cc4c0 + iVar16);
  pfVar1 = (float *)(in_ECX + 0x19c);
  fVar17 = (float10)fcos((float10)*(float *)(in_ECX + 0xac));
  fVar18 = (float10)fcos((float10)*(float *)(in_ECX + 0xbc));
  *pfVar14 = (float)-(fVar18 * fVar17);
  fVar18 = (float10)fsin((float10)*(float *)(in_ECX + 0xbc));
  *(float *)(in_ECX + 0x194) = (float)-(fVar18 * fVar17);
  fVar17 = (float10)fsin((float10)*(float *)(in_ECX + 0xac));
  *(float *)(in_ECX + 0x198) = (float)fVar17;
  fStack_14 = (float)(fVar19 * (float10)*(float *)(in_ECX + 0x194));
  fStack_10 = (float)(fVar19 * (float10)*(float *)(in_ECX + 0x198));
  fStack_3c = (float)((float10)fStack_30 - fVar19 * (float10)*pfVar14);
  *pfVar1 = fStack_3c;
  fStack_38 = fStack_2c - fStack_14;
  fStack_34 = fStack_28 - fStack_10;
  *(float *)(in_ECX + 0x1a0) = fStack_38;
  *(float *)(in_ECX + 0x1a4) = fStack_34;
  FUN_0050d090(iVar3,pfVar1,&fStack_30,0);
  *(float *)(in_ECX + 0x148) = fStack_30;
  *(float *)(in_ECX + 0x14c) = fStack_2c;
  *(float *)(in_ECX + 0x150) = fStack_28;
  FUN_0050cbf0(iStack_50);
  if (DAT_008cc384 == 3) {
    FUN_0050cd30(iVar3);
    FUN_0050cda0(iVar3);
    FUN_00520190(pfVar1,&fStack_30);
    FUN_00516b20(0,iVar3,pfVar1,&fStack_30);
  }
  DAT_00b6f042 = 0;
  DAT_00b6f043 = 0;
  if ((0.0 < _DAT_00b700f4) && (*(int *)(iVar3 + 0x71c) != 0)) {
    fVar5 = _DAT_00b700f4 * 0.5;
    fStack_18 = _DAT_00b70104 * fVar5;
    fStack_14 = _DAT_00b70108 * fVar5;
    fVar2 = 1.0 - fVar5;
    fStack_20 = fStack_2c * fVar2;
    fStack_1c = fVar2 * fStack_28;
    fStack_c = fStack_30 * fVar2 + fStack_18;
    fStack_8 = fStack_20 + fStack_14;
    fStack_3c = fStack_c - *pfVar1;
    fStack_38 = fStack_8 - *(float *)(in_ECX + 0x1a0);
    fStack_34 = (fStack_1c + fVar5 * _DAT_00b7010c) - *(float *)(in_ECX + 0x1a4);
    *pfVar14 = fStack_3c;
    *(float *)(in_ECX + 0x194) = fStack_38;
    *(float *)(in_ECX + 0x198) = fStack_34;
    FUN_0059c910();
  }
  FUN_00509ce0();
  if ((((((uint)piVar12[6] >> 1 & 1) != 0) && ((*(uint *)(iVar3 + 0x46c) & 0x4000000) == 0)) ||
      (*piVar12 == 0)) || ((*(uint *)(iVar3 + 0x46c) & 0x100) != 0)) goto LAB_00522c67;
  if (*(int *)(*(char *)(iVar3 + 0x718) * 0x1c + 0x5a0 + iVar3) == 0x29) {
LAB_00522c00:
    fVar17 = (float10)fpatan(-(float10)*pfVar14,(float10)*(float *)(in_ECX + 0x194));
    fVar17 = fVar17 - (float10)fStack_58;
LAB_00522c11:
    fVar5 = (float)fVar17;
    if (-100.0 < fVar5) {
      *(float *)(iVar3 + 0x558) = fVar5 + -0.05;
      *(float *)(iVar3 + 0x55c) = fVar5 + -0.05;
      FUN_0043e0c0(fVar5);
      thunk_FUN_01569bf0();
    }
  }
  else {
    iVar11 = *(int *)(iVar3 + 0x71c);
    if (iVar11 != 0) {
      iVar16 = *(int *)(iVar3 + 0x14) + 0x30;
      if (*(int *)(iVar3 + 0x14) == 0) {
        iVar16 = iVar3 + 4;
      }
      if (*(int *)(iVar11 + 0x14) == 0) {
        iVar11 = iVar11 + 4;
      }
      else {
        iVar11 = *(int *)(iVar11 + 0x14) + 0x30;
      }
      FUN_0040fe60(&fStack_c,iVar11,iVar16);
      fVar17 = (float10)fpatan(-(float10)fStack_c,(float10)fStack_8);
      goto LAB_00522c11;
    }
    if (DAT_00b6ec44 != '\0') goto LAB_00522c00;
  }
  fVar17 = (float10)FUN_0050ad40();
  *(float *)(*(int *)(DAT_00b6f980 + 0x480) + 0x54) = (float)fVar17;
LAB_00522c67:
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}

