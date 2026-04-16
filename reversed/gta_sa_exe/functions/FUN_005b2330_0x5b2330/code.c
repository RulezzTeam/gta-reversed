/*
 * Decompiled function
 * Entry address: 0x5b2330
 * Signature: undefined FUN_005b2330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b2330(float *param_1,int param_2,float param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  
  uVar6 = FUN_00821b40();
  iVar2 = *param_4;
  fVar4 = (*(float *)(param_2 + iVar2 * 4) - *(float *)(param_2 + -0x10 + iVar2 * 4)) * 1000.0;
  fVar1 = *(float *)(uVar6 * 0x10 + -0xc + param_2) * 1000.0;
  if (param_3 < fVar1) {
    bVar3 = uVar6 < iVar2 - 1U >> 2;
    if (bVar3) {
      *param_4 = uVar6 * 4 + -3;
    }
    if (((fVar4 < _DAT_008d0f80 != (fVar4 == _DAT_008d0f80)) && (!bVar3)) &&
       (iVar2 = *param_4, *param_4 = iVar2 + 4, uVar6 < iVar2 + 3U >> 2)) {
      *param_4 = uVar6 * 4 + -3;
    }
  }
  iVar2 = *param_4;
  fVar4 = (param_3 - *(float *)(param_2 + -0x10 + iVar2 * 4) * 1000.0) /
          ((*(float *)(param_2 + iVar2 * 4) - *(float *)(param_2 + -0x10 + iVar2 * 4)) * 1000.0);
  if (fVar4 <= 1.0) {
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
  }
  else {
    fVar4 = 1.0;
  }
  if (fVar1 < param_3) {
    fVar4 = 1.0;
  }
  fVar5 = 1.0 - fVar4;
  fVar1 = *(float *)(param_2 + -4 + iVar2 * 4);
  if (fVar1 == *(float *)(param_2 + -0xc + iVar2 * 4)) {
    *param_1 = (*(float *)(param_2 + 4 + iVar2 * 4) - *(float *)(param_2 + -0xc + iVar2 * 4)) *
               fVar4 + *(float *)(param_2 + -0xc + iVar2 * 4);
    return;
  }
  *param_1 = fVar5 * fVar5 * fVar5 * *(float *)(param_2 + -0xc + iVar2 * 4) +
             (fVar1 * fVar5 * fVar5 * 3.0 +
             (*(float *)(param_2 + 8 + iVar2 * 4) * fVar5 * 3.0 +
             *(float *)(param_2 + 4 + iVar2 * 4) * fVar4) * fVar4) * fVar4;
  return;
}

