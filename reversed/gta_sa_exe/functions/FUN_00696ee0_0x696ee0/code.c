/*
 * Decompiled function
 * Entry address: 0x696ee0
 * Signature: undefined FUN_00696ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00696ee0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  float *pfVar9;
  
  iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
  if (iVar7 == 0) {
    pfVar9 = (float *)(*(int *)(in_ECX + 0xc) + 4);
  }
  else {
    pfVar9 = (float *)(iVar7 + 0x30);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar8 = (float *)(param_1 + 4);
  }
  else {
    pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar1 = pfVar8[1];
  fVar2 = pfVar9[1];
  fVar3 = *pfVar8;
  fVar4 = *pfVar9;
  FUN_0059c910();
  iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
  if (iVar7 == 0) {
    pfVar9 = (float *)(*(int *)(in_ECX + 0xc) + 4);
  }
  else {
    pfVar9 = (float *)(iVar7 + 0x30);
  }
  fVar5 = pfVar9[1];
  fVar6 = pfVar9[2];
  *param_2 = (fVar3 - fVar4) + (fVar3 - fVar4) + *pfVar9;
  param_2[1] = (fVar1 - fVar2) + (fVar1 - fVar2) + fVar5;
  param_2[2] = fVar6 + 0.0;
  return;
}

