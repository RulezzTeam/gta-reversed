/*
 * Decompiled function
 * Entry address: 0x7ee200
 * Signature: undefined FUN_007ee200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_007ee200(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x84);
  if (*(int *)(param_1 + 0x14) == 2) {
    fVar2 = *(float *)(param_1 + 0x80);
  }
  else {
    fVar1 = 1.0 / fVar1;
    fVar2 = 1.0 / *(float *)(param_1 + 0x80);
  }
  fVar4 = (*(float *)(DAT_00c97b24 + 0x1c) - *(float *)(DAT_00c97b24 + 0x18)) * 0.0001;
  fVar5 = *(float *)(DAT_00c97b24 + 0x1c) - fVar4;
  fVar4 = fVar4 + *(float *)(DAT_00c97b24 + 0x18);
  fVar3 = (fVar5 - fVar4) / (fVar1 - fVar2);
  *(float *)(param_1 + 0x8c) = fVar3;
  *(float *)(param_1 + 0x90) = ((fVar5 + fVar4) - (fVar2 + fVar1) * fVar3) * 0.5;
  return;
}

