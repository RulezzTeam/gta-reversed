/*
 * Decompiled function
 * Entry address: 0x6ad690
 * Signature: undefined FUN_006ad690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005400d0 @ 0x5400d0 | (global)
 * CALLEE: FUN_00540040 @ 0x540040 | (global)
 * CALLEE: FUN_0053fb80 @ 0x53fb80 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040593e @ 0x441e10 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0060c1e0 @ 0x60c1e0 | (global)
 * TYPE: int * | int
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ad690(undefined1 param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int *piVar9;
  int in_ECX;
  ushort uVar10;
  float10 fVar11;
  
  uVar4 = param_1;
  iVar8 = *(int *)(in_ECX + 0x14);
  bVar3 = false;
  fVar2 = *(float *)(in_ECX + 0x44) * *(float *)(iVar8 + 0x10) +
          *(float *)(in_ECX + 0x48) * *(float *)(iVar8 + 0x14) +
          *(float *)(in_ECX + 0x4c) * *(float *)(iVar8 + 0x18);
  if ((*(int *)(in_ECX + 0x460) == 0) || (iVar8 = FUN_00681740(0x32e), iVar8 != 0)) {
LAB_006ad771:
    FUN_0053fb70(param_1);
    sVar6 = FUN_00540040();
    *(byte *)(in_ECX + 0x428) =
         *(byte *)(in_ECX + 0x428) ^ ((sVar6 != 0) << 5 ^ *(byte *)(in_ECX + 0x428)) & 0x20;
  }
  else {
    if ((*(int *)(*(int *)(in_ECX + 0x460) + 0x530) != 0x3f) &&
       (((iVar8 = FUN_00681740(0x337), iVar8 == 0 && (iVar8 = FUN_00681740(0x339), iVar8 == 0)) &&
        (iVar8 = FUN_00681740(0x329), iVar8 == 0)))) {
      FUN_0053fb70(param_1);
      cVar5 = FUN_005400d0();
      if (cVar5 == '\0') goto LAB_006ad771;
    }
    *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) | 0x20;
    bVar3 = true;
  }
  fVar1 = DAT_00b7cb5c;
  if ((DAT_00b6ec2e == '\0') || (DAT_00c1cc02 == '\0')) {
    FUN_0053fb70(param_1);
    sVar6 = FUN_0053fb80();
    fVar1 = ((float)-(int)sVar6 * 0.0078125 - *(float *)(in_ECX + 0x58c)) * 0.2 * fVar1;
LAB_006ad92f:
    *(float *)(in_ECX + 0x58c) = fVar1 + *(float *)(in_ECX + 0x58c);
    DAT_00c1cc04 = 0;
  }
  else {
    FUN_0053fb70(param_1);
    if (DAT_00b73424 == 0.0) {
      if ((0.0 < ABS(*(float *)(in_ECX + 0x58c))) && (DAT_00c1cc04 == 2)) {
        FUN_0053fb70(param_1);
        sVar6 = FUN_0053fb80();
        if (sVar6 == 0) goto LAB_006ad873;
      }
      FUN_0053fb70(param_1);
      sVar6 = FUN_0053fb80();
      fVar1 = DAT_00b7cb5c;
      if ((sVar6 != 0) || (DAT_00c1cc04 != 2)) {
        FUN_0053fb70(param_1);
        sVar6 = FUN_0053fb80();
        fVar1 = ((float)-(int)sVar6 * 0.0078125 - *(float *)(in_ECX + 0x58c)) * fVar1 * 0.2;
        goto LAB_006ad92f;
      }
    }
    else {
LAB_006ad873:
      iVar8 = FUN_0053fb70(param_1);
      if (*(short *)(iVar8 + 0x2c) == 0) {
        FUN_0053fb70(param_1);
        *(float *)(in_ECX + 0x58c) = DAT_00b73424 * -0.0035 + *(float *)(in_ECX + 0x58c);
      }
      DAT_00c1cc04 = 2;
      if ((ABS(*(float *)(in_ECX + 0x58c)) < 0.7) ||
         (iVar8 = FUN_0053fb70(param_1), *(short *)(iVar8 + 0x2c) != 0)) {
        fVar11 = (float10)FUN_00822130();
        *(float *)(in_ECX + 0x58c) = (float)(fVar11 * (float10)*(float *)(in_ECX + 0x58c));
      }
    }
  }
  fVar1 = *(float *)(in_ECX + 0x58c);
  if (fVar1 <= 1.0) {
    if (fVar1 < -1.0) {
      fVar1 = -1.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  *(float *)(in_ECX + 0x58c) = fVar1;
  FUN_0053fb70(param_1);
  sVar6 = FUN_005403f0();
  FUN_0053fb70(param_1);
  sVar7 = FUN_00540080();
  fVar1 = (float)((int)sVar6 - (int)sVar7) * 0.003921569;
  if (((fVar1 == 0.0) && (*(int *)(in_ECX + 0x460) != 0)) && (iVar8 = FUN_006819d0(), iVar8 != 0)) {
    piVar9 = (int *)FUN_006819d0();
    iVar8 = (**(code **)(*piVar9 + 0x10))();
    if ((iVar8 == 0x3fe) && (DAT_00b6f1a8 == 0x37)) {
      iVar8 = FUN_0053fb70(param_1);
      sVar6 = *(short *)(iVar8 + 0xe);
      iVar8 = FUN_0053fb70(param_1);
      fVar1 = (float)((int)sVar6 - (int)*(short *)(iVar8 + 10)) * 0.003921569;
    }
  }
  _param_1 = fVar1;
  if ((*(short *)(in_ECX + 0x22) == -2) && (_param_1 < 0.0)) {
    _param_1 = _param_1 * 0.3;
  }
  if (((*(byte *)(in_ECX + 0x428) & 0x10) == 0) && ((*(byte *)(in_ECX + 0x42b) & 0x40) != 0)) {
    _param_1 = 0.0;
  }
  if (bVar3) {
    *(undefined4 *)(in_ECX + 0x4a0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x49c) = 0;
  }
  else {
    fVar1 = fVar2;
    if (fVar2 < 0.0) {
      fVar1 = -fVar2;
    }
    if (0.01 <= fVar1) {
      if (fVar2 < 0.0) {
        if (_param_1 >= 0.0) {
          if ((*(float *)(in_ECX + 0x49c) <= 0.5) || (fVar2 <= -0.15)) {
            *(undefined4 *)(in_ECX + 0x49c) = 0;
            *(float *)(in_ECX + 0x4a0) = _param_1;
            goto LAB_006adc18;
          }
          *(float *)(in_ECX + 0x49c) = _param_1;
          goto LAB_006adc12;
        }
      }
      else if (_param_1 < 0.0) {
        *(undefined4 *)(in_ECX + 0x49c) = 0;
        *(float *)(in_ECX + 0x4a0) = -_param_1;
        goto LAB_006adc18;
      }
      *(float *)(in_ECX + 0x49c) = _param_1;
    }
    else {
      FUN_0053fb70(uVar4);
      sVar6 = FUN_005403f0();
      if (150.0 < (float)(int)sVar6) {
        FUN_0053fb70(uVar4);
        sVar6 = FUN_00540080();
        if (150.0 < (float)(int)sVar6) {
          FUN_0053fb70(uVar4);
          sVar6 = FUN_005403f0();
          *(float *)(in_ECX + 0x49c) = (float)(int)sVar6 * 0.003921569;
          FUN_0053fb70(uVar4);
          sVar6 = FUN_00540080();
          *(undefined2 *)(in_ECX + 0x86a) = 1;
          *(float *)(in_ECX + 0x4a0) = (float)(int)sVar6 * 0.003921569;
          goto LAB_006adc18;
        }
      }
      *(float *)(in_ECX + 0x49c) = _param_1;
    }
LAB_006adc12:
    *(undefined4 *)(in_ECX + 0x4a0) = 0;
  }
LAB_006adc18:
  if ((0.0 < *(float *)(in_ECX + 0x49c)) && (*(int *)(in_ECX + 0x460) != 0)) {
    iVar8 = *(int *)(in_ECX + 0x14);
    cVar5 = thunk_FUN_0040593e(*(int *)(in_ECX + 0x460),*(undefined4 *)(iVar8 + 0x10),
                               *(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 0x18),0);
    if (cVar5 == '\0') {
      *(undefined4 *)(in_ECX + 0x49c) = 0;
    }
  }
  if ((*(float *)(in_ECX + 0x49c) < 0.0) && (*(int *)(in_ECX + 0x460) != 0)) {
    iVar8 = *(int *)(in_ECX + 0x14);
    cVar5 = thunk_FUN_0040593e(*(int *)(in_ECX + 0x460),*(float *)(iVar8 + 0x10) * -1.0,
                               *(float *)(iVar8 + 0x14) * -1.0,*(float *)(iVar8 + 0x18) * -1.0,0);
    if (cVar5 == '\0') {
      *(undefined4 *)(in_ECX + 0x49c) = 0;
    }
  }
  _DAT_00c1c218 = *(float *)(in_ECX + 0x58c) * *(float *)(in_ECX + 0x58c);
  if (*(float *)(in_ECX + 0x58c) < 0.0) {
    _DAT_00c1c218 = -_DAT_00c1c218;
  }
  fVar2 = *(float *)(*(int *)(in_ECX + 900) + 0xa0) * 0.017453292 * _DAT_00c1c218;
  *(float *)(in_ECX + 0x494) = fVar2;
  if ((*(byte *)(*(int *)(in_ECX + 900) + 0xd0) & 0x40) != 0) {
    if ((*(byte *)(in_ECX + 0x428) & 0x20) == 0) {
      fVar2 = _DAT_008d3204 * *(float *)(in_ECX + 0x498);
    }
    else {
      fVar2 = _DAT_008d3208 * *(float *)(in_ECX + 0x498) - (1.0 - _DAT_008d3208) * fVar2;
    }
    *(float *)(in_ECX + 0x498) = fVar2;
  }
  if ((*(byte *)(in_ECX + 0x429) & 0x10) != 0) {
    iVar8 = _rand();
    cVar5 = *(char *)(in_ECX + 0x51a);
    uVar10 = (ushort)(iVar8 % 10);
    if (cVar5 == '\0') {
      if (uVar10 < 2) {
        *(undefined1 *)(in_ECX + 0x51a) = 1;
      }
      else if (uVar10 < 4) {
        *(undefined1 *)(in_ECX + 0x51a) = 2;
      }
      goto LAB_006addc3;
    }
    if (cVar5 == '\x01') {
      fVar2 = *(float *)(in_ECX + 0x494) + 0.05;
    }
    else {
      if (cVar5 != '\x02') goto LAB_006addc3;
      fVar2 = *(float *)(in_ECX + 0x494) - 0.05;
    }
    *(float *)(in_ECX + 0x494) = fVar2;
    if (1 < uVar10) goto LAB_006addc3;
  }
  *(undefined1 *)(in_ECX + 0x51a) = 0;
LAB_006addc3:
  iVar8 = FUN_0053fb70(0);
  if (((*(short *)(iVar8 + 0x10e) != 0) && (DAT_0096a8a0 != 2)) ||
     (iVar8 = FUN_0053fb70(0), *(char *)(iVar8 + 0x118) != '\0')) {
    *(undefined4 *)(in_ECX + 0x4a0) = 0x3f800000;
    *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) | 0x20;
    *(undefined4 *)(in_ECX + 0x49c) = 0;
    FUN_0056e210(0xffffffff);
    FUN_0060c1e0();
    fVar2 = SQRT(*(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
                 *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                 *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44));
    if (0.28 < fVar2) {
      fVar2 = 0.28 / fVar2;
      *(float *)(in_ECX + 0x44) = fVar2 * *(float *)(in_ECX + 0x44);
      *(float *)(in_ECX + 0x48) = fVar2 * *(float *)(in_ECX + 0x48);
      *(float *)(in_ECX + 0x4c) = fVar2 * *(float *)(in_ECX + 0x4c);
    }
  }
  if ((*(byte *)(in_ECX + 0x42d) & 2) != 0) {
    *(undefined4 *)(in_ECX + 0x4a0) = 0x3d4ccccd;
    *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xdf;
    *(undefined4 *)(in_ECX + 0x49c) = 0;
  }
  return;
}

