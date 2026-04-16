/*
 * Decompiled function
 * Entry address: 0x66f4c0
 * Signature: undefined FUN_0066f4c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

undefined4 FUN_0066f4c0(float *param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0x24) + 1.0;
  if (*(int *)(param_2 + 0x14) == 0) {
    pfVar2 = (float *)(param_2 + 4);
  }
  else {
    pfVar2 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
  }
  if ((param_1[1] - pfVar2[1]) * (param_1[1] - pfVar2[1]) +
      (*param_1 - *pfVar2) * (*param_1 - *pfVar2) < fVar1 * fVar1) {
    return 1;
  }
  return 0;
}

