/*
 * Decompiled function
 * Entry address: 0x683840
 * Signature: undefined FUN_00683840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

undefined4 FUN_00683840(int param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  pfVar2 = *(float **)(iVar1 + 0x14);
  if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar3 = (float *)(iVar1 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar4 = (float *)(param_1 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  uVar5 = 1;
  if (*pfVar2 * *pfVar4 + pfVar2[2] * pfVar4[2] + pfVar2[1] * pfVar4[1] +
      -(*pfVar2 * *pfVar3 + pfVar2[2] * pfVar3[2] + pfVar2[1] * pfVar3[1]) < 0.0) {
    uVar5 = 2;
  }
  return uVar5;
}

