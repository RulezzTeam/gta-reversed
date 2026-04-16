/*
 * Decompiled function
 * Entry address: 0x49d160
 * Signature: undefined FUN_0049d160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

undefined4 FUN_0049d160(float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fStack_4;
  
  fStack_4 = 3.4028235e+38;
  iVar4 = -1;
  iVar6 = DAT_00a9ad70;
  while (iVar6 != 0) {
    iVar1 = iVar6 * 8;
    iVar2 = *(int *)(*(int *)(&DAT_00a9a8b8 + iVar1) + 0x14);
    iVar6 = iVar6 + -1;
    if (iVar2 == 0) {
      pfVar5 = (float *)(*(int *)(&DAT_00a9a8b8 + iVar1) + 4);
    }
    else {
      pfVar5 = (float *)(iVar2 + 0x30);
    }
    fVar3 = (*param_1 - *pfVar5) * (*param_1 - *pfVar5) +
            (param_1[1] - pfVar5[1]) * (param_1[1] - pfVar5[1]);
    if (fVar3 < fStack_4) {
      iVar4 = iVar6;
      fStack_4 = fVar3;
    }
  }
  return *(undefined4 *)(&DAT_00a9a8c0 + iVar4 * 8);
}

