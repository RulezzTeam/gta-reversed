/*
 * Decompiled function
 * Entry address: 0x6d7bc0
 * Signature: undefined FUN_006d7bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

int FUN_006d7bc0(float param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  float *pfVar5;
  float *pfVar6;
  
  pfVar1 = *(float **)(in_ECX + 0x14);
  pfVar5 = pfVar1 + 0xc;
  if (pfVar1 == (float *)0x0) {
    pfVar5 = (float *)(in_ECX + 4);
  }
  pfVar6 = pfVar1 + 0xc;
  if (pfVar1 == (float *)0x0) {
    pfVar6 = (float *)(in_ECX + 4);
  }
  fVar2 = pfVar1[6] * 0.0 + (param_1 - *pfVar5) * pfVar1[4] + (param_2 - pfVar6[1]) * pfVar1[5];
  fVar3 = pfVar1[2] * 0.0 + (param_1 - *pfVar5) * *pfVar1 + (param_2 - pfVar6[1]) * pfVar1[1];
  if (*(int *)(in_ECX + 0x590) == 9) {
    if (0.0 < fVar2) {
      return 0;
    }
  }
  else {
    if (0.0 < fVar2) {
      if (fVar3 <= 0.0) {
        return 0;
      }
      return 1;
    }
    iVar4 = 0x10;
    if (0.0 < fVar3) goto LAB_006d7c7d;
  }
  iVar4 = 0xf;
LAB_006d7c7d:
  return iVar4 + -0xd;
}

