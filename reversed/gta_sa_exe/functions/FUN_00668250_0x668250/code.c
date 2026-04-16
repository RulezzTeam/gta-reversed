/*
 * Decompiled function
 * Entry address: 0x668250
 * Signature: undefined FUN_00668250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00668250(int param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  if (*(int *)(param_2 + 0x14) == 0) {
    pfVar3 = (float *)(param_2 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
  }
  fVar1 = *pfVar3 - *(float *)(param_1 + 0xc);
  fVar2 = pfVar3[1] - *(float *)(param_1 + 0x10);
  fVar1 = fVar2 * fVar2 + fVar1 * fVar1;
  if (fVar1 < param_3 * param_3) {
    *(undefined4 *)(param_1 + 8) = 4;
    return;
  }
  if (fVar1 < param_4 * param_4) {
    *(undefined4 *)(param_1 + 8) = 6;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 7;
  return;
}

