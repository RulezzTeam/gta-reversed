/*
 * Decompiled function
 * Entry address: 0x645cb0
 * Signature: undefined FUN_00645cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float10 | float10
 */

void FUN_00645cb0(int param_1)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  int in_ECX;
  float10 fVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x590) == 0)) {
    bVar3 = false;
    if ((*(int *)(in_ECX + 0x20) == 10) || (*(int *)(in_ECX + 0x20) == 0xb)) {
      bVar3 = true;
    }
    pfVar4 = *(float **)(iVar1 + 0x14);
    fStack_18 = *pfVar4;
    fStack_14 = pfVar4[1];
    fStack_10 = pfVar4[2];
    if (bVar3) {
      fStack_18 = fStack_18 * -1.0;
      fStack_14 = fStack_14 * -1.0;
      fStack_10 = fStack_10 * -1.0;
    }
    pfVar4 = (float *)FUN_0041ccb0(&fStack_c);
    fVar2 = fStack_18 * *pfVar4 + fStack_14 * pfVar4[1] + fStack_10 * pfVar4[2];
    if ((0.0 < fVar2) && (fVar2 < 0.1)) {
      FUN_0041ccb0(&fStack_c);
      pfVar4 = (float *)FUN_0041ccb0(&fStack_c);
      fStack_8 = fStack_18 * *pfVar4 + fStack_14 * pfVar4[1] + fStack_10 * pfVar4[2];
      fStack_c = fStack_18 * fStack_8;
      fStack_4 = fStack_10;
      fStack_8 = fStack_14 * fStack_8;
      pfVar4 = (float *)FUN_0041ccb0(&fStack_18);
      fStack_18 = (*pfVar4 - fStack_c) - fStack_c;
      fStack_14 = (pfVar4[1] - fStack_8) - fStack_8;
      fVar5 = (float10)FUN_0053cbe0(fStack_18,fStack_14,0,0);
      fVar5 = (float10)FUN_0053cb50((float)fVar5);
      *(float *)(param_1 + 0x55c) = (float)fVar5;
      *(float *)(param_1 + 0x558) = (float)fVar5;
      return;
    }
  }
  return;
}

