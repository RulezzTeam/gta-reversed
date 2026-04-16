/*
 * Decompiled function
 * Entry address: 0x6289f0
 * Signature: undefined FUN_006289f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_006289f0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  float10 fVar6;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar5 = (float *)(iVar3 + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  *(float *)(in_ECX + 0x14) = *pfVar5;
  *(float *)(in_ECX + 0x18) = pfVar5[1];
  *(float *)(in_ECX + 0x1c) = pfVar5[2];
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar4 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar3 + 0x22)] + 0x14) + 0x24) + 0.35;
  *(float *)(in_ECX + 0x20) = fVar4;
  *(float *)(in_ECX + 0x28) = fVar4;
  fVar6 = (float10)fpatan((float10)fVar1 - (float10)*(float *)(in_ECX + 0x14),
                          -((float10)fVar2 - (float10)*(float *)(in_ECX + 0x18)));
  *(float *)(in_ECX + 0x24) = (float)fVar6;
  return;
}

