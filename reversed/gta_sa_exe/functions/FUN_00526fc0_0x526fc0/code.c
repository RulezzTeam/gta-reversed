/*
 * Decompiled function
 * Entry address: 0x526fc0
 * Signature: undefined FUN_00526fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00742ca0 @ 0x742ca0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053fe70 @ 0x53fe70 | (global)
 * CALLEE: FUN_0053fdd0 @ 0x53fdd0 | (global)
 * CALLEE: FUN_0053fe10 @ 0x53fe10 | (global)
 * CALLEE: FUN_00601180 @ 0x601180 | (global)
 * CALLEE: FUN_0067a390 @ 0x67a390 | (global)
 * CALLEE: FUN_0050a850 @ 0x50a850 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0053fec0 @ 0x53fec0 | (global)
 * CALLEE: FUN_005245b0 @ 0x5245b0 | (global)
 * CALLEE: FUN_0050f970 @ 0x50f970 | (global)
 * CALLEE: FUN_00522d40 @ 0x522d40 | (global)
 * CALLEE: FUN_00511b50 @ 0x511b50 | (global)
 * CALLEE: FUN_005105c0 @ 0x5105c0 | (global)
 * CALLEE: FUN_00521500 @ 0x521500 | (global)
 * CALLEE: FUN_00512110 @ 0x512110 | (global)
 * CALLEE: FUN_0051d470 @ 0x51d470 | (global)
 * CALLEE: FUN_00517500 @ 0x517500 | (global)
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00526fc0(void)

{
  int *piVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined *in_ECX;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_7c;
  float fStack_78;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if ((float)_DAT_00b6fe34 <= _DAT_00b6fdc8) {
    DAT_00c0b184 = DAT_00c0b184 & 0xfe;
  }
  if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 4) {
    DAT_00c0b184 = DAT_00c0b184 & 0xfe;
    _DAT_00b6fe34 = 0;
  }
  piVar1 = (int *)(in_ECX + 0x21c);
  fStack_7c = 0.0;
  fStack_78 = 0.0;
  if (*(int *)(in_ECX + 0x21c) == 0) {
    *piVar1 = DAT_00b6f980;
    FUN_00571b70(piVar1);
  }
  if ((DAT_00c8a860 == '\x01') &&
     (((iVar7 = FUN_0056e210(0xffffffff), iVar7 == 0 || (*(int *)(iVar7 + 0x58c) == 0)) ||
      (*(short *)(*(int *)(iVar7 + 0x58c) + 0x22) != 0x208)))) {
    FUN_00742ca0(0);
  }
  iVar7 = *(int *)(in_ECX + 0x1c);
  *(int *)(in_ECX + 0x1c) = iVar7 + 1;
  if (*(int *)(in_ECX + 0x18) < iVar7 + 1) {
    *(undefined4 *)(in_ECX + 0x1c) = 1;
  }
  in_ECX[3] = *(int *)(in_ECX + 0x1c) == *(int *)(in_ECX + 0x14);
  if (in_ECX[2] == '\0') {
    iVar7 = *piVar1;
    if ((*(byte *)(iVar7 + 0x36) & 7) == 2) {
      if (*(int *)(iVar7 + 0x14) == 0) {
        pfVar8 = (float *)(iVar7 + 4);
      }
      else {
        pfVar8 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
      }
      fStack_6c = *pfVar8;
      fStack_68 = pfVar8[1];
      fStack_64 = pfVar8[2];
      if (*(int *)(iVar7 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
      }
      if (*(float *)(*(int *)(iVar7 + 0x14) + 0x10) == 0.0) {
        iVar7 = *piVar1;
        if (*(int *)(iVar7 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
        }
        if (*(float *)(*(int *)(iVar7 + 0x14) + 0x14) != 0.0) goto LAB_00527134;
        fStack_78 = 0.0;
      }
      else {
LAB_00527134:
        iVar7 = *piVar1;
        if (*(int *)(iVar7 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
        }
        iVar7 = *(int *)(iVar7 + 0x14);
        iVar9 = *piVar1;
        if (*(int *)(iVar9 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar9 + 0x14));
        }
        fVar13 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(iVar9 + 0x14) + 0x10),
                                       *(undefined4 *)(iVar7 + 0x14));
        fStack_78 = (float)fVar13;
      }
      iVar7 = *piVar1;
      fStack_60 = 0.0;
      fStack_5c = 0.0;
      fStack_58 = 0.0;
      if (*(int *)(iVar7 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
      }
      fStack_60 = *(float *)(*(int *)(iVar7 + 0x14) + 0x10);
      iVar7 = *piVar1;
      if (*(int *)(iVar7 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
      }
      fStack_5c = *(float *)(*(int *)(iVar7 + 0x14) + 0x14);
      FUN_0059c910();
      fVar3 = SQRT(fStack_60 * fStack_60 + fStack_5c * fStack_5c);
      if (fVar3 != 0.0) {
        fVar3 = 1.0 / fVar3;
        fStack_60 = fStack_60 * fVar3;
        fStack_5c = fVar3 * fStack_5c;
      }
      fVar3 = fStack_60 * *(float *)(*piVar1 + 0x44);
      fVar4 = fStack_5c * *(float *)(*piVar1 + 0x48);
      fStack_7c = SQRT(fVar3 * fVar3 + fVar4 * fVar4);
      if (fVar4 + fVar3 <= 0.0) {
        fStack_7c = fStack_7c * 0.5555556;
        if (0.5 < fStack_7c) {
          fStack_7c = 0.5;
        }
        fStack_7c = -fStack_7c;
      }
      else {
        fStack_7c = fStack_7c * 1.1111112;
        if (1.0 < fStack_7c) {
          fStack_7c = 1.0;
        }
      }
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) * 0.895 + fStack_7c * 0.10500002;
      if (*(int *)(in_ECX + 0x28) != 3) {
        FUN_0053fb70(0);
        cVar5 = FUN_0053fe70();
        if (cVar5 != '\0') {
          FUN_0053fb70(0);
          cVar5 = FUN_0053fdd0();
          if (cVar5 == '\0') {
            FUN_0053fb70(0);
            cVar5 = FUN_0053fe10();
            if (cVar5 == '\0') goto LAB_00527793;
          }
        }
        DAT_00b6f042 = '\x01';
      }
    }
    else {
      iVar7 = *piVar1;
      iVar9 = FUN_0056e210(0xffffffff);
      if (iVar7 == iVar9) {
        iVar7 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar8 = (float *)(iVar7 + 4);
        }
        else {
          pfVar8 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        fStack_60 = *pfVar8;
        fStack_5c = pfVar8[1];
        fStack_58 = pfVar8[2];
        FUN_0056e210(0xffffffff);
        iVar7 = FUN_00601180();
        if (iVar7 != 0) {
          FUN_0056e210(0xffffffff);
          pfVar8 = &fStack_60;
          uVar10 = FUN_0056e210(0xffffffff,pfVar8);
          FUN_00601180(uVar10);
          FUN_0067a390(uVar10,pfVar8);
        }
        fStack_64 = fStack_58;
        fStack_68 = fStack_5c;
        fStack_6c = fStack_60;
        if (((9.0 < (_DAT_008ccc3c - fStack_60) * (_DAT_008ccc3c - fStack_60) +
                    (_DAT_008ccc40 - fStack_5c) * (_DAT_008ccc40 - fStack_5c) +
                    (_DAT_008ccc44 - fStack_58) * (_DAT_008ccc44 - fStack_58)) ||
            (DAT_00b7cb5c < 0.2)) ||
           ((cVar5 = FUN_0050a850(), fStack_64 = fStack_58, fStack_68 = fStack_5c,
            fStack_6c = fStack_60, cVar5 != '\0' ||
            ((DAT_00b6f042 != '\0' || (DAT_00b6f043 != '\0')))))) {
LAB_0052762d:
          fStack_54 = 0.0;
          _DAT_00b6ec7c = 0;
          fStack_50 = 0.0;
          _DAT_00b6ec80 = 0;
          fStack_4c = 0.0;
        }
        else {
          FUN_0056e210(0xffffffff);
          iVar7 = FUN_00600f30();
          if ((iVar7 != 0) && (*(short *)(in_ECX + 0xc) == 0x35)) {
            fVar13 = (float10)FUN_00822130();
            uVar10 = FUN_0040fe90(&fStack_48,1.0 - (float)fVar13,&fStack_60);
            uVar10 = FUN_0040fe90(&fStack_54,(float)fVar13,&DAT_008ccc3c,uVar10);
            pfVar8 = (float *)FUN_0040fe30(auStack_3c,uVar10);
            fStack_64 = pfVar8[2];
            fStack_68 = pfVar8[1];
            fStack_6c = *pfVar8;
            goto LAB_0052762d;
          }
          fVar13 = (float10)FUN_00822130();
          fVar14 = (float10)FUN_00822130();
          fVar3 = DAT_00b7cb5c;
          uVar10 = FUN_0040fec0(auStack_3c,&DAT_00b6ec7c,DAT_00b7cb5c);
          uVar10 = FUN_0040fe30(&fStack_48,&DAT_008ccc3c,uVar10);
          uVar10 = FUN_0040fe90(auStack_30,1.0 - (float)((float10)1.0 - fVar13),uVar10);
          uVar10 = FUN_0040fe90(auStack_24,(float)((float10)1.0 - fVar13),&fStack_60,uVar10);
          pfVar8 = (float *)FUN_0040fe30(auStack_18,uVar10);
          fStack_6c = *pfVar8;
          fStack_68 = pfVar8[1];
          fStack_48 = fStack_6c - _DAT_008ccc3c;
          fStack_44 = fStack_68 - _DAT_008ccc40;
          fStack_4c = fStack_58;
          fStack_40 = fStack_58 - _DAT_008ccc44;
          fStack_54 = fStack_6c;
          fStack_50 = fStack_68;
          uVar10 = FUN_0040fe90(auStack_18,1.0 - (float)((float10)1.0 - fVar14),&DAT_00b6ec7c);
          fVar13 = (float10)FUN_00420800(0x3f800000,fVar3,uVar10);
          uVar10 = FUN_0040fe90(auStack_24,(float)((float10)1.0 - fVar14),&fStack_48,(float)fVar13);
          uVar10 = FUN_004119d0(auStack_30,uVar10);
          puVar11 = (undefined4 *)FUN_0040fe30(auStack_c,uVar10);
          _DAT_00b6ec7c = *puVar11;
          _DAT_00b6ec80 = puVar11[1];
          fStack_40 = 0.0;
          fStack_64 = fStack_4c;
        }
        _DAT_00b6ec84 = 0;
        _DAT_008ccc3c = fStack_6c;
        _DAT_008ccc40 = fStack_68;
        _DAT_008ccc44 = fStack_64;
      }
      else {
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar8 = (float *)(iVar7 + 4);
        }
        else {
          pfVar8 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        fStack_6c = *pfVar8;
        fStack_68 = pfVar8[1];
        fStack_64 = pfVar8[2];
      }
      iVar7 = *(int *)(in_ECX + 0x21c);
      piVar1 = (int *)(in_ECX + 0x21c);
      if (*(int *)(iVar7 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
      }
      if (*(float *)(*(int *)(iVar7 + 0x14) + 0x10) == 0.0) {
        iVar7 = *piVar1;
        if (*(int *)(iVar7 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
        }
        if (*(float *)(*(int *)(iVar7 + 0x14) + 0x14) != 0.0) goto LAB_00527713;
        fStack_78 = 0.0;
      }
      else {
LAB_00527713:
        iVar7 = *piVar1;
        if (*(int *)(iVar7 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
        }
        iVar7 = *(int *)(iVar7 + 0x14);
        iVar9 = *piVar1;
        if (*(int *)(iVar9 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar9 + 0x14));
        }
        fVar13 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(iVar9 + 0x14) + 0x10),
                                       *(undefined4 *)(iVar7 + 0x14));
        fStack_78 = (float)fVar13;
      }
      fStack_7c = 0.0;
      *(undefined4 *)(in_ECX + 0xd4) = 0;
    }
  }
  else {
    fStack_6c = *(float *)(in_ECX + 0x154);
    fStack_68 = *(float *)(in_ECX + 0x158);
    fStack_64 = *(float *)(in_ECX + 0x15c);
  }
LAB_00527793:
  *(int *)(in_ECX + 0x28) = DAT_008cc384;
  DAT_008cc384 = 3;
  if (&DAT_00b6f19c + (uint)DAT_00b6f081 * 0x238 != in_ECX) goto LAB_0052792f;
  sVar2 = *(short *)(in_ECX + 0xc);
  bVar12 = DAT_00b6f080 != '\0';
  if (((((sVar2 == 0x12) || (sVar2 == 0x10)) || (sVar2 == 0x16)) || (sVar2 == 3)) &&
     (iVar7 = *(int *)(in_ECX + 0x21c), (*(byte *)(iVar7 + 0x36) & 7) == 2)) {
    if ((iVar7 == 0) ||
       ((iVar7 = FUN_006d1080(), iVar7 != 3 && (iVar7 = FUN_006d1080(), iVar7 != 5)))) {
      cVar5 = '\0';
    }
    else {
      cVar5 = '\x01';
    }
    FUN_0053fb70(0);
    cVar6 = FUN_0053fe70();
    if (cVar6 == '\0') {
      FUN_0053fb70(0);
      cVar6 = FUN_0053fdd0();
      if ((cVar6 == '\0') || (cVar5 != '\0')) {
        FUN_0053fb70(0);
        cVar6 = FUN_0053fe10();
        if ((cVar6 == '\0') || (cVar5 != '\0')) {
          DAT_008cc384 = 3;
        }
        else {
          DAT_008cc384 = 2;
          DAT_00b6f062 = cVar5;
          DAT_00b6f077 = cVar5;
          DAT_00b6f080 = cVar5;
        }
      }
      else {
        DAT_008cc384 = 1;
        DAT_00b6f062 = cVar5;
        DAT_00b6f077 = cVar5;
        DAT_00b6f080 = cVar5;
      }
      if (*(int *)(in_ECX + 0x28) != DAT_008cc384) {
        DAT_00b6f052 = '\x01';
      }
      goto LAB_0052792f;
    }
    DAT_00b6f080 = '\0';
    DAT_00b6f077 = '\0';
    DAT_00b6f062 = '\0';
    bVar12 = *(int *)(in_ECX + 0x28) == 0;
LAB_005278f9:
    if (!bVar12) {
      DAT_00b6f052 = '\x01';
    }
LAB_00527902:
    DAT_008cc384 = 0;
  }
  else {
    if ((sVar2 == 4) && ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) == 3)) {
      FUN_0053fb70(0);
      cVar5 = FUN_0053fec0();
      if (cVar5 != '\0') {
        if (*(int *)(in_ECX + 0x28) != 0) goto LAB_005278f9;
        goto LAB_00527902;
      }
    }
    else if (sVar2 != 0x35) goto LAB_0052792f;
    DAT_008cc384 = 3;
    if (*(int *)(in_ECX + 0x28) != 3) {
      _DAT_008ccb84 = 0x3f800000;
    }
  }
LAB_0052792f:
  if (DAT_00b6f052 != '\0') {
    _DAT_008ccb84 = 0x3f800000;
    DAT_00b6f999 = 1;
  }
  sVar2 = *(short *)(in_ECX + 0xc);
  if ((((sVar2 != 3) && (sVar2 != 0x12)) && (sVar2 != 0x16)) && ((sVar2 != 0x10 && (sVar2 != 0x31)))
     ) {
    DAT_008d5109 = 0;
  }
  DAT_00b6ec20 = 0;
  switch(*(undefined2 *)(in_ECX + 0xc)) {
  case 3:
  case 0x12:
  case 0x16:
    FUN_005245b0(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c,0);
    break;
  case 4:
    if ((DAT_00b6ec2e == '\0') || (DAT_008ccf00 != '\0')) {
      FUN_00522d40(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c,0);
    }
    else {
      FUN_0050f970(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    }
    break;
  default:
    *(undefined4 *)(in_ECX + 0x19c) = 0;
    *(undefined4 *)(in_ECX + 0x1a0) = 0;
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    *(undefined4 *)(in_ECX + 400) = 0;
    *(undefined4 *)(in_ECX + 0x194) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x198) = 0;
    fStack_54 = 0.0;
    *(undefined4 *)(in_ECX + 0x1b4) = 0;
    fStack_50 = 0.0;
    fStack_4c = 1.0;
    *(undefined4 *)(in_ECX + 0x1b8) = 0;
    *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
    break;
  case 7:
  case 0x22:
  case 0x2d:
  case 0x2e:
    FUN_005105c0(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 8:
    FUN_00511b50(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c,0);
    break;
  case 0xe:
    FUN_00512110(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 0xf:
    FUN_0051d470(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 0x10:
    FUN_00517ea0(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 0x11:
    FUN_005b25f0(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 0x1d:
    FUN_00519250();
    DAT_00b6f04e = 0;
    DAT_00b6f050 = 0;
    break;
  case 0x20:
    FUN_00518500();
    break;
  case 0x21:
    break;
  case 0x23:
    FUN_00517500(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x34:
    FUN_0050eb70(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 0x2c:
    FUN_0050f3f0(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 0x2f:
    FUN_00512b10();
    break;
  case 0x30:
    FUN_00525e50();
    break;
  case 0x31:
    FUN_00519810();
    break;
  case 0x32:
    FUN_00513510();
    break;
  case 0x33:
    FUN_00511b50(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c,1);
    break;
  case 0x35:
  case 0x37:
  case 0x41:
    FUN_00521500(&fStack_6c,fStack_78,*(undefined4 *)(in_ECX + 0xd4),fStack_7c);
    break;
  case 0x36:
    FUN_00513be0();
    break;
  case 0x38:
    thunk_FUN_00409b4b(0);
    break;
  case 0x39:
    thunk_FUN_00401279(0);
    break;
  case 0x3a:
    FUN_0051b850(0);
    break;
  case 0x3b:
    thunk_FUN_00401dc0(0);
    break;
  case 0x3c:
  case 0x3d:
    DAT_00b6f059 = 0;
    break;
  case 0x3e:
    FUN_0051c760(0);
    break;
  case 0x3f:
    thunk_FUN_0040801d(0);
    break;
  case 0x40:
    FUN_0051d100(0);
  }
  if ((0x37 < *(short *)(in_ECX + 0xc)) && (*(short *)(in_ECX + 0xc) < 0x41)) {
    FUN_00527d0d();
    return;
  }
  FUN_00401c8e();
  return;
}

