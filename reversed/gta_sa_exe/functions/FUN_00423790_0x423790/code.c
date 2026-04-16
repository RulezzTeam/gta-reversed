/*
 * Decompiled function
 * Entry address: 0x423790
 * Signature: undefined FUN_00423790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: thunk_FUN_00401961 @ 0x423000 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_00423790(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar3 = param_1 + 4;
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(iVar1 + 0x30);
  }
  fVar4 = (float10)FUN_0053cc70(*(float *)(param_1 + 0x3ec) - *pfVar2,
                                *(float *)(param_1 + 0x3f0) - *(float *)(iVar3 + 4));
  *(float *)(param_1 + 0x9b4) = (float)fVar4;
  thunk_FUN_00401961(param_1);
  return;
}

