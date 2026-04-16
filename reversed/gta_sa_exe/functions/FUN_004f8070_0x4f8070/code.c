/*
 * Decompiled function
 * Entry address: 0x4f8070
 * Signature: undefined FUN_004f8070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_004f5c60 @ 0x4f5c60 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f8070(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int extraout_EDX;
  float10 fVar4;
  float10 fVar5;
  float fStack_8;
  
  fStack_8 = 0.0;
  if (*(float *)(param_1 + 0x28) <= 0.0) {
    fVar2 = _DAT_008cbd44;
    if (_DAT_008cbd44 < *(float *)(param_1 + 0x28)) {
      fVar2 = *(float *)(param_1 + 0x28);
    }
    fVar2 = (fVar2 / _DAT_008cbd44) * _DAT_008cbd3c;
  }
  else if (_DAT_008cbd40 <= *(float *)(param_1 + 0x28)) {
    fVar2 = -((_DAT_008cbd40 / _DAT_008cbd40) * _DAT_008cbd3c);
  }
  else {
    fVar2 = -((*(float *)(param_1 + 0x28) / _DAT_008cbd40) * _DAT_008cbd3c);
  }
  if (*(float *)(param_1 + 0x1c) < -0.001) {
    fVar2 = -fVar2;
  }
  fVar1 = *(float *)(param_1 + 0x24) / *(float *)(*(int *)(param_1 + 0x14) + 0x10);
  fVar3 = fVar1;
  if (1.0 < fVar1) {
    fVar3 = 1.0;
  }
  if (*(char *)(in_ECX + 0x80) == '\x01') {
    fVar4 = (float10)fsin((float10)*(float *)(*(int *)(param_1 + 0x10) + 0x648));
    if (fVar4 < (float10)0.0) {
      fVar4 = -fVar4;
    }
    fVar4 = fVar4 * (float10)_DAT_008cbd6c;
    if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x614) & 0x20) != 0) {
      fVar4 = fVar4 + (float10)_DAT_008cbd70;
    }
    if (fVar1 <= 1.0) {
      fVar5 = (float10)fVar1;
    }
    else {
      fVar5 = (float10)1.0;
    }
    fStack_8 = (float)(fVar4 * fVar5);
  }
  switch(param_2._0_2_) {
  case 1:
    if (*(float *)(param_1 + 0x40) <= 5.0) {
      fVar4 = (float10)*(float *)(param_1 + 0x40) * (float10)0.2 * (float10)_DAT_008cbcac +
              (float10)_DAT_008cbca4;
    }
    else {
      fVar4 = ((float10)*(float *)(param_1 + 0x40) - (float10)5.0) * (float10)0.2 *
              (float10)_DAT_00b6ba68 + (float10)_DAT_008cbcb0 + (float10)_DAT_008cbca4;
    }
    break;
  case 2:
    fVar4 = (float10)FUN_004f5c60(*(undefined4 *)(param_1 + 0x2c));
    fVar4 = ((float10)fStack_8 + (float10)1.0) *
            ((float10)(fVar2 * fVar3) + (float10)1.0) *
            (fVar4 * (float10)_DAT_00b6ba40 + (float10)_DAT_008cbc70);
    if (*(short *)(*(int *)(extraout_EDX + 0x10) + 0x22) == 0x1c9) {
      fVar4 = (float10)1.0;
    }
    goto LAB_004f82e5;
  case 3:
    fVar4 = (float10)_DAT_00b6ba50 * (float10)*(float *)(in_ECX + 0xac) +
            (float10)*(float *)(param_1 + 0x40) * (float10)0.2 * (float10)_DAT_008cbcb8;
    if (*(char *)(in_ECX + 0xb0) == '\0') {
      fVar4 = fVar4 + (float10)_DAT_008cbc80;
    }
    else {
      fVar4 = fVar4 + (float10)_DAT_00b6ba58;
    }
    break;
  case 4:
    fVar4 = (float10)*(float *)(param_1 + 0x40) * (float10)0.2 * (float10)_DAT_008cbcb8;
    if (*(char *)(in_ECX + 0xb0) == '\0') {
      fVar4 = fVar4 + (float10)*(float *)(&DAT_008cc1c0 + (uint)*(byte *)(in_ECX + 0xaa) * 4) +
              (float10)_DAT_008cbc60;
    }
    else {
      fVar4 = fVar4 + (float10)DAT_008cbc6c;
    }
    break;
  case 5:
    fVar4 = (float10)_DAT_00b6ba5c * (float10)*(float *)(param_1 + 0x2c) + (float10)_DAT_008cbc94;
    break;
  default:
    fVar4 = (float10)param_2;
    goto LAB_004f82e5;
  }
  fVar4 = ((float10)fStack_8 + (float10)1.0) * ((float10)(fVar2 * fVar3) + (float10)1.0) * fVar4;
LAB_004f82e5:
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x42b) & 0x40) != 0) {
    fVar4 = fVar4 * (float10)_DAT_008cbc48;
  }
  if (((*(char *)(in_ECX + 0x244) != '\0') &&
      (*(float *)(in_ECX + 0x248) < 1.0 != (*(float *)(in_ECX + 0x248) == 1.0))) &&
     (0.0 <= *(float *)(in_ECX + 0x248))) {
    fVar4 = ((float10)_DAT_008cbc50 * (float10)*(float *)(in_ECX + 0x248) + (float10)1.0) * fVar4;
  }
  return fVar4;
}

