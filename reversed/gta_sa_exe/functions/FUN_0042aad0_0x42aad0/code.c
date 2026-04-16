/*
 * Decompiled function
 * Entry address: 0x42aad0
 * Signature: undefined FUN_0042aad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00429a70 @ 0x429a70 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 */

void FUN_0042aad0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float *pfStack_10;
  float *pfStack_8;
  
  iVar3 = *(int *)(param_1 + 0x41c);
  iVar10 = *(int *)(iVar3 + 0x14) + 0x30;
  if (*(int *)(iVar3 + 0x14) == 0) {
    iVar10 = iVar3 + 4;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  iVar7 = iVar9 + 0x30;
  if (iVar9 == 0) {
    iVar7 = param_1 + 4;
  }
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar5 = (float *)(iVar3 + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  pfVar8 = (float *)(iVar9 + 0x30);
  if (iVar9 == 0) {
    pfVar8 = (float *)(param_1 + 4);
  }
  fVar11 = (float10)FUN_0053cc70(*pfVar5 - *pfVar8,*(float *)(iVar10 + 4) - *(float *)(iVar7 + 4));
  iVar10 = *(int *)(param_1 + 0x41c);
  if (*(int *)(iVar10 + 0x14) == 0) {
    pfVar5 = (float *)(iVar10 + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    pfStack_8 = (float *)(param_1 + 4);
  }
  else {
    pfStack_8 = (float *)(iVar3 + 0x30);
  }
  if (*(int *)(iVar10 + 0x14) == 0) {
    pfStack_10 = (float *)(iVar10 + 4);
  }
  else {
    pfStack_10 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
  }
  if (iVar3 == 0) {
    pfVar8 = (float *)(param_1 + 4);
  }
  else {
    pfVar8 = (float *)(iVar3 + 0x30);
  }
  iVar7 = *(int *)(iVar10 + 0x14) + 0x30;
  if (*(int *)(iVar10 + 0x14) == 0) {
    iVar7 = iVar10 + 4;
  }
  if (iVar3 == 0) {
    iVar9 = param_1 + 4;
  }
  else {
    iVar9 = iVar3 + 0x30;
  }
  iVar6 = *(int *)(iVar10 + 0x14) + 0x30;
  if (*(int *)(iVar10 + 0x14) == 0) {
    iVar6 = iVar10 + 4;
  }
  if (iVar3 == 0) {
    iVar3 = param_1 + 4;
  }
  else {
    iVar3 = iVar3 + 0x30;
  }
  fVar2 = SQRT((*pfVar5 - *pfStack_8) * (*pfStack_10 - *pfVar8) +
               (*(float *)(iVar7 + 4) - *(float *)(iVar9 + 4)) *
               (*(float *)(iVar6 + 4) - *(float *)(iVar3 + 4)));
  if (*(int *)(iVar10 + 0x14) == 0) {
    iVar3 = iVar10 + 4;
  }
  else {
    iVar3 = *(int *)(iVar10 + 0x14) + 0x30;
  }
  fVar1 = *(float *)(iVar3 + 8);
  if (fVar1 <= 6.0) {
    fVar1 = 6.0;
  }
  *(float *)(param_1 + 0x9a8) = fVar1;
  if (50.0 < fVar2) {
    if (fVar1 <= 25.0) {
      fVar1 = 25.0;
    }
    *(float *)(param_1 + 0x9a8) = fVar1;
  }
  if (*(int *)(iVar10 + 0x14) == 0) {
    puVar4 = (undefined4 *)(iVar10 + 4);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(iVar10 + 0x14) + 0x30);
  }
  *(undefined4 *)(param_1 + 0x3ec) = *puVar4;
  *(undefined4 *)(param_1 + 0x3f0) = puVar4[1];
  *(undefined4 *)(param_1 + 0x3f4) = puVar4[2];
  FUN_00429a70(param_1,(float)fVar11,fVar2,1);
  if (*(float *)(param_1 + 0x4c0) < 230.0) {
    *(undefined1 *)(param_1 + 0x3ba) = 0x2a;
  }
  return;
}

