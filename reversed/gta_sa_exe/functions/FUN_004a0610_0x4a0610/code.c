/*
 * Decompiled function
 * Entry address: 0x4a0610
 * Signature: undefined FUN_004a0610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

void FUN_004a0610(int param_1,float param_2,float param_3,float param_4,char param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  float10 extraout_ST1;
  int iStack_58;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined1 auStack_1c [16];
  float fStack_c;
  float fStack_4;
  
  iVar6 = FUN_0056e0d0(0xffffffff,0);
  if (DAT_00b6f03c == 0) {
    pfVar7 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar7 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar1 = (*pfVar7 - param_2) * (*pfVar7 - param_2) +
          (pfVar7[1] - param_3) * (pfVar7[1] - param_3) +
          (pfVar7[2] - param_4) * (pfVar7[2] - param_4);
  if (fVar1 < 625.0 == (fVar1 == 625.0)) {
    return;
  }
  if (*(int *)(in_ECX + 0x54) < 1) {
    if (*(int *)(in_ECX + 0x54) != 0) goto LAB_004a06ec;
    uVar9 = DAT_00b7cb4c + *(short *)(param_1 + 0x22);
    if ((uVar9 & 3) != 0) {
      return;
    }
    if ((fVar1 <= 64.0) && (iVar6 != 0)) goto LAB_004a06ec;
    uVar9 = uVar9 & 7;
  }
  else {
    uVar9 = DAT_00b7cb4c + *(short *)(param_1 + 0x22);
    if ((uVar9 & 1) != 0) {
      return;
    }
    if ((fVar1 <= 64.0) && (iVar6 != 0)) goto LAB_004a06ec;
    uVar9 = uVar9 & 3;
  }
  if (uVar9 != 0) {
    return;
  }
LAB_004a06ec:
  FUN_004ab290(0x3f4f5c29,0x3f2b851f,0x3f11eb85,0x3f000000,0x3f800000,0,0);
  fVar1 = *(float *)(param_1 + 0x49c);
  if (param_5 == '\0') {
    fVar3 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                 *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                 *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
    if (fVar3 + fVar3 <= 1.0) {
      fVar3 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                   *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                   *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
      fVar3 = fVar3 + fVar3;
    }
    else {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 1.0;
  }
  iVar6 = *(int *)(param_1 + 0x594);
  fStack_4 = (fVar3 + 1.0) * 0.1;
  fStack_c = fVar3 * 0.9 + 0.1;
  if (iVar6 == 10) {
    fStack_c = fStack_c * 0.25;
  }
  else if ((iVar6 == 9) || (iVar6 == 2)) {
    fStack_c = fStack_c * 0.5;
  }
  else {
    fStack_c = fStack_c * 0.7;
  }
  fVar3 = DAT_00b7cb5c * *(float *)(param_1 + 0x44);
  fVar4 = DAT_00b7cb5c * *(float *)(param_1 + 0x48);
  fVar5 = DAT_00b7cb5c * *(float *)(param_1 + 0x4c);
  iVar8 = FUN_00821b40();
  iVar6 = 1;
  if (0 < iVar8) {
    iVar6 = iVar8;
  }
  iStack_58 = 0;
  if (iVar6 < 1) {
    return;
  }
  do {
    fVar2 = *(float *)(param_1 + 0x44);
    iVar8 = _rand();
    fStack_34 = (float)iVar8 * 3.051851e-05 * ABS(fVar1) * fVar2 * -40.0;
    fVar2 = *(float *)(param_1 + 0x48);
    iVar8 = _rand();
    fStack_30 = (float)iVar8 * 3.051851e-05 * ABS(fVar1) * fVar2 * -40.0;
    iVar8 = _rand();
    fStack_2c = (float)iVar8 * 3.051851e-05 * (float)((extraout_ST1 + (float10)0.8) - (float10)0.2)
                + 0.2;
    fVar2 = 1.0 - (float)iStack_58 / (float)iVar6;
    fStack_28 = param_2 - fVar3 * fVar2;
    fStack_24 = param_3 - fVar4 * fVar2;
    fStack_20 = param_4 - fVar5 * fVar2;
    FUN_004aa440(&fStack_28,&fStack_34,0,auStack_1c,0xbf800000,param_6,0x3f333333,0);
    iStack_58 = iStack_58 + 1;
  } while (iStack_58 < iVar6);
  return;
}

