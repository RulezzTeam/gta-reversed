/*
 * Decompiled function
 * Entry address: 0x4aa030
 * Signature: undefined FUN_004aa030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

undefined4 FUN_004aa030(float *param_1)

{
  float *pfVar1;
  float *in_ECX;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if ((in_ECX[3] + param_1[3]) * (in_ECX[3] + param_1[3]) <=
      (*param_1 - *in_ECX) * (*param_1 - *in_ECX) +
      (param_1[1] - in_ECX[1]) * (param_1[1] - in_ECX[1]) +
      (param_1[2] - in_ECX[2]) * (param_1[2] - in_ECX[2])) {
    return 0;
  }
  fVar4 = param_1[4];
  iVar2 = 0;
  do {
    fVar3 = (float)((uint)fVar4 & 3);
    pfVar1 = in_ECX + (int)fVar3 * 4 + 5;
    if (param_1[3] <
        (pfVar1[2] * param_1[2] + *pfVar1 * *param_1 + in_ECX[(int)fVar3 * 4 + 6] * param_1[1]) -
        pfVar1[3]) {
      param_1[4] = fVar3;
      return 0;
    }
    iVar2 = iVar2 + 1;
    fVar4 = (float)((int)fVar4 + 1);
  } while (iVar2 < 4);
  return 1;
}

