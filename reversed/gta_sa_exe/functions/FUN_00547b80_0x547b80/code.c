/*
 * Decompiled function
 * Entry address: 0x547b80
 * Signature: undefined FUN_00547b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00541f40 @ 0x541f40 | (global)
 * CALLEE: FUN_00542dd0 @ 0x542dd0 | (global)
 * CALLEE: FUN_00542e20 @ 0x542e20 | (global)
 * CALLEE: FUN_005454c0 @ 0x5454c0 | (global)
 * CALLEE: FUN_00507350 @ 0x507350 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00547b80(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int in_ECX;
  float10 fVar8;
  float fStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fVar6 = DAT_00b7cb5c;
  uVar2 = *(uint *)(in_ECX + 0x40);
  if (-1 < (char)uVar2) {
    if ((((uVar2 & 0x20) != 0) && ((*(byte *)(in_ECX + 0x36) & 7) == 4)) &&
       (-1000.0 < *(float *)(in_ECX + 0x158))) {
      iVar3 = *(int *)(in_ECX + 0x14);
      fVar1 = *(float *)(in_ECX + 0x158);
      if (iVar3 == 0) {
        fStack_60 = *(float *)(in_ECX + 0x10);
      }
      else {
        fVar8 = (float10)fpatan(-(float10)*(float *)(iVar3 + 0x10),(float10)*(float *)(iVar3 + 0x14)
                               );
        fStack_60 = (float)fVar8;
      }
      if (fStack_60 <= fVar1 + 3.1415927) {
        if (fStack_60 < fVar1 - 3.1415927) {
          fStack_60 = fStack_60 + 6.2831855;
        }
      }
      else {
        fStack_60 = fStack_60 - 6.2831855;
      }
      fStack_54 = -1000.0;
      if ((*(float *)(in_ECX + 0x58) <= 0.0) ||
         (DAT_00b7cb5c * *(float *)(in_ECX + 0x58) + fStack_60 <= _DAT_008cd7e8 + fVar1)) {
        if ((*(float *)(in_ECX + 0x58) < 0.0) &&
           (DAT_00b7cb5c * *(float *)(in_ECX + 0x58) + fStack_60 < fVar1 - _DAT_008cd7e8)) {
          fStack_54 = ((fVar1 - _DAT_008cd7e8) - fStack_60) / *(float *)(in_ECX + 0x58);
        }
      }
      else {
        fStack_54 = ((_DAT_008cd7e8 + fVar1) - fStack_60) / *(float *)(in_ECX + 0x58);
      }
      if (-DAT_00b7cb5c < fStack_54 != (-DAT_00b7cb5c == fStack_54)) {
        FUN_00541f40(fStack_54);
        FUN_00542e20();
        *(float *)(in_ECX + 0x58) = _DAT_008cd7e4 * *(float *)(in_ECX + 0x58);
        FUN_00541f40(fVar6 - fStack_54);
        *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x40000000;
      }
      FUN_00542dd0();
      FUN_00542e20();
      FUN_00541f40(fVar6);
      if ((*(uint *)(in_ECX + 0x140) & 0x4000) == 0) {
        return;
      }
      fVar8 = (float10)FUN_00441db0();
      if ((float10)fVar1 <= (float10)3.1415927 + fVar8) {
        if ((float10)fVar1 < fVar8 - (float10)3.1415927) {
          fVar8 = fVar8 - (float10)6.2831855;
        }
      }
      else {
        fVar8 = fVar8 + (float10)6.2831855;
      }
      fStack_60 = fStack_60 - fVar1;
      fVar8 = fVar8 - (float10)fVar1;
      if (ABS(fStack_60) < 0.001) {
        fStack_60 = 0.0;
      }
      if (ABS(fVar8) < (float10)0.001) {
        fVar8 = (float10)0.0;
      }
      if ((float10)0.0 <= (float10)fStack_60 * fVar8) {
        return;
      }
      *(undefined4 *)(in_ECX + 0x58) = 0;
      return;
    }
    goto LAB_005480ae;
  }
  iVar3 = *(int *)(in_ECX + 0x14);
  if ((uVar2 & 2) != 0) {
    if (DAT_00b7cb5c * *(float *)(in_ECX + 0x4c) + *(float *)(iVar3 + 0x38) < DAT_008cdf08) {
      *(float *)(iVar3 + 0x38) = DAT_008cdf08;
      *(undefined4 *)(in_ECX + 0x44) = 0;
      *(undefined4 *)(in_ECX + 0x48) = 0;
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x50) = 0;
      *(undefined4 *)(in_ECX + 0x54) = 0;
      *(undefined4 *)(in_ECX + 0x58) = 0;
    }
    goto LAB_005480ae;
  }
  fStack_58 = 1000.0;
  fStack_60 = 1000.0;
  fVar1 = DAT_00b7cb5c * *(float *)(in_ECX + 0x44) + *(float *)(iVar3 + 0x30);
  if (((_DAT_008cdef4 < fVar1) && (fVar5 = _DAT_008cdef4, 0.0 < *(float *)(in_ECX + 0x44))) ||
     ((fVar1 < _DAT_008cdf00 && (fVar5 = _DAT_008cdf00, *(float *)(in_ECX + 0x44) < 0.0)))) {
    fStack_58 = (fVar5 - *(float *)(iVar3 + 0x30)) / *(float *)(in_ECX + 0x44);
  }
  fVar1 = DAT_00b7cb5c * *(float *)(in_ECX + 0x48) + *(float *)(iVar3 + 0x34);
  if (((_DAT_008cdef8 < fVar1) && (fVar5 = _DAT_008cdef8, 0.0 < *(float *)(in_ECX + 0x48))) ||
     ((fVar1 < _DAT_008cdf04 && (fVar5 = _DAT_008cdf04, *(float *)(in_ECX + 0x48) < 0.0)))) {
    fStack_60 = (fVar5 - *(float *)(iVar3 + 0x34)) / *(float *)(in_ECX + 0x48);
  }
  bVar4 = _DAT_008cdef4 - _DAT_008cdf00 < _DAT_008cdef8 - _DAT_008cdf04;
  fStack_50 = 0.0;
  fStack_4c = 0.0;
  if ((fStack_60 <= fStack_58) || (1000.0 <= fStack_58)) {
    if (1000.0 <= fStack_60) goto LAB_005480ae;
    fStack_4c = -1.0;
    fStack_54 = ABS(*(float *)(in_ECX + 0x48));
    if (*(float *)(in_ECX + 0x48) <= 0.0) {
      fStack_4c = 1.0;
    }
    FUN_00541f40(fStack_60);
    FUN_00542dd0();
    FUN_00542e20();
    iVar3 = *(int *)(in_ECX + 0x14);
    if (((_DAT_008cdef4 - 0.06 < *(float *)(iVar3 + 0x30)) ||
        (*(float *)(iVar3 + 0x30) < _DAT_008cdf00 + 0.06)) ||
       ((!bVar4 &&
        ((fVar1 = (_DAT_008cdf00 + _DAT_008cdef4) * 0.5, fVar1 - 0.06 < *(float *)(iVar3 + 0x30) &&
         (*(float *)(iVar3 + 0x30) < fVar1 + 0.06)))))) {
      fVar1 = fVar6 * *(float *)(in_ECX + 0x48);
      *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 2;
      if (0.03 < fVar1) {
        fVar1 = 0.03 / fVar6;
        goto LAB_00547fab;
      }
      if (fVar1 < -0.03) {
        fVar1 = -(0.03 / fVar6);
        goto LAB_00547fab;
      }
    }
    else {
      fVar1 = *(float *)(in_ECX + 0x48) * -1.0;
LAB_00547fab:
      *(float *)(in_ECX + 0x48) = fVar1;
    }
    fStack_58 = fVar6 - fStack_60;
  }
  else {
    fStack_50 = -1.0;
    fStack_54 = ABS(*(float *)(in_ECX + 0x44));
    if (*(float *)(in_ECX + 0x44) <= 0.0) {
      fStack_50 = 1.0;
    }
    FUN_00541f40(fStack_58);
    FUN_00542dd0();
    FUN_00542e20();
    iVar3 = *(int *)(in_ECX + 0x14);
    if (((_DAT_008cdef8 - 0.06 < *(float *)(iVar3 + 0x34)) ||
        (*(float *)(iVar3 + 0x34) < _DAT_008cdf04 + 0.06)) ||
       ((bVar4 && ((fVar1 = (_DAT_008cdf04 + _DAT_008cdef8) * 0.5,
                   fVar1 - 0.06 < *(float *)(iVar3 + 0x34) &&
                   (*(float *)(iVar3 + 0x34) < fVar1 + 0.06)))))) {
      fVar1 = fVar6 * *(float *)(in_ECX + 0x44);
      *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 2;
      if (fVar1 <= 0.03) {
        if (fVar1 < -0.03) {
          *(float *)(in_ECX + 0x44) = -(0.03 / fVar6);
        }
        fStack_58 = fVar6 - fStack_58;
      }
      else {
        *(float *)(in_ECX + 0x44) = 0.03 / fVar6;
        fStack_58 = fVar6 - fStack_58;
      }
    }
    else {
      *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) * -1.0;
      fStack_58 = fVar6 - fStack_58;
    }
  }
  FUN_00541f40(fStack_58);
  if (0.0 < fStack_54) {
    fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0x24);
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar7 = (float *)(in_ECX + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    fStack_2c = *pfVar7 - fStack_50 * fVar1;
    fStack_28 = pfVar7[1] - fStack_4c * fVar1;
    fStack_24 = pfVar7[2] - fVar1 * 0.0;
    fStack_1c = fStack_50;
    fStack_18 = fStack_4c;
    uStack_14 = 0;
    FUN_005454c0(fStack_54 * 10.0,&fStack_2c);
    if ((*(byte *)(in_ECX + 0x36) & 7) == 4) {
      FUN_00507350(0x3f8,in_ECX);
      *(char *)(in_ECX + 0x148) = (*(char *)(in_ECX + 0x148) == -1) * '\x04' + '2';
    }
  }
LAB_005480ae:
  FUN_00542dd0();
  FUN_00542e20();
  DAT_00b7cb5c = fVar6;
  if (fVar6 < 1e-05 != (fVar6 == 1e-05)) {
    DAT_00b7cb5c = 1e-05;
  }
  return;
}

