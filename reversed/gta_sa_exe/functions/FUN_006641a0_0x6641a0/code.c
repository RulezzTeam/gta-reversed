/*
 * Decompiled function
 * Entry address: 0x6641a0
 * Signature: undefined FUN_006641a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_006641a0(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  pfVar1 = *(float **)((&DAT_00a9b0c8)[*(short *)(*(int *)(in_ECX + 0x10) + 0x22)] + 0x14);
  fVar2 = pfVar1[1];
  fVar3 = pfVar1[4];
  iVar4 = *(int *)(in_ECX + 0x14);
  if (iVar4 == 0) {
    *(float *)(in_ECX + 0x24) = *pfVar1 - *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x28) = fVar3 * 0.5;
    return;
  }
  if (iVar4 == 1) {
    *(float *)(in_ECX + 0x24) = pfVar1[3] + *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x28) = fVar3 * 0.5;
    return;
  }
  if (iVar4 == 2) {
    *(float *)(in_ECX + 0x24) = *pfVar1 - *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x28) = fVar2 * 0.5;
    return;
  }
  if (iVar4 == 3) {
    *(float *)(in_ECX + 0x24) = pfVar1[3] + *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x28) = fVar2 * 0.5;
    return;
  }
  if (iVar4 == 4) {
    *(float *)(in_ECX + 0x28) = fVar2 - *(float *)(in_ECX + 0x20);
    return;
  }
  if (iVar4 == 5) {
    *(float *)(in_ECX + 0x28) = fVar3 + *(float *)(in_ECX + 0x20);
  }
  return;
}

