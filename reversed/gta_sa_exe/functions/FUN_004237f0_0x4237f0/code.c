/*
 * Decompiled function
 * Entry address: 0x4237f0
 * Signature: undefined FUN_004237f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: thunk_FUN_00401961 @ 0x423000 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_004237f0(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  
  iVar1 = *(int *)(param_1 + 0x41c);
  iVar4 = *(int *)(iVar1 + 0x14) + 0x30;
  if (*(int *)(iVar1 + 0x14) == 0) {
    iVar4 = iVar1 + 4;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar6 = iVar2 + 0x30;
  if (iVar2 == 0) {
    iVar6 = param_1 + 4;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar5 = (float *)(iVar1 + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  pfVar3 = (float *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  fVar7 = (float10)FUN_0053cc70(*pfVar5 - *pfVar3,*(float *)(iVar4 + 4) - *(float *)(iVar6 + 4));
  *(float *)(param_1 + 0x9b4) = (float)fVar7;
  iVar4 = *(int *)(*(int *)(param_1 + 0x41c) + 0x14);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x41c) + 4;
  }
  else {
    iVar4 = iVar4 + 0x30;
  }
  *(undefined4 *)(param_1 + 0x9a8) = *(undefined4 *)(iVar4 + 8);
  thunk_FUN_00401961(param_1);
  return;
}

