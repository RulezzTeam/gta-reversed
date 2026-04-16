/*
 * Decompiled function
 * Entry address: 0x4d0000
 * Signature: undefined FUN_004d0000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cfb10 @ 0x4cfb10 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_004d0000(float *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 0x18);
  if ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x2e) >> 4 & 1) == 0) {
    fVar1 = fVar1 * param_2;
  }
  if ((0.0 < fVar1) && (iVar3 = *(int *)(in_ECX + 0x10), (*(byte *)(iVar3 + 4) >> 1 & 1) != 0)) {
    iVar2 = *(short *)(iVar3 + 6) + -1;
    if ((*(byte *)(iVar3 + 4) >> 1 & 1) == 0) {
      iVar3 = *(int *)(iVar3 + 8) + iVar2 * 10;
    }
    else {
      iVar3 = iVar2 * 0x10 + *(int *)(iVar3 + 8);
    }
    FUN_004cfb10(param_1,iVar3 + 10);
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
  }
  return;
}

