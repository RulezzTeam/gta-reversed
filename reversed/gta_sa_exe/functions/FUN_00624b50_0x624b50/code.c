/*
 * Decompiled function
 * Entry address: 0x624b50
 * Signature: undefined FUN_00624b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: FUN_005f3660 @ 0x5f3660 | (global)
 * CALLEE: FUN_005f3ac0 @ 0x5f3ac0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00624b50(int param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  float *pfVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float afStack_40 [4];
  float afStack_30 [12];
  
  iVar5 = *(int *)(in_ECX + 0xc);
  if (iVar5 == 0) {
    return 0xffff;
  }
  pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar8 = (float *)(param_1 + 4);
  }
  if (*(int *)(iVar5 + 0x14) == 0) {
    pfVar4 = (float *)(iVar5 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
  }
  fVar10 = (float10)*pfVar4 - (float10)*pfVar8;
  fVar11 = (float10)pfVar4[1] - (float10)pfVar8[1];
  fVar1 = (float)SQRT(fVar11 * fVar11 +
                      fVar10 * fVar10 +
                      ((float10)pfVar4[2] - (float10)pfVar8[2]) *
                      ((float10)pfVar4[2] - (float10)pfVar8[2]));
  fVar10 = (float10)fpatan(-fVar10,fVar11);
  fVar10 = fVar10 - (float10)*(float *)(param_1 + 0x558);
  if (fVar10 <= (float10)3.1415927) {
    if (fVar10 < (float10)-3.1415927) {
      fVar10 = fVar10 + (float10)6.2831855;
    }
  }
  else {
    fVar10 = fVar10 - (float10)6.2831855;
  }
  if ((float10)_DAT_008d2e60 < ABS(fVar10)) {
    iVar5 = FUN_00821b40();
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + iVar5;
    return 0;
  }
  bVar3 = *(byte *)(iVar5 + 0x36) & 7;
  if (bVar3 == 3) {
    uVar6 = _rand();
    fVar2 = fVar1 - *(float *)(in_ECX + 0x14);
    bVar9 = (uVar6 & 0xf) == 0;
    if (0.1 < fVar2) {
      return 3;
    }
    if (fVar2 <= -0.1) {
      if (0.8 <= fVar1) {
        uVar6 = _rand();
        if ((uVar6 & 0x3f) == 0) {
          return 8;
        }
        uVar6 = _rand();
        if ((uVar6 & 0x3f) == 0) {
          return 10;
        }
      }
      else if (bVar9) {
        return 9;
      }
    }
    else if (bVar9) {
      return 7;
    }
  }
  else if (bVar3 == 2) {
    FUN_00403d60(afStack_30,0xc,4,FUN_00404350);
    iVar5 = *(int *)(in_ECX + 0xc);
    if (*(int *)(iVar5 + 0x14) == 0) {
      iVar7 = iVar5 + 4;
    }
    else {
      iVar7 = *(int *)(iVar5 + 0x14) + 0x30;
    }
    FUN_005f3660(*(undefined4 *)(iVar7 + 8),iVar5,afStack_30,afStack_40);
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar5 = param_1 + 4;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x14) + 0x30;
    }
    iVar5 = FUN_005f3ac0(iVar5,*(undefined4 *)(in_ECX + 0xc));
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar8 = (float *)(param_1 + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    if (0.7 < afStack_30[iVar5 * 3] * *pfVar8 +
              afStack_30[iVar5 * 3 + 1] * pfVar8[1] + afStack_30[iVar5 * 3 + 2] * pfVar8[2] +
              afStack_40[iVar5]) {
      return 3;
    }
  }
  else if (0.3 < fVar1 - *(float *)(in_ECX + 0x14)) {
    return 3;
  }
  return 0xffff;
}

