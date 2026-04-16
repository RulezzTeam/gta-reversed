/*
 * Decompiled function
 * Entry address: 0x49fb30
 * Signature: undefined FUN_0049fb30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_0049fb30(int param_1,float param_2,float param_3,float param_4,char param_5,char param_6,
                 undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float fStack_88;
  int iStack_80;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 auStack_40 [12];
  float fStack_34;
  float fStack_30;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_10;
  float fStack_4;
  
  iVar8 = FUN_0056e0d0(0xffffffff,0);
  if (DAT_00b6f03c == 0) {
    pfVar9 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar9 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar1 = (*pfVar9 - param_2) * (*pfVar9 - param_2) +
          (pfVar9[1] - param_3) * (pfVar9[1] - param_3) +
          (pfVar9[2] - param_4) * (pfVar9[2] - param_4);
  if (fVar1 < 625.0 == (fVar1 == 625.0)) {
    return;
  }
  if (fVar1 <= 400.0) {
    if ((fVar1 <= 64.0) && (iVar8 != 0)) goto LAB_0049fbec;
    uVar4 = (uint)*(byte *)(param_1 + 0x22) + DAT_00b7cb4c & 1;
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + 0x22) + DAT_00b7cb4c & 3;
  }
  if (uVar4 != 0) {
    return;
  }
LAB_0049fbec:
  if ((0.01 < ABS(SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                       *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                       *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44)))) ||
     (param_5 != '\0')) {
    FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3d4ccccd,0,0x3f800000,0);
    if (param_5 == '\0') {
      fVar1 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                   *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                   *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
      if (fVar1 + fVar1 <= 1.0) {
        fStack_88 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                         *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                         *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
        fStack_88 = fStack_88 + fStack_88;
      }
      else {
        fStack_88 = 1.0;
      }
    }
    else {
      fStack_88 = 1.0;
    }
    if (param_6 == '\0') {
      fStack_34 = (fStack_88 + 1.0) * 0.15;
    }
    else {
      fStack_34 = (fStack_88 + 1.0) * 0.2;
    }
    uStack_28 = 0x3da3d70a;
    fStack_30 = (fStack_88 + 1.0) * 0.2;
    fVar1 = (fStack_88 + 1.0) * 10.0;
    fVar5 = 30.0 - fVar1;
    iVar8 = _rand();
    fVar5 = ((fVar1 + 30.0) - fVar5) * (float)iVar8 * 3.051851e-05 + fVar5;
    fVar1 = *(float *)(param_1 + 0x44);
    fVar2 = *(float *)(param_1 + 0x48);
    fVar3 = *(float *)(param_1 + 0x4c);
    iVar10 = FUN_00821b40();
    iVar8 = 1;
    if (0 < iVar10) {
      iVar8 = iVar10;
    }
    iStack_80 = 0;
    if (0 < iVar8) {
      fVar6 = 1.0 / (float)iVar8;
      do {
        fStack_4 = fVar6 * *(float *)(param_1 + 0x4c);
        fVar7 = (float)iStack_80;
        fStack_24 = fVar6 * *(float *)(param_1 + 0x44) * fVar7;
        fStack_4c = param_2 - fStack_24 * DAT_00b7cb5c;
        fStack_48 = param_3 - fVar6 * *(float *)(param_1 + 0x48) * fVar7 * DAT_00b7cb5c;
        fStack_10 = param_4 - fStack_4 * fVar7 * DAT_00b7cb5c;
        fStack_44 = fStack_10 + 0.25;
        fStack_58 = fVar5 * fVar1;
        fStack_54 = fVar5 * fVar2;
        fStack_50 = fVar5 * fVar3;
        iVar10 = _rand();
        fStack_50 = ((float)iVar10 * 3.051851e-05 + 1.0) * fStack_88 + fStack_50;
        FUN_004aa440(&fStack_4c,&fStack_58,0,auStack_40,0xbf800000,param_7,0x3f19999a,0);
        iStack_80 = iStack_80 + 1;
      } while (iStack_80 < iVar8);
      return;
    }
  }
  return;
}

