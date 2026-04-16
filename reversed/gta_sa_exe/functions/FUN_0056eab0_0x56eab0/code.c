/*
 * Decompiled function
 * Entry address: 0x56eab0
 * Signature: undefined FUN_0056eab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0056eab0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  fVar2 = (float)param_1 + *(float *)(iVar1 + 0x540);
  fVar4 = (float)*(byte *)((int)in_ECX + 0x14f);
  fVar3 = fVar4;
  if (fVar2 < fVar4) {
    fVar3 = fVar2;
  }
  if (*(float *)(iVar1 + 0x540) <= fVar3) {
    if (fVar4 <= fVar2) {
      *(float *)(iVar1 + 0x540) = fVar4;
      return;
    }
    *(float *)(iVar1 + 0x540) = fVar2;
    return;
  }
  *(undefined4 *)(iVar1 + 0x540) = *(undefined4 *)(iVar1 + 0x540);
  return;
}

