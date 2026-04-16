/*
 * Decompiled function
 * Entry address: 0x6458a0
 * Signature: undefined FUN_006458a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

undefined4 FUN_006458a0(int param_1)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  float *pfVar3;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
  if (iVar1 == 0) {
    pfVar3 = (float *)(*(int *)(in_ECX + 0xc) + 4);
  }
  else {
    pfVar3 = (float *)(iVar1 + 0x30);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  if ((pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
      (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2) + (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2])
      < *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x20)) {
    return 1;
  }
  return 0;
}

