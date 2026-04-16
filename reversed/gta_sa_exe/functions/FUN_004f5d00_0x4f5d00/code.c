/*
 * Decompiled function
 * Entry address: 0x4f5d00
 * Signature: undefined FUN_004f5d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f5d00 @ 0x4f5d00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f5d00(int param_1,float param_2)

{
  int in_ECX;
  float10 fVar1;
  
  switch(param_2._0_2_) {
  case 1:
    fVar1 = (float10)_DAT_00b6ba64 * (float10)*(float *)(param_1 + 0x3c) + (float10)_DAT_008cbca8;
    break;
  case 2:
    if (*(short *)(*(int *)(param_1 + 0x10) + 0x22) == 0x1c9) {
      fVar1 = (float10)_DAT_008cbc78 - (float10)30.0;
    }
    else {
      fVar1 = (float10)_DAT_00b6ba44 * (float10)*(float *)(param_1 + 0x2c) + (float10)_DAT_008cbc78;
    }
    break;
  case 3:
    if (*(char *)(in_ECX + 0xb0) == '\0') {
      fVar1 = (float10)_DAT_00b6ba54 * (float10)*(float *)(in_ECX + 0xac) + (float10)_DAT_00b6b9d8;
    }
    else {
      fVar1 = (float10)_DAT_00b6ba3c;
    }
    break;
  case 4:
    if (*(char *)(in_ECX + 0xb0) == '\0') {
      fVar1 = (float10)*(byte *)(in_ECX + 0xaa) * (float10)_DAT_00b6ba38 + (float10)DAT_008cbc68;
    }
    else {
      fVar1 = (float10)_DAT_00b6ba3c;
    }
    break;
  case 5:
    fVar1 = (float10)FUN_004f5d00(param_1,2);
    return fVar1;
  default:
    fVar1 = (float10)param_2;
  }
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x42b) & 0x40) != 0) {
    fVar1 = fVar1 - (float10)_DAT_008cbc44;
  }
  fVar1 = fVar1 + (float10)*(float *)(in_ECX + 0xa0);
  if (*(int *)(*(int *)(in_ECX + 4) + 0x4c8) != 0) {
    fVar1 = fVar1 + (float10)_DAT_008cbc40;
  }
  if (((*(char *)(in_ECX + 0x244) != '\0') &&
      (*(float *)(in_ECX + 0x248) < 1.0 != (*(float *)(in_ECX + 0x248) == 1.0))) &&
     (0.0 <= *(float *)(in_ECX + 0x248))) {
    fVar1 = (float10)_DAT_008cbc4c * (float10)*(float *)(in_ECX + 0x248) + fVar1;
  }
  return fVar1;
}

