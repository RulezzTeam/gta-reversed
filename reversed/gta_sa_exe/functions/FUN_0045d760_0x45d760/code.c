/*
 * Decompiled function
 * Entry address: 0x45d760
 * Signature: undefined FUN_0045d760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_005150e0 @ 0x5150e0 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_007f1170 @ 0x7f1170 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d760(void)

{
  float fVar1;
  char cVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (DAT_0097fae0 == '\0') goto LAB_0045dd5d;
  FUN_0053fb70(0);
  fStack_5c = DAT_00b73424 * 0.005;
  FUN_0053fb70(0);
  fStack_6c = DAT_00b73428 * 0.005;
  fVar1 = fStack_5c;
  if (fStack_5c < 0.0) {
    fVar1 = -fStack_5c;
  }
  if (0.01 < fVar1) {
LAB_0045d7f2:
    if (DAT_0097fad0 == 0) {
      if (DAT_00b6f03c == 0) {
        pfVar7 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar7 = (float *)(DAT_00b6f03c + 0x30);
      }
      pfVar4 = (float *)FUN_0056e010(&fStack_84,0xffffffff);
      _DAT_0097fad4 =
           SQRT((*pfVar4 - *pfVar7) * (*pfVar4 - *pfVar7) +
                (pfVar4[1] - pfVar7[1]) * (pfVar4[1] - pfVar7[1]) +
                (pfVar4[2] - pfVar7[2]) * (pfVar4[2] - pfVar7[2]));
      if (15.0 <= _DAT_0097fad4) {
        _DAT_0097fad4 = 15.0;
      }
      else if (_DAT_0097fad4 <= 3.0) {
        _DAT_0097fad4 = 3.0;
      }
      if (DAT_00b6f03c == 0) {
        pfVar7 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar7 = (float *)(DAT_00b6f03c + 0x30);
      }
      iVar5 = FUN_0056e010(&fStack_84,0xffffffff);
      fStack_58 = pfVar7[1] - *(float *)(iVar5 + 4);
      fStack_30 = *pfVar7;
      pfVar7 = (float *)FUN_0056e010(&fStack_68,0xffffffff);
      fVar9 = (float10)fpatan((float10)fStack_30 - (float10)*pfVar7,(float10)fStack_58);
      _DAT_0097fadc = (float)fVar9;
    }
    DAT_0097fad0 = 0x3c;
  }
  else {
    fVar1 = fStack_6c;
    if (fStack_6c < 0.0) {
      fVar1 = -fStack_6c;
    }
    if (0.01 < fVar1) goto LAB_0045d7f2;
  }
  cVar3 = DAT_00b73418;
  if (DAT_0097f66d == '\0') {
    if (DAT_0097fad0 != 0) {
      _DAT_0097fadc = _DAT_0097fadc + fStack_5c;
      DAT_0097fad0 = DAT_0097fad0 + -1;
      FUN_0053fb70(0);
      cVar2 = DAT_00b73419;
      if ((cVar3 == '\0') || (FUN_0053fb70(0), cVar2 == '\0')) {
        _DAT_0097fad8 = _DAT_0097fad8 + fStack_6c;
        if (0.1 <= _DAT_0097fad8) {
          if (1.5 < _DAT_0097fad8) {
            _DAT_0097fad8 = 1.5;
          }
        }
        else {
          _DAT_0097fad8 = 0.1;
        }
      }
      else {
        _DAT_0097fad4 = fStack_6c + fStack_6c + _DAT_0097fad4;
        if (_DAT_0097fad4 < 15.0) {
          if (_DAT_0097fad4 <= 3.0) {
            _DAT_0097fad4 = 3.0;
          }
        }
        else {
          _DAT_0097fad4 = 15.0;
        }
      }
      fVar9 = (float10)fcos((float10)_DAT_0097fad8);
      iVar5 = *(int *)(DAT_00b6f97c + 4);
      fStack_58 = 0.0;
      fVar8 = (float10)fsin((float10)_DAT_0097fadc);
      fStack_68 = (float)(fVar8 * fVar9 * (float10)_DAT_0097fad4);
      fVar8 = (float10)fcos((float10)_DAT_0097fadc);
      fStack_84 = DAT_0097f678;
      fStack_64 = (float)(fVar8 * fVar9 * (float10)_DAT_0097fad4);
      fVar9 = (float10)fsin((float10)_DAT_0097fad8);
      fStack_80 = DAT_0097f674;
      fStack_60 = (float)(fVar9 * (float10)_DAT_0097fad4);
      fStack_78 = fStack_68 + DAT_0097f678;
      fStack_7c = DAT_0097f670;
      fStack_74 = DAT_0097f674 + fStack_64;
      fStack_70 = DAT_0097f670 + fStack_60;
      cVar3 = FUN_0056ba00(&fStack_84,&fStack_78,&fStack_2c,&fStack_58,1,0,0,0,0,1,1,0);
      if (cVar3 != '\0') {
        fStack_84 = DAT_0097f678 - fStack_2c;
        fStack_74 = fStack_28;
        fStack_78 = fStack_2c;
        fStack_70 = fStack_24;
        fStack_80 = DAT_0097f674 - fStack_28;
        fStack_7c = DAT_0097f670 - fStack_24;
        fStack_68 = fStack_84;
        fStack_64 = fStack_80;
        fStack_60 = fStack_7c;
        FUN_0059c910();
        fStack_60 = fStack_60 * 0.25;
        fStack_78 = fStack_68 * 0.25 + fStack_78;
        fStack_74 = fStack_64 * 0.25 + fStack_74;
        fStack_70 = fStack_60 + fStack_70;
      }
      fStack_84 = DAT_0097f678 - fStack_78;
      fStack_80 = DAT_0097f674 - fStack_74;
      fStack_7c = DAT_0097f670 - fStack_70;
      fStack_48 = fStack_84;
      fStack_44 = fStack_80;
      fStack_40 = fStack_7c;
      FUN_0059c910();
      fStack_84 = 0.0;
      fStack_80 = 0.0;
      uStack_54 = 0;
      fStack_7c = 1.0;
      uStack_50 = 0;
      uStack_4c = 0x3f800000;
      puVar6 = (undefined4 *)FUN_0059c730(&fStack_84,&uStack_54,&fStack_48);
      uStack_3c = *puVar6;
      uStack_38 = puVar6[1];
      uStack_34 = puVar6[2];
      FUN_0059c910();
      puVar6 = (undefined4 *)FUN_0059c730(&fStack_84,&fStack_48,&uStack_3c);
      uStack_54 = *puVar6;
      uStack_50 = puVar6[1];
      uStack_4c = puVar6[2];
      FUN_0059c910();
      DAT_00b6f9ac = fStack_48;
      DAT_00b6f9b0 = fStack_44;
      DAT_00b6f9b4 = fStack_40;
      DAT_00b6f9bc = uStack_54;
      DAT_00b6f9c0 = uStack_50;
      DAT_00b6f9c4 = uStack_4c;
      DAT_00b6f99c = uStack_3c;
      DAT_00b6f9a0 = uStack_38;
      DAT_00b6f9a4 = uStack_34;
      DAT_00b6f9cc = fStack_78;
      DAT_00b6f9d0 = fStack_74;
      DAT_00b6f9d4 = fStack_70;
      *(float *)(iVar5 + 0x40) = fStack_78;
      *(float *)(iVar5 + 0x44) = DAT_00b6f9d0;
      *(float *)(iVar5 + 0x48) = DAT_00b6f9d4;
      *(float *)(iVar5 + 0x30) = DAT_00b6f9ac;
      *(float *)(iVar5 + 0x34) = DAT_00b6f9b0;
      *(float *)(iVar5 + 0x38) = DAT_00b6f9b4;
      *(undefined4 *)(iVar5 + 0x20) = DAT_00b6f9bc;
      *(undefined4 *)(iVar5 + 0x24) = DAT_00b6f9c0;
      *(undefined4 *)(iVar5 + 0x28) = DAT_00b6f9c4;
      *(undefined4 *)(iVar5 + 0x10) = DAT_00b6f99c;
      *(undefined4 *)(iVar5 + 0x14) = DAT_00b6f9a0;
      *(undefined4 *)(iVar5 + 0x18) = DAT_00b6f9a4;
      FUN_005150e0(0,1);
      FUN_007f18a0((undefined4 *)(iVar5 + 0x10));
      FUN_007f0910(iVar5);
      FUN_007f1170(iVar5);
    }
  }
  else {
    DAT_0097fad0 = 0;
  }
LAB_0045dd5d:
  FUN_007ee1d0(DAT_00c1703c,0x3f000000);
  if (DAT_0097fad0 != 0) {
    iVar5 = FUN_0056e210(0xffffffff);
    if (iVar5 != 0) {
      iVar5 = FUN_0056e210(0xffffffff);
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) | 0x80;
    }
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (iVar5 != 0) {
      iVar5 = FUN_0056e0d0(0xffffffff,0);
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) | 0x80;
    }
  }
  return;
}

