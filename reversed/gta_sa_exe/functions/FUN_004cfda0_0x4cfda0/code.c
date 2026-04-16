/*
 * Decompiled function
 * Entry address: 0x4cfda0
 * Signature: undefined FUN_004cfda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004cfda0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float *unaff_ESI;
  float in_stack_00000018;
  
  *unaff_ESI = param_1;
  unaff_ESI[1] = 0.0;
  unaff_ESI[2] = 0.0;
  fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 0x18);
  if ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x2e) >> 4 & 1) == 0) {
    fVar1 = fVar1 * in_stack_00000018;
  }
  if (0.0 < fVar1) {
    iVar4 = *(int *)(in_ECX + 0x10);
    iVar5 = *(short *)(iVar4 + 6) + -1;
    if ((*(byte *)(iVar4 + 4) >> 1 & 1) == 0) {
      iVar5 = *(int *)(iVar4 + 8) + iVar5 * 0x14;
    }
    else {
      iVar5 = iVar5 * 0x20 + *(int *)(iVar4 + 8);
    }
    if ((*(byte *)(iVar4 + 4) >> 1 & 1) != 0) {
      fVar2 = *(float *)(iVar5 + 0x18);
      fVar3 = *(float *)(iVar5 + 0x1c);
      *unaff_ESI = fVar1 * *(float *)(iVar5 + 0x14);
      unaff_ESI[1] = fVar1 * fVar2;
      unaff_ESI[2] = fVar1 * fVar3;
      return;
    }
  }
  return;
}

